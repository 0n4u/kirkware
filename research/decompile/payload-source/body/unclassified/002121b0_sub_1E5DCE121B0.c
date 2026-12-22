// RVA 0x2121b0  size 59 B  kind function
// class -
// symbol sub_1E5DCE121B0  category unclassified
// body is Hex-Rays output, unmodified: 002121b0.c
// RVA 0x2121B0  EA 0x1E5DCE121B0  size 59
// name sub_1E5DCE121B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE121B0(int a1, _BYTE *a2)
{
  __int64 v2; // rax
  bool v3; // zf
  __int64 result; // rax

  if ( (unsigned int)(a1 - 8) <= 1 )
    return 0x20000;
  if ( !*a2 )
    return 1;
  v2 = -1;
  do
    v3 = a2[++v2] == 0;
  while ( !v3 );
  v3 = ((a2[v2 - 1] - 88) & 0xDF) == 0;
  result = 2;
  if ( !v3 )
    return 1;
  return result;
}

