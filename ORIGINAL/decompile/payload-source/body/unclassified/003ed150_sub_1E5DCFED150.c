// RVA 0x3ed150  size 25 B  kind function
// class -
// symbol sub_1E5DCFED150  category unclassified
// body is Hex-Rays output, unmodified: 003ed150.c
// RVA 0x3ED150  EA 0x1E5DCFED150  size 25
// name sub_1E5DCFED150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCFED150()
{
  __int64 (*v0)(void); // r9

  v0 = *((__int64 (**)(void))off_1E5DD2F6FC8 + 9);
  if ( v0 )
    return v0();
  else
    return 4;
}

