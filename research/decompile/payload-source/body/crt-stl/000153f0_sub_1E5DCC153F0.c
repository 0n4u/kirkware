// RVA 0x153f0  size 87 B  kind function
// class -
// symbol sub_1E5DCC153F0  category crt-stl
// body is Hex-Rays output, unmodified: 000153f0.c
// RVA 0x153F0  EA 0x1E5DCC153F0  size 87
// name sub_1E5DCC153F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC153F0(int a1, int a2, int a3, ...)
{
  _QWORD *v6; // rax
  __int64 result; // rax
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, a3);
  v6 = sub_1E5DCC153E0();
  result = sub_1E5DD0C5730(*v6, a1, a2, a3, 0, (__int64)va);
  if ( (int)result < 0 )
    return 0xFFFFFFFFLL;
  return result;
}

