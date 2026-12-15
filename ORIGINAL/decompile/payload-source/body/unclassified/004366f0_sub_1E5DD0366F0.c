// RVA 0x4366f0  size 105 B  kind function
// class -
// symbol sub_1E5DD0366F0  category unclassified
// body is Hex-Rays output, unmodified: 004366f0.c
// RVA 0x4366F0  EA 0x1E5DD0366F0  size 105
// name sub_1E5DD0366F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0366F0(_BYTE **a1, __int64 *a2, unsigned __int64 a3)
{
  _BYTE *v3; // r9
  __int64 v4; // r10
  char v6; // al
  char *v7; // r9
  __int64 v8; // rax

  v3 = *a1;
  v4 = 0;
  *a2 = 0;
  a2[1] = 0;
  if ( *v3 != 34 )
    return 3;
  v6 = v3[1];
  v7 = v3 + 1;
  if ( !v6 )
    return 4;
  while ( v6 != 34 )
  {
    ++v7;
    if ( ++v4 > a3 )
      return 1;
    v6 = *v7;
    if ( !*v7 )
      return 4;
  }
  v8 = (__int64)(*a1 + 1);
  a2[1] = v4;
  *a2 = v8;
  *a1 = v7 + 1;
  return 0;
}

