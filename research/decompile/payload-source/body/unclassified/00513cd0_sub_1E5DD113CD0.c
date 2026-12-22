// RVA 0x513cd0  size 88 B  kind function
// class -
// symbol sub_1E5DD113CD0  category unclassified
// body is Hex-Rays output, unmodified: 00513cd0.c
// RVA 0x513CD0  EA 0x1E5DD113CD0  size 88
// name sub_1E5DD113CD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD113CD0(int a1, int a2, __int64 a3, unsigned int *a4)
{
  __int64 v6; // rcx
  unsigned int v7; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v8; // [rsp+34h] [rbp-14h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = a3;
  v7 = 0;
  if ( (unsigned int)sub_1E5DD113D30(a1, a2, (unsigned int)&v9, (unsigned int)&v8, (__int64)&v7) )
    return 0;
  v6 = v7;
  if ( a4 )
    *a4 = v7;
  return sub_1E5DD12B6A0(v6, (unsigned int)v9, v8);
}

