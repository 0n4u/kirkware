// RVA 0x3e9910  size 71 B  kind function
// class -
// symbol sub_1E5DCFE9910  category unclassified
// body is Hex-Rays output, unmodified: 003e9910.c
// RVA 0x3E9910  EA 0x1E5DCFE9910  size 71
// name sub_1E5DCFE9910
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE9910(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  char v5; // [rsp+28h] [rbp-10h]

  v4 = a1;
  v5 = 0;
  sub_1E5DCFE9C10(&v4, sub_1E5DCFE9980, a2, a3);
  if ( !v5 )
    return 0;
  sub_1E5DCFE8570(v4);
  return (unsigned int)v5;
}

