// RVA 0x1c6600  size 29 B  kind function
// class -
// symbol sub_1E5DCDC6600  category unknown
// body is Hex-Rays output, unmodified: 001c6600.c
// RVA 0x1C6600  EA 0x1E5DCDC6600  size 29
// name sub_1E5DCDC6600
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCDC6600(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+48h] [rbp+20h] BYREF

  va_start(va, a3);
  return sub_1E5DCDC6620(a1, a2, a3, (__int64 *)va);
}

