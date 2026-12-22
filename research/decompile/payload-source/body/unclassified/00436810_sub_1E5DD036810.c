// RVA 0x436810  size 83 B  kind function
// class -
// symbol sub_1E5DD036810  category unclassified
// body is Hex-Rays output, unmodified: 00436810.c
// RVA 0x436810  EA 0x1E5DD036810  size 83
// name sub_1E5DD036810
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD036810(_BYTE **a1, _QWORD *a2, unsigned __int64 a3)
{
  _BYTE *v3; // r9
  __int64 v4; // rax
  char v6; // r10
  _BYTE *v7; // rcx

  v3 = *a1;
  v4 = 0;
  *a2 = 0;
  a2[1] = 0;
  v6 = *v3;
  if ( !*v3 )
    return 2;
  do
  {
    if ( v6 == 32 )
      break;
    ++v3;
    if ( ++v4 > a3 )
      return 1;
    v6 = *v3;
  }
  while ( *v3 );
  if ( !v4 )
    return 2;
  v7 = *a1;
  a2[1] = v4;
  *a2 = v7;
  *a1 = v3;
  return 0;
}

