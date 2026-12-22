// RVA 0x3ed170  size 28 B  kind function
// class -
// symbol sub_1E5DCFED170  category unclassified
// body is Hex-Rays output, unmodified: 003ed170.c
// RVA 0x3ED170  EA 0x1E5DCFED170  size 28
// name sub_1E5DCFED170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCFED170()
{
  __int64 (*v0)(void); // r8

  v0 = *((__int64 (**)(void))off_1E5DD2F6FC8 + 17);
  if ( v0 )
    return v0();
  else
    return 4;
}

