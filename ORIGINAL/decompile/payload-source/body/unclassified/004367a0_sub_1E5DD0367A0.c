// RVA 0x4367a0  size 105 B  kind function
// class -
// symbol sub_1E5DD0367A0  category unclassified
// body is Hex-Rays output, unmodified: 004367a0.c
// RVA 0x4367A0  EA 0x1E5DD0367A0  size 105
// name sub_1E5DD0367A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0367A0(_BYTE **a1, _QWORD *a2, unsigned __int64 a3, char a4)
{
  _BYTE *v4; // r10
  __int64 v5; // rax
  char v7; // r11
  _BYTE *v8; // rcx

  v4 = *a1;
  v5 = 0;
  *a2 = 0;
  a2[1] = 0;
  v7 = *v4;
  if ( !*v4 )
    return 2;
  do
  {
    if ( v7 == a4 )
      break;
    ++v4;
    if ( ++v5 > a3 )
      return 1;
    v7 = *v4;
  }
  while ( *v4 );
  if ( !v5 )
    return 2;
  v8 = *a1;
  a2[1] = v5;
  *a2 = v8;
  *a1 = v4;
  return 0;
}

