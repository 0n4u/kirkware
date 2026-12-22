// RVA 0x44d0e0  size 566 B  kind function
// class -
// symbol sub_1E5DD04D0E0  category unclassified
// body is Hex-Rays output, unmodified: 0044d0e0.c
// RVA 0x44D0E0  EA 0x1E5DD04D0E0  size 566
// name sub_1E5DD04D0E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD04D0E0(__int64 a1, unsigned int *a2)
{
  int v2; // r8d
  char v4; // al
  __int16 v5; // cx
  char v6; // al
  __int16 v7; // ax
  bool v8; // zf
  char *v9; // rcx
  int v10; // r11d
  _BYTE *v11; // rax
  char v12; // r10
  _BYTE *v13; // rcx
  _BYTE *v14; // rcx
  char v15; // cl
  char v16; // r8
  char v17; // al
  char v18; // cl
  char v19; // cl
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  unsigned __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 364);
  if ( (v2 & 0x1000) != 0 )
  {
    v4 = *((_BYTE *)a2 + 37);
    v5 = *(_WORD *)(a1 + 640);
    if ( v4 == 3 )
    {
      *((_BYTE *)a2 + 36) = 8;
      v6 = 6;
      *((_WORD *)a2 + 17) = 0;
      if ( !v5 )
        v6 = 2;
      *((_BYTE *)a2 + 37) = v6;
      if ( !*(_QWORD *)(a1 + 624) )
        sub_1E5DD044CD0(a1, "Palette is NULL in indexed image");
    }
    else
    {
      if ( v5 && (v2 & 0x2000000) != 0 )
        *((_BYTE *)a2 + 37) = v4 | 4;
      if ( *((_BYTE *)a2 + 36) < 8u )
        *((_BYTE *)a2 + 36) = 8;
      *((_WORD *)a2 + 17) = 0;
    }
  }
  if ( (v2 & 0x80u) != 0 )
  {
    v7 = *(_WORD *)(a1 + 676);
    *(_QWORD *)((char *)a2 + 210) = *(_QWORD *)(a1 + 668);
    *((_WORD *)a2 + 109) = v7;
  }
  v8 = *((_BYTE *)a2 + 36) == 16;
  a2[13] = *(_DWORD *)(a1 + 1216);
  if ( v8 )
  {
    if ( (v2 & 0x4000000) != 0 )
      *((_BYTE *)a2 + 36) = 8;
    if ( (v2 & 0x400) != 0 )
      *((_BYTE *)a2 + 36) = 8;
  }
  v9 = (char *)a2 + 37;
  if ( (v2 & 0x4000) != 0 )
    *v9 |= 2u;
  if ( (v2 & 0x600000) != 0 )
    *v9 &= ~2u;
  v10 = *(_DWORD *)(a1 + 364);
  v11 = (char *)a2 + 37;
  if ( (v10 & 0x40) != 0 )
  {
    v12 = *v9;
    v13 = (char *)a2 + 37;
    if ( v12 != 2 )
    {
      if ( v12 != 6 )
        goto LABEL_31;
      v13 = (char *)a2 + 37;
    }
    v11 = (char *)a2 + 37;
    if ( *(_QWORD *)(a1 + 920) )
    {
      v11 = v13;
      if ( *((_BYTE *)a2 + 36) == 8 )
        *((_BYTE *)a2 + 37) = 3;
    }
  }
LABEL_31:
  v14 = v11;
  if ( (v10 & 0x200) != 0 && *((_BYTE *)a2 + 36) == 8 && *v11 != 3 )
  {
    *((_BYTE *)a2 + 36) = 16;
    v14 = (char *)a2 + 37;
  }
  if ( (v10 & 4) != 0 && *((_BYTE *)a2 + 36) < 8u )
  {
    *((_BYTE *)a2 + 36) = 8;
    v11 = v14;
  }
  v15 = *v11;
  if ( *v11 == 3 || (v15 & 2) == 0 )
  {
    v16 = 1;
    *((_BYTE *)a2 + 41) = 1;
  }
  else
  {
    *((_BYTE *)a2 + 41) = 3;
    v16 = 3;
  }
  if ( (v10 & 0x40000) != 0 )
  {
    v15 &= ~4u;
    *((_WORD *)a2 + 17) = 0;
    *v11 = v15;
  }
  if ( (v15 & 4) != 0 )
    *((_BYTE *)a2 + 41) = ++v16;
  v17 = v16;
  if ( (v10 & 0x8000) != 0 && (v15 == 2 || !v15) )
  {
    v17 = v16 + 1;
    *((_BYTE *)a2 + 41) = v16 + 1;
    if ( (v10 & 0x1000000) != 0 )
      *((_BYTE *)a2 + 37) = v15 | 4;
  }
  if ( (v10 & 0x100000) != 0 )
  {
    v18 = *(_BYTE *)(a1 + 352);
    if ( v18 )
      *((_BYTE *)a2 + 36) = v18;
    v19 = *(_BYTE *)(a1 + 353);
    if ( v19 )
    {
      *((_BYTE *)a2 + 41) = v19;
      v17 = v19;
    }
  }
  v20 = (unsigned __int8)(v17 * *((_BYTE *)a2 + 36));
  v21 = *a2;
  *((_BYTE *)a2 + 42) = v20;
  if ( (unsigned __int8)v20 < 8u )
    result = (v21 * v20 + 7) >> 3;
  else
    result = v21 * (v20 >> 3);
  *((_QWORD *)a2 + 2) = result;
  *(_QWORD *)(a1 + 608) = result;
  return result;
}

