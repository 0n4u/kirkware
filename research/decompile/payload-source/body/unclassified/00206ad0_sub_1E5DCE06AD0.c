// RVA 0x206ad0  size 349 B  kind function
// class -
// symbol sub_1E5DCE06AD0  category unclassified
// body is Hex-Rays output, unmodified: 00206ad0.c
// RVA 0x206AD0  EA 0x1E5DCE06AD0  size 349
// name sub_1E5DCE06AD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE06AD0(__int64 a1, int a2, __int16 a3, int a4)
{
  __int64 v7; // r8
  int v8; // edx
  unsigned int v9; // eax
  __int64 v10; // rcx
  char v11; // al
  char v12; // al
  char v13; // al
  char v14; // al
  __int64 v15; // r8
  __int64 v16; // rcx
  char v17; // al

  if ( a1 )
  {
    *(_OWORD *)a1 = 0;
    *(_DWORD *)(a1 + 16) = 0;
  }
  v7 = a1 + 20;
  v8 = 0;
  if ( a4 >= 4 )
  {
    v9 = ((unsigned int)(a4 - 4) >> 2) + 1;
    v10 = v9;
    v8 = 4 * v9;
    do
    {
      if ( v7 )
      {
        v11 = *(_BYTE *)(v7 + 14);
        *(_QWORD *)v7 = 0;
        *(_DWORD *)(v7 + 8) = -1;
        *(_BYTE *)(v7 + 14) = v11 & 0xF0 | 4;
        *(_WORD *)(v7 + 12) = -1;
      }
      if ( v7 != -16 )
      {
        *(_DWORD *)(v7 + 16) = 0;
        v12 = *(_BYTE *)(v7 + 30);
        *(_DWORD *)(v7 + 20) = 0;
        *(_DWORD *)(v7 + 24) = -1;
        *(_BYTE *)(v7 + 30) = v12 & 0xF0 | 4;
        *(_WORD *)(v7 + 28) = -1;
      }
      if ( v7 != -32 )
      {
        *(_DWORD *)(v7 + 32) = 0;
        v13 = *(_BYTE *)(v7 + 46);
        *(_DWORD *)(v7 + 36) = 0;
        *(_DWORD *)(v7 + 40) = -1;
        *(_BYTE *)(v7 + 46) = v13 & 0xF0 | 4;
        *(_WORD *)(v7 + 44) = -1;
      }
      if ( v7 != -48 )
      {
        *(_DWORD *)(v7 + 48) = 0;
        v14 = *(_BYTE *)(v7 + 62);
        *(_DWORD *)(v7 + 52) = 0;
        *(_DWORD *)(v7 + 56) = -1;
        *(_BYTE *)(v7 + 62) = v14 & 0xF0 | 4;
        *(_WORD *)(v7 + 60) = -1;
      }
      v7 += 64;
      --v10;
    }
    while ( v10 );
  }
  if ( v8 < a4 )
  {
    v15 = v7 + 8;
    v16 = (unsigned int)(a4 - v8);
    do
    {
      if ( v15 != 8 )
      {
        *(_DWORD *)(v15 - 8) = 0;
        v17 = *(_BYTE *)(v15 + 6);
        *(_DWORD *)(v15 - 4) = 0;
        *(_DWORD *)v15 = -1;
        *(_BYTE *)(v15 + 6) = v17 & 0xF0 | 4;
        *(_WORD *)(v15 + 4) = -1;
      }
      v15 += 16;
      --v16;
    }
    while ( v16 );
  }
  *(_DWORD *)a1 = a2;
  *(_WORD *)(a1 + 12) = a3;
  *(_WORD *)(a1 + 14) = a4;
  *(_BYTE *)(a1 + 16) = 1;
}

