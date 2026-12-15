// RVA 0x146900  size 170 B  kind function
// class -
// symbol sub_1E5DCD46900  category unclassified
// body is Hex-Rays output, unmodified: 00146900.c
// RVA 0x146900  EA 0x1E5DCD46900  size 170
// name sub_1E5DCD46900
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD46900(__int64 a1)
{
  __int64 *v2; // [rsp+28h] [rbp-30h]

  v2 = *(__int64 **)sub_1E5DCC52EB0(a1, 1u);
  if ( !sub_1E5DCD46310((__int64)v2) )
    return 0;
  sub_1E5DCD46730((__int64)v2);
  if ( v2 )
  {
    sub_1E5DCD463E0(v2);
    operator_delete(v2);
  }
  return 0;
}

