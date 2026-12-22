// RVA 0x211f0  size 944 B  kind function
// class -
// symbol sub_1E5DCC211F0  category unclassified
// body is Hex-Rays output, unmodified: 000211f0.c
// RVA 0x211F0  EA 0x1E5DCC211F0  size 944
// name sub_1E5DCC211F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC211F0(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5, int a6, int a7)
{
  __int64 v9; // rbx
  __int64 v10; // r8
  unsigned int v11; // r9d
  int v12; // r10d
  int v13; // eax
  int v14; // ebp
  int v15; // r14d
  int v16; // r12d
  int v17; // edx
  __int64 v18; // r15
  unsigned int v19; // ecx
  __int64 v20; // r14
  unsigned int v21; // ecx
  __int64 v22; // rax
  _WORD *i; // r8
  unsigned int v24; // ecx
  __int64 v25; // rax
  __int64 v26; // rax
  int v27; // ebp
  unsigned int j; // r10d
  unsigned int v29; // r8d
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  char v34; // r9
  unsigned int v35; // ebx
  __int64 v36; // rax
  __int64 v37; // rbx
  char v38; // cl

  v9 = (unsigned int)sub_1E5DCC175E0(a4);
  v13 = a5;
  v14 = v9 + v12;
  v15 = v9 + v12 - 1;
  v16 = v15;
  if ( a5 )
  {
    if ( a5 == 3 )
    {
      if ( (unsigned int)(v15 + 4) > 9 )
        goto LABEL_6;
    }
    else if ( a5 != 2 )
    {
      goto LABEL_6;
    }
LABEL_12:
    if ( v12 < 0 )
    {
      if ( v14 <= 0 )
        v19 = 2 - v12;
      else
        v19 = v9 + 1;
    }
    else
    {
      v19 = v9 + v12;
      if ( v11 == 1 )
        v19 = v14 - byte_1E5DD244AD8[v12];
    }
    v20 = v19;
    if ( v10 - a2 < v19 )
      goto LABEL_7;
    if ( v12 <= 0 )
    {
      v22 = v19;
    }
    else
    {
      if ( v12 > 10 || (_BitScanForward(&v21, v11), v11 >> v21 > dword_1E5DD244D28[v12]) )
      {
        sub_1E5DCC21020(a1, a2, v10, a6 | 0x800000, a7 - 150);
        return a1;
      }
      v22 = v9;
    }
    for ( i = (_WORD *)(v22 + a2); v11 >= 0x2710; *i = *(_WORD *)&a00010203040506[2 * (v24 / 0x64)] )
    {
      v24 = v11 % 0x2710;
      v11 /= 0x2710u;
      *(i - 1) = *(_WORD *)&a00010203040506[2 * (v24 % 0x64)];
      i -= 2;
    }
    if ( v11 >= 0x64 )
    {
      --i;
      v25 = 2 * (v11 % 0x64);
      v11 /= 0x64u;
      *i = *(_WORD *)&a00010203040506[v25];
    }
    if ( v11 < 0xA )
      *((_BYTE *)i - 1) = v11 + 48;
    else
      *(i - 1) = *(_WORD *)&a00010203040506[2 * v11];
    if ( v12 > 0 )
    {
      memset((void *)(a2 + v9), 48, v12);
      v26 = v20 + a2;
LABEL_55:
      *(_DWORD *)(a1 + 8) = 0;
      *(_QWORD *)a1 = v26;
      return a1;
    }
    if ( v12 )
    {
      if ( v14 > 0 )
      {
        memmove((void *)a2, (const void *)(a2 + 1), v14);
        v26 = v20 + a2;
        *(_BYTE *)(v14 + a2) = 46;
        goto LABEL_55;
      }
      v27 = -v14;
      *(_WORD *)a2 = 11824;
      if ( v27 > 0 )
        memset((void *)(a2 + 2), 48, v27);
    }
    v26 = v20 + a2;
    goto LABEL_55;
  }
  v17 = -3;
  if ( (_DWORD)v9 != 1 )
    v17 = -3 - v9;
  if ( v17 <= v12 )
  {
    LOBYTE(v13) = (_DWORD)v9 != 1;
    if ( v12 <= v13 + 4 )
      goto LABEL_12;
  }
LABEL_6:
  v18 = (unsigned int)v9 + ((unsigned int)v9 > 1) + 4;
  if ( v10 - a2 >= v18 )
  {
    for ( j = 0; v11 >= 0x2710; *(_WORD *)(v31 + v9 - 3) = *(_WORD *)&a00010203040506[2 * (v29 / 0x64)] )
    {
      v29 = v11 % 0x2710;
      v11 /= 0x2710u;
      v30 = j;
      j += 4;
      v31 = a2 - v30;
      *(_WORD *)(v31 + v9 - 1) = *(_WORD *)&a00010203040506[2 * (v29 % 0x64)];
    }
    if ( v11 >= 0x64 )
    {
      v32 = 2 * (v11 % 0x64);
      v11 /= 0x64u;
      *(_WORD *)(v9 - j + a2 - 1) = *(_WORD *)&a00010203040506[v32];
    }
    if ( v11 < 0xA )
    {
      v34 = v11 + 48;
    }
    else
    {
      v33 = 2 * v11;
      *(_BYTE *)(a2 + 2) = a00010203040506[(unsigned int)(v33 + 1)];
      v34 = a00010203040506[v33];
    }
    *(_BYTE *)a2 = v34;
    if ( (unsigned int)v9 <= 1 )
    {
      v35 = 1;
    }
    else
    {
      *(_BYTE *)(a2 + 1) = 46;
      v35 = v9 + 1;
    }
    v36 = v35;
    v37 = v35 + 1;
    *(_BYTE *)(v36 + a2) = 101;
    if ( v15 < 0 )
      v15 = -v15;
    v38 = 45;
    if ( v16 >= 0 )
      v38 = 43;
    *(_BYTE *)(v37 + a2) = v38;
    *(_WORD *)((unsigned int)(v37 + 1) + a2) = *(_WORD *)&a00010203040506[2 * v15];
    v26 = v18 + a2;
    goto LABEL_55;
  }
LABEL_7:
  *(_QWORD *)a1 = v10;
  *(_DWORD *)(a1 + 8) = 132;
  return a1;
}

