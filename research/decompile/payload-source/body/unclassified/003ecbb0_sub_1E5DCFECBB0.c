// RVA 0x3ecbb0  size 25 B  kind function
// class -
// symbol sub_1E5DCFECBB0  category unclassified
// body is Hex-Rays output, unmodified: 003ecbb0.c
// RVA 0x3ECBB0  EA 0x1E5DCFECBB0  size 25
// name sub_1E5DCFECBB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCFECBB0()
{
  __int64 (*v0)(void); // rdx

  v0 = *((__int64 (**)(void))off_1E5DD2F6FC8 + 19);
  if ( v0 )
    return v0();
  else
    return 0;
}

