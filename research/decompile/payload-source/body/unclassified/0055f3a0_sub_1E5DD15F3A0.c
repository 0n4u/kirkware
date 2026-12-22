// RVA 0x55f3a0  size 164 B  kind function
// class -
// symbol sub_1E5DD15F3A0  category unclassified
// body is Hex-Rays output, unmodified: 0055f3a0.c
// RVA 0x55F3A0  EA 0x1E5DD15F3A0  size 164
// name sub_1E5DD15F3A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15F3A0(
        int a1,
        const void *a2,
        size_t a3,
        void *a4,
        unsigned __int64 a5,
        void *a6,
        unsigned __int64 a7)
{
  __int64 result; // rax

  result = sub_1E5DD15DC90(
             a1,
             a2,
             a3,
             "keyivc hs trafficc ap trafficc e traffics hs traffics ap traffics e traffice exp masterres masterexp masterext binderres binderderivedTLS 1.3, client CertificateVerifyTLS 1.3, server CertificateVerify",
             3u,
             nullptr,
             0,
             a4,
             a5);
  if ( !(_DWORD)result )
    return sub_1E5DD15DC90(
             a1,
             a2,
             a3,
             "ivc hs trafficc ap trafficc e traffics hs traffics ap traffics e traffice exp masterres masterexp masterext binderres binderderivedTLS 1.3, client CertificateVerifyTLS 1.3, server CertificateVerify",
             2u,
             nullptr,
             0,
             a6,
             a7);
  return result;
}

