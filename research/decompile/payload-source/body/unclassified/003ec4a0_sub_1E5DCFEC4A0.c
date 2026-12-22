// RVA 0x3ec4a0  size 22 B  kind function
// class -
// symbol sub_1E5DCFEC4A0  category unclassified
// body is Hex-Rays output, unmodified: 003ec4a0.c
// RVA 0x3EC4A0  EA 0x1E5DCFEC4A0  size 22
// name sub_1E5DCFEC4A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char sub_1E5DCFEC4A0()
{
  __int64 (*v0)(void); // rcx

  v0 = *((__int64 (**)(void))off_1E5DD2F6FC8 + 10);
  if ( v0 )
    return v0();
  else
    return 0;
}

