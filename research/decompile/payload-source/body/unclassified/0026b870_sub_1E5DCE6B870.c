// RVA 0x26b870  size 53 B  kind function
// class -
// symbol sub_1E5DCE6B870  category unclassified
// body is Hex-Rays output, unmodified: 0026b870.c
// RVA 0x26B870  EA 0x1E5DCE6B870  size 53
// name sub_1E5DCE6B870
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE6B870(_QWORD *a1, unsigned __int8 a2)
{
  __int64 v2; // r8

  v2 = a1[27];
  if ( !a2 )
  {
    a1[5] = *(_QWORD *)(v2 + 16);
    a1[11] = *(_QWORD *)(v2 + 8);
    ++*(_QWORD *)(a1[16] + 24LL);
  }
  a1[27] = v2 + 24;
  return a2;
}

