// RVA 0x438740  size 88 B  kind function
// class -
// symbol sub_1E5DD038740  category unclassified
// body is Hex-Rays output, unmodified: 00438740.c
// RVA 0x438740  EA 0x1E5DD038740  size 88
// name sub_1E5DD038740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD038740(_BYTE *a1)
{
  unsigned __int64 v2; // rax
  __int64 v3; // rcx

  if ( !a1 )
    return 1;
  if ( !*a1 )
    return 1;
  v2 = sub_1E5DD0D7400(a1, "\\/@");
  if ( !v2 )
    return 0;
  if ( v2 <= (unsigned __int64)a1 )
    return 0;
  v3 = -1;
  do
    ++v3;
  while ( a1[v3] );
  return v2 < (unsigned __int64)&a1[v3 - 1];
}

