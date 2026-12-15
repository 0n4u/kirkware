// RVA 0x411dc0  size 419 B  kind function
// class -
// symbol sub_1E5DD011DC0  category unclassified
// body is Hex-Rays output, unmodified: 00411dc0.c
// RVA 0x411DC0  EA 0x1E5DD011DC0  size 419
// name sub_1E5DD011DC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD011DC0(__int64 a1, unsigned __int8 *a2, unsigned __int64 a3, _QWORD *a4, _QWORD *a5)
{
  unsigned __int64 v6; // rbx
  unsigned __int8 *v7; // rdi
  _BYTE *v9; // rcx
  _BYTE *v10; // r9
  unsigned __int64 v12; // r8
  unsigned __int8 v13; // al
  _BYTE *v14; // r8
  __int64 v15; // rdx
  char v16; // al
  char v17; // al

  *a4 = 0;
  v6 = a3;
  v7 = a2;
  *a5 = 0;
  if ( !a3 )
  {
    v6 = -1;
    do
      ++v6;
    while ( a2[v6] );
  }
  v9 = (_BYTE *)off_1E5DD2F6D98(4 * ((v6 + 2) / 3) + 1);
  v10 = v9;
  if ( !v9 )
    return 27;
  if ( v6 >= 3 )
  {
    v12 = v6 / 3;
    v6 %= 3u;
    do
    {
      *v9 = *(_BYTE *)(((unsigned __int64)*v7 >> 2) + a1);
      v9[1] = *(_BYTE *)((((unsigned __int64)v7[1] >> 4) | (16LL * (*v7 & 3))) + a1);
      v9[2] = *(_BYTE *)((((unsigned __int64)v7[2] >> 6) | (4LL * (v7[1] & 0xF))) + a1);
      v13 = v7[2];
      v7 += 3;
      v9[3] = *(_BYTE *)((v13 & 0x3F) + a1);
      v9 += 4;
      --v12;
    }
    while ( v12 );
  }
  if ( v6 )
  {
    v14 = v9 + 2;
    *v9 = *(_BYTE *)(((unsigned __int64)*v7 >> 2) + a1);
    v15 = 16LL * (*v7 & 3);
    if ( v6 == 1 )
    {
      v9[1] = *(_BYTE *)(v15 + a1);
      v9 += 2;
      v16 = *(_BYTE *)(a1 + 64);
      if ( v16 )
      {
        *v14 = v16;
        v9 = v14 + 2;
        v14[1] = *(_BYTE *)(a1 + 64);
      }
    }
    else
    {
      v9[1] = *(_BYTE *)((v15 | ((unsigned __int64)v7[1] >> 4)) + a1);
      v9 += 3;
      *v14 = *(_BYTE *)(a1 + 4LL * (v7[1] & 0xF));
      v17 = *(_BYTE *)(a1 + 64);
      if ( v17 )
      {
        *v9 = v17;
        v9 = v14 + 2;
      }
    }
  }
  *v9 = 0;
  *a4 = v10;
  *a5 = v9 - v10;
  return 0;
}

