// RVA 0x4a673c  size 6 B  kind function
// class -
// symbol inet_ntop  category unclassified
// body is Hex-Rays output, unmodified: 004a673c.c
// RVA 0x4A673C  EA 0x1E5DD0A673C  size 6
// name inet_ntop
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// attributes: thunk
PCSTR __stdcall inet_ntop(INT Family, const void *pAddr, PSTR pStringBuf, size_t StringBufSize)
{
  return __imp_inet_ntop(Family, pAddr, pStringBuf, StringBufSize);
}

