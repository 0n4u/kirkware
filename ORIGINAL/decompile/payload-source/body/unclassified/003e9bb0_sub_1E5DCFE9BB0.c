// RVA 0x3e9bb0  size 91 B  kind function
// class -
// symbol sub_1E5DCFE9BB0  category unclassified
// body is Hex-Rays output, unmodified: 003e9bb0.c
// RVA 0x3E9BB0  EA 0x1E5DCFE9BB0  size 91
// name sub_1E5DCFE9BB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE9BB0(_BYTE *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edx
  _BYTE *v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  v6 = a1;
  v8 = a2;
  v7 = 0;
  v4 = sub_1E5DCFE9C10(&v6, sub_1E5DCFE9960, a3, a4);
  if ( v8 )
  {
    if ( v8 == v7 )
    {
      *(v6 - 1) = 0;
      return v4 - 1;
    }
    *v6 = 0;
  }
  return v4;
}

