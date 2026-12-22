// RVA 0x27b0d0  size 349 B  kind function
// class -
// symbol sub_1E5DCE7B0D0  category unclassified
// body is Hex-Rays output, unmodified: 0027b0d0.c
// RVA 0x27B0D0  EA 0x1E5DCE7B0D0  size 349
// name sub_1E5DCE7B0D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE7B0D0(_QWORD *a1, __int64 a2, unsigned __int8 *a3)
{
  __int64 v6; // rbp
  _BYTE *v7; // rdi
  int v8; // eax
  _BYTE *v9; // r10
  unsigned __int8 *v10; // rbx
  char v11; // r9
  unsigned __int8 v12; // r11
  _BYTE *v13; // rcx
  bool v14; // cc
  char v15; // al
  unsigned __int8 v16; // al
  bool v17; // cc
  unsigned __int8 v18; // al
  __int64 v19; // rax
  __int128 v21; // [rsp+20h] [rbp-48h] BYREF
  __int128 v22; // [rsp+30h] [rbp-38h]

  v6 = *a1;
  v7 = *(_BYTE **)(*a1 + 8LL);
  v8 = 0;
  v9 = (_BYTE *)*a1;
  v10 = a3 + 1;
  v11 = -1;
  if ( !v7[25] )
  {
    v12 = *a3;
    v13 = *(_BYTE **)(*a1 + 8LL);
    do
    {
      v7 = v13;
      v14 = v13[26] < v12;
      if ( v13[26] == v12 && (v14 = v13[27] < *v10, v13[27] == *v10) )
      {
        v15 = 0;
      }
      else
      {
        v15 = -1;
        if ( !v14 )
          v15 = 1;
      }
      if ( v15 >= 0 )
      {
        v8 = 1;
        v9 = v13;
      }
      else
      {
        v8 = 0;
        v13 += 16;
      }
      v13 = *(_BYTE **)v13;
    }
    while ( !v13[25] );
  }
  *(_QWORD *)&v22 = v7;
  DWORD2(v22) = v8;
  if ( !v9[25] )
  {
    v16 = v9[26];
    v17 = (char)*a3 < (char)v16;
    if ( *a3 == v16 && (v18 = v9[27], v17 = (char)*v10 < (char)v18, *v10 == v18) )
    {
      v11 = 0;
    }
    else if ( !v17 )
    {
      v11 = 1;
    }
    if ( v11 >= 0 )
    {
      *(_QWORD *)a2 = v9;
      *(_BYTE *)(a2 + 8) = 0;
      return a2;
    }
    v10 = a3 + 1;
  }
  if ( a1[1] == 0x7FFFFFFFFFFFFFFLL )
    sub_1E5DCC2D740();
  v21 = (unsigned __int64)a1;
  v19 = sub_1E5DD09BEE4(32);
  *(_BYTE *)(v19 + 26) = *a3;
  *(_BYTE *)(v19 + 27) = *v10;
  *(_QWORD *)v19 = v6;
  *(_QWORD *)(v19 + 8) = v6;
  *(_QWORD *)(v19 + 16) = v6;
  *(_WORD *)(v19 + 24) = 0;
  v21 = v22;
  *(_QWORD *)a2 = sub_1E5DCC2E560(a1, (__int64)&v21, v19);
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}

