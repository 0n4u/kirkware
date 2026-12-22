// RVA 0x4a6736  size 6 B  kind function
// class -
// symbol BCryptGenRandom  category unclassified
// body is Hex-Rays output, unmodified: 004a6736.c
// RVA 0x4A6736  EA 0x1E5DD0A6736  size 6
// name BCryptGenRandom
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// attributes: thunk
NTSTATUS __stdcall BCryptGenRandom(BCRYPT_ALG_HANDLE hAlgorithm, PUCHAR pbBuffer, ULONG cbBuffer, ULONG dwFlags)
{
  return __imp_BCryptGenRandom(hAlgorithm, pbBuffer, cbBuffer, dwFlags);
}

