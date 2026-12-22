#include "secretservice_native_chain.hpp"

#include <windows.h>
#include <bcrypt.h>

#include <cstdint>
#include <cstdio>
#include <fstream>
#include <vector>

namespace {

thread_local SecretServiceNativeFailureDetail g_envelope_failure{};

void SetEnvelopeFailure(int code, DWORD win32_error, const char* detail) {
    g_envelope_failure = {};
    g_envelope_failure.code = code;
    g_envelope_failure.win32_error = win32_error;
    std::snprintf(g_envelope_failure.detail.data(),
                  g_envelope_failure.detail.size(), "%s@%.16s",
                  detail ? detail : "unknown", kSecretServiceBuildId);
}

void SetEnvelopeStatusFailure(int code, NTSTATUS status,
                              const char* detail) {
    g_envelope_failure = {};
    g_envelope_failure.code = code;
    g_envelope_failure.win32_error = ERROR_GEN_FAILURE;
    std::snprintf(g_envelope_failure.detail.data(),
                  g_envelope_failure.detail.size(), "%s_nt%08lX@%.16s",
                  detail ? detail : "unknown",
                  static_cast<unsigned long>(status),
                  kSecretServiceBuildId);
}

}

SecretServiceNativeFailureDetail
GetSecretServiceEnvelopeFailure() noexcept {
    return g_envelope_failure;
}

static std::vector<std::uint8_t> ReadFile(const char* path) {
    std::ifstream input(path, std::ios::binary | std::ios::ate);
    if (!input)
        return {};
    const auto size = input.tellg();
    if (size <= 0)
        return {};
    std::vector<std::uint8_t> bytes(static_cast<std::size_t>(size));
    input.seekg(0);
    input.read(reinterpret_cast<char*>(bytes.data()), size);
    if (!input.good())
        return {};
    return bytes;
}

int main(int argc, char** argv) {
    g_envelope_failure = {};
    if (argc != 4) {
        SetEnvelopeFailure(1, ERROR_INVALID_PARAMETER,
                           "envelope_arguments");
        std::fprintf(stderr,
                     "usage: build_secretservice_entry_envelope.exe <payload-image> <handoff-blob> <output>\n");
        return 2;
    }
    const auto image = ReadFile(argv[1]);
    const auto handoff = ReadFile(argv[2]);
    if (image.size() < 0x682D40) {
        SetEnvelopeFailure(2, ERROR_INVALID_DATA,
                           "envelope_active_image_read");
        std::fprintf(stderr, "invalid payload image\n");
        return 1;
    }
    if (handoff.size() != 0x30240) {
        SetEnvelopeFailure(3, ERROR_INVALID_DATA,
                           "envelope_handoff_read");
        std::fprintf(stderr, "invalid payload image or handoff blob\n");
        return 1;
    }

    BCRYPT_ALG_HANDLE algorithm = nullptr;
    BCRYPT_KEY_HANDLE static_key = nullptr;
    BCRYPT_KEY_HANDLE session_key_handle = nullptr;
    NTSTATUS status = BCryptOpenAlgorithmProvider(
        &algorithm, BCRYPT_AES_ALGORITHM, nullptr, 0);
    if (status < 0) {
        SetEnvelopeStatusFailure(4, status, "envelope_aes_provider");
        std::fprintf(stderr, "AES-GCM setup failed\n");
        return 1;
    }
    status = BCryptSetProperty(
        algorithm, BCRYPT_CHAINING_MODE,
        reinterpret_cast<PUCHAR>(const_cast<wchar_t*>(BCRYPT_CHAIN_MODE_GCM)),
        sizeof(BCRYPT_CHAIN_MODE_GCM), 0);
    if (status < 0) {
        SetEnvelopeStatusFailure(5, status, "envelope_aes_gcm_mode");
        std::fprintf(stderr, "AES-GCM setup failed\n");
        BCryptCloseAlgorithmProvider(algorithm, 0);
        return 1;
    }
    status = BCryptGenerateSymmetricKey(
        algorithm, &static_key, nullptr, 0,
        const_cast<PUCHAR>(image.data() + 0x682D20), 32, 0);
    if (status < 0) {
        SetEnvelopeStatusFailure(6, status, "envelope_static_key");
        std::fprintf(stderr, "AES-GCM setup failed\n");
        BCryptCloseAlgorithmProvider(algorithm, 0);
        return 1;
    }

    std::vector<std::uint8_t> envelope(0x30298);
    std::uint8_t session_key[32]{};
    status = BCryptGenRandom(nullptr, session_key, sizeof(session_key),
                             BCRYPT_USE_SYSTEM_PREFERRED_RNG);
    if (status >= 0)
        status = BCryptGenRandom(nullptr, envelope.data(), 12,
                                 BCRYPT_USE_SYSTEM_PREFERRED_RNG);
    if (status >= 0)
        status = BCryptGenRandom(nullptr, envelope.data() + 0x3C, 12,
                                 BCRYPT_USE_SYSTEM_PREFERRED_RNG);
    if (status < 0) {
        SetEnvelopeStatusFailure(7, status, "envelope_random_material");
        std::fprintf(stderr, "session material generation failed\n");
        SecureZeroMemory(session_key, sizeof(session_key));
        BCryptDestroyKey(static_key);
        BCryptCloseAlgorithmProvider(algorithm, 0);
        return 1;
    }
    status = BCryptGenerateSymmetricKey(
        algorithm, &session_key_handle, nullptr, 0,
        session_key, sizeof(session_key), 0);
    if (status < 0) {
        SetEnvelopeStatusFailure(8, status, "envelope_session_key");
        std::fprintf(stderr, "session material generation failed\n");
        SecureZeroMemory(session_key, sizeof(session_key));
        BCryptDestroyKey(static_key);
        BCryptCloseAlgorithmProvider(algorithm, 0);
        return 1;
    }

    BCRYPT_AUTHENTICATED_CIPHER_MODE_INFO outer{};
    BCRYPT_INIT_AUTH_MODE_INFO(outer);
    outer.pbNonce = envelope.data();
    outer.cbNonce = 12;
    outer.pbTag = envelope.data() + 0x2C;
    outer.cbTag = 16;
    ULONG done = 0;
    status = BCryptEncrypt(static_key, session_key, sizeof(session_key),
                           &outer, nullptr, 0, envelope.data() + 0x0C,
                           sizeof(session_key), &done, 0);
    if (status < 0 || done != sizeof(session_key)) {
        if (status < 0)
            SetEnvelopeStatusFailure(9, status, "envelope_outer_encrypt");
        else
            SetEnvelopeFailure(9, ERROR_INVALID_DATA,
                               "envelope_outer_size");
        std::fprintf(stderr, "outer encryption failed: 0x%08lX\n",
                     static_cast<unsigned long>(status));
        SecureZeroMemory(session_key, sizeof(session_key));
        BCryptDestroyKey(session_key_handle);
        BCryptDestroyKey(static_key);
        BCryptCloseAlgorithmProvider(algorithm, 0);
        return 1;
    }

    BCRYPT_AUTHENTICATED_CIPHER_MODE_INFO inner{};
    BCRYPT_INIT_AUTH_MODE_INFO(inner);
    inner.pbNonce = envelope.data() + 0x3C;
    inner.cbNonce = 12;
    inner.pbTag = envelope.data() + 0x30288;
    inner.cbTag = 16;
    done = 0;
    status = BCryptEncrypt(session_key_handle,
                           const_cast<PUCHAR>(handoff.data()),
                           static_cast<ULONG>(handoff.size()), &inner, nullptr, 0,
                           envelope.data() + 0x48,
                           static_cast<ULONG>(handoff.size()), &done, 0);
    SecureZeroMemory(session_key, sizeof(session_key));
    if (status < 0 || done != handoff.size()) {
        if (status < 0)
            SetEnvelopeStatusFailure(10, status,
                                     "envelope_inner_encrypt");
        else
            SetEnvelopeFailure(10, ERROR_INVALID_DATA,
                               "envelope_inner_size");
        std::fprintf(stderr, "inner encryption failed: 0x%08lX\n",
                     static_cast<unsigned long>(status));
        BCryptDestroyKey(session_key_handle);
        BCryptDestroyKey(static_key);
        BCryptCloseAlgorithmProvider(algorithm, 0);
        return 1;
    }

    std::ofstream output(argv[3], std::ios::binary | std::ios::trunc);
    if (!output) {
        SetEnvelopeFailure(11, ERROR_OPEN_FAILED, "envelope_output_open");
        std::fprintf(stderr, "output open failed\n");
        BCryptDestroyKey(session_key_handle);
        BCryptDestroyKey(static_key);
        BCryptCloseAlgorithmProvider(algorithm, 0);
        return 1;
    }
    output.write(reinterpret_cast<const char*>(envelope.data()), envelope.size());
    if (!output.good()) {
        SetEnvelopeFailure(12, ERROR_WRITE_FAULT, "envelope_output_write");
        std::fprintf(stderr, "output write failed\n");
        BCryptDestroyKey(session_key_handle);
        BCryptDestroyKey(static_key);
        BCryptCloseAlgorithmProvider(algorithm, 0);
        return 1;
    }
    BCryptDestroyKey(session_key_handle);
    BCryptDestroyKey(static_key);
    BCryptCloseAlgorithmProvider(algorithm, 0);
    std::printf("output=%s bytes=%zu verified-layout=2\n", argv[3],
                envelope.size());
    return 0;
}
