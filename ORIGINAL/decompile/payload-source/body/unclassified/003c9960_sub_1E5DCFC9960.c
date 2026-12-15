// RVA 0x3c9960  size 160 B  kind function
// class -
// symbol sub_1E5DCFC9960  category unclassified
// body is Hex-Rays output, unmodified: 003c9960.c
// RVA 0x3C9960  EA 0x1E5DCFC9960  size 160
// name sub_1E5DCFC9960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC9960(__int64 a1, unsigned int a2)
{
  __int64 v2; // r9
  __int64 v3; // r11
  int v4; // r10d
  _BYTE *v6; // rdx
  char *v7; // rax
  _BYTE *i; // r8
  char v9; // cl

  v2 = *(_QWORD *)(a1 + 1248);
  if ( !v2 || a2 >= *(unsigned __int16 *)(a1 + 880) )
    return 6;
  v3 = *(unsigned __int16 *)(a1 + 904);
  v4 = *(unsigned __int8 *)(2 * a2 + *(_QWORD *)(v2 + 16) + 1LL)
     | (*(unsigned __int8 *)(2 * a2 + *(_QWORD *)(v2 + 16)) << 8);
  if ( v4 + (int)v3 > (unsigned int)*(unsigned __int16 *)(v2 + 2) )
    return 8;
  v6 = *(_BYTE **)(a1 + 928);
  v7 = (char *)(*(_QWORD *)(v2 + 8) + (unsigned int)(4 * v4));
  for ( i = &v6[4 * v3]; v6 < i; v6 += 4 )
  {
    v9 = *v7;
    v7 += 4;
    *v6 = v9;
    v6[1] = *(v7 - 3);
    v6[2] = *(v7 - 2);
    v6[3] = *(v7 - 1);
  }
  return 0;
}

