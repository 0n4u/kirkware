// RVA 0x8e360  size 93 B  kind function
// class -
// symbol sub_1E5DCC8E360  category unknown
// body is Hex-Rays output, unmodified: 0008e360.c
// RVA 0x8E360  EA 0x1E5DCC8E360  size 93
// name sub_1E5DCC8E360
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC8E360(int a1, int a2, ...)
{
  _DWORD *v4; // rax
  __int64 result; // rax
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, a2);
  v4 = sub_1E5DCC153E0();
  result = sub_1E5DD0C54DC(*v4 | 1u, a1, -1, a2, 0, (__int64)va);
  if ( (int)result < 0 )
    return 0xFFFFFFFFLL;
  return result;
}

