// RVA 0x3eeb80  size 128 B  kind function
// class -
// symbol sub_1E5DCFEEB80  category unclassified
// body is Hex-Rays output, unmodified: 003eeb80.c
// RVA 0x3EEB80  EA 0x1E5DCFEEB80  size 128
// name sub_1E5DCFEEB80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCFEEB80(_BYTE *a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rbx
  unsigned __int8 *v5; // rsi

  v4 = -1;
  do
    ++v4;
  while ( *(_BYTE *)(a3 + v4) );
  if ( v4 < a2 )
    return 0;
  v5 = (unsigned __int8 *)(a3 + v4 - a2);
  if ( !sub_1E5DCFE8420(a1, v5, a2) )
    return 0;
  if ( v4 == a2 )
    return 1;
  return *(v5 - 1) == 46;
}

