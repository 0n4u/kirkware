// RVA 0x4ac830  size 825 B  kind function
// class -
// symbol sub_1E5DD0AC830  category unclassified
// body is Hex-Rays output, unmodified: 004ac830.c
// RVA 0x4AC830  EA 0x1E5DD0AC830  size 825
// name sub_1E5DD0AC830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0AC830(__int64 a1, int a2, char a3, _BYTE *a4, _BYTE *a5, char a6)
{
  unsigned __int64 v10; // r15
  int v11; // eax
  __int64 v12; // r14
  __int64 v13; // rax
  __int64 v14; // rcx
  _BYTE *v15; // rcx
  char v16; // al
  _BYTE *v17; // r13
  char v18; // cl
  _BYTE *v19; // rdx
  char v20; // al
  char v21; // al
  size_t v22; // r9
  unsigned __int8 v23; // bl
  void *v24; // rcx
  __int128 v26; // [rsp+20h] [rbp-20h] BYREF
  __int64 v27; // [rsp+30h] [rbp-10h]
  char v28; // [rsp+88h] [rbp+48h]
  char v29; // [rsp+89h] [rbp+49h]
  char v30; // [rsp+8Ah] [rbp+4Ah]
  char v31; // [rsp+8Bh] [rbp+4Bh]
  unsigned __int8 v32; // [rsp+90h] [rbp+50h] BYREF

  v10 = a5 - a4;
  v11 = sub_1E5DD0A2818();
  v28 = (unsigned int)(v11 / 10000000) >> 24;
  v29 = (unsigned int)(v11 / 10000000) >> 16;
  v30 = (unsigned __int16)(v11 / 10000000) >> 8;
  v31 = v11 / 10000000;
  v26 = 0;
  v12 = 0;
  v27 = 0;
  v32 = 0;
  v13 = 0;
  v14 = 2;
  if ( v10 >= 0x7E )
    v13 = 2;
  if ( v10 >= 0x10000 )
    v14 = 8;
  sub_1E5DCE73A30((unsigned __int64 *)&v26, v14 + v13 + (*(_BYTE *)(a1 + 32) != 0 ? 4 : 0), &v32);
  v15 = (_BYTE *)v26;
  *(_BYTE *)v26 = a2;
  v16 = a2;
  if ( a3 )
  {
    v16 = a2 | 0x80;
    *v15 = a2 | 0x80;
  }
  if ( a6 && a2 )
    *v15 = v16 | 0x40;
  if ( v10 >= 0x7E )
  {
    v18 = *(_BYTE *)(a1 + 32);
    v19 = (_BYTE *)v26;
    if ( v10 >= 0x10000 )
    {
      v21 = 127;
      if ( v18 )
        v21 = -1;
      *(_BYTE *)(v26 + 1) = v21;
      v19[2] = HIBYTE(v10);
      v19[3] = BYTE6(v10);
      v19[4] = BYTE5(v10);
      v19[5] = BYTE4(v10);
      v19[6] = BYTE3(v10);
      v19[7] = BYTE2(v10);
      v19[8] = BYTE1(v10);
      v19[9] = v10;
      if ( *(_BYTE *)(a1 + 32) )
      {
        v17 = (_BYTE *)v26;
        *(_BYTE *)(v26 + 10) = v28;
        v17[11] = v29;
        v17[12] = v30;
        v17[13] = v31;
        goto LABEL_23;
      }
    }
    else
    {
      v20 = 126;
      if ( v18 )
        v20 = -2;
      *(_BYTE *)(v26 + 1) = v20;
      v19[2] = BYTE1(v10);
      v19[3] = v10;
      if ( *(_BYTE *)(a1 + 32) )
      {
        v17 = (_BYTE *)v26;
        *(_BYTE *)(v26 + 4) = v28;
        v17[5] = v29;
        v17[6] = v30;
        v17[7] = v31;
        goto LABEL_23;
      }
    }
  }
  else
  {
    *(_BYTE *)(v26 + 1) = v10 | (*(_BYTE *)(a1 + 32) != 0 ? 0x80 : 0);
    if ( *(_BYTE *)(a1 + 32) )
    {
      v17 = (_BYTE *)v26;
      *(_BYTE *)(v26 + 2) = v28;
      v17[3] = v29;
      v17[4] = v30;
      v17[5] = v31;
      goto LABEL_23;
    }
  }
  v17 = (_BYTE *)v26;
LABEL_23:
  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 120) )
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(a1 + 196) == 0x7FFFFFFF )
  {
    *(_DWORD *)(a1 + 196) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  sub_1E5DD0AC2C0((_QWORD *)(a1 + 96), *(char **)(a1 + 104), v17, *((_QWORD *)&v26 + 1) - (_QWORD)v17);
  v22 = 0;
  if ( a4 != a5 )
    v22 = v10;
  sub_1E5DD0AC510((_QWORD *)(a1 + 96), *(char **)(a1 + 104), a4, v22);
  if ( *(_BYTE *)(a1 + 32) && v10 )
  {
    do
    {
      *(_BYTE *)(*(_QWORD *)(a1 + 104) + v12 - v10) ^= *(&v28 + (v12 & 3));
      ++v12;
    }
    while ( v12 != v10 );
  }
  sub_1E5DD0A02D0(a1 + 120);
  v23 = sub_1E5DD0B15E0(a1);
  v24 = (void *)v26;
  if ( (unsigned __int64)(v27 - v26) >= 0x1000 )
  {
    v24 = *(void **)(v26 - 8);
    if ( (unsigned __int64)(v26 - (_QWORD)v24 - 8) > 0x1F )
      sub_1E5DD0C1FF4(v24, v27 - v26 + 39);
  }
  operator_delete(v24);
  return v23;
}

