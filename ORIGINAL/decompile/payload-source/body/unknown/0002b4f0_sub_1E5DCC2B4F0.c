// RVA 0x2b4f0  size 29 B  kind function
// class -
// symbol sub_1E5DCC2B4F0  category unknown
// body is Hex-Rays output, unmodified: 0002b4f0.c
// RVA 0x2B4F0  EA 0x1E5DCC2B4F0  size 29
// name sub_1E5DCC2B4F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC2B4F0(int a1, int a2, int a3, ...)
{
  va_list va; // [rsp+48h] [rbp+20h] BYREF

  va_start(va, a3);
  return sub_1E5DCC2B480(a1, a2, a3, (__int64)va);
}

