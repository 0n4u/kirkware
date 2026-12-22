// RVA 0x377a60  size 80 B  kind function
// class -
// symbol sub_1E5DCF77A60  category unclassified
// body is Hex-Rays output, unmodified: 00377a60.c
// RVA 0x377A60  EA 0x1E5DCF77A60  size 80
// name sub_1E5DCF77A60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF77A60(int a1, __int64 a2, int a3, int a4, __int64 a5)
{
  int v6; // [rsp+30h] [rbp-48h] BYREF
  __int64 v7; // [rsp+38h] [rbp-40h]
  int v8; // [rsp+40h] [rbp-38h]
  __int64 v9; // [rsp+50h] [rbp-28h]

  if ( !a2 )
    return 6;
  v7 = a2;
  v8 = a3;
  v6 = 1;
  v9 = 0;
  return sub_1E5DCF7D080(a1, (unsigned int)&v6, a4, a5, 1);
}

