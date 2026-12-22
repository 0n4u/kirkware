// RVA 0x438590  size 39 B  kind function
// class -
// symbol sub_1E5DD038590  category unclassified
// body is Hex-Rays output, unmodified: 00438590.c
// RVA 0x438590  EA 0x1E5DD038590  size 39
// name sub_1E5DD038590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD038590(_QWORD *a1, _BYTE *a2)
{
  size_t v2; // r8

  if ( a2 )
  {
    v2 = -1;
    do
      ++v2;
    while ( a2[v2] );
  }
  else
  {
    v2 = 0;
  }
  return sub_1E5DD0383B0(a1, a2, v2);
}

