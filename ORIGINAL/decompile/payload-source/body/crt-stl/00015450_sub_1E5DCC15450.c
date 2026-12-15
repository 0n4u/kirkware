// RVA 0x15450  size 90 B  kind function
// class -
// symbol sub_1E5DCC15450  category crt-stl
// body is Hex-Rays output, unmodified: 00015450.c
// RVA 0x15450  EA 0x1E5DCC15450  size 90
// name sub_1E5DCC15450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC15450(int a1, ...)
{
  _DWORD *v2; // rax
  __int64 result; // rax
  va_list va; // [rsp+58h] [rbp+10h] BYREF

  va_start(va, a1);
  v2 = sub_1E5DCC153E0();
  result = sub_1E5DD0C54DC(*v2 | 2u, 0, 0, a1, 0, (__int64)va);
  if ( (int)result < 0 )
    return 0xFFFFFFFFLL;
  return result;
}

