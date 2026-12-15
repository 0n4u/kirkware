// RVA 0x3ecd20  size 41 B  kind function
// class -
// symbol sub_1E5DCFECD20  category unclassified
// body is Hex-Rays output, unmodified: 003ecd20.c
// RVA 0x3ECD20  EA 0x1E5DCFECD20  size 41
// name sub_1E5DCFECD20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCFECD20()
{
  __int64 (*v0)(void); // rcx

  if ( byte_1E5DD3E4020 )
    return 1;
  byte_1E5DD3E4020 = 1;
  v0 = *((__int64 (**)(void))off_1E5DD2F6FC8 + 4);
  if ( !v0 )
    return 1;
  else
    return v0();
}

