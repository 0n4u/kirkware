// RVA 0x3e9aa0  size 102 B  kind function
// class -
// symbol sub_1E5DCFE9AA0  category unclassified
// body is Hex-Rays output, unmodified: 003e9aa0.c
// RVA 0x3E9AA0  EA 0x1E5DCFE9AA0  size 102
// name sub_1E5DCFE9AA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCFE9AA0(_BYTE *a1, __int64 a2, const char *a3, ...)
{
  unsigned int v3; // edx
  _BYTE *v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+30h] [rbp-18h]
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  v5 = a1;
  v7 = a2;
  v6 = 0;
  v3 = sub_1E5DCFE9C10(&v5, sub_1E5DCFE9960, a3, (__int64 *)va);
  if ( v7 )
  {
    if ( v7 == v6 )
    {
      *(v5 - 1) = 0;
      return v3 - 1;
    }
    *v5 = 0;
  }
  return v3;
}

