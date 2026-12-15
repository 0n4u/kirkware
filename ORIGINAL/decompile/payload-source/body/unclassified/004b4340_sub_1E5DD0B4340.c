// RVA 0x4b4340  size 611 B  kind function
// class -
// symbol sub_1E5DD0B4340  category unclassified
// body is Hex-Rays output, unmodified: 004b4340.c
// RVA 0x4B4340  EA 0x1E5DD0B4340  size 611
// name sub_1E5DD0B4340
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DD0B4340(_QWORD *a1, _QWORD *a2)
{
  unsigned __int64 v4; // rsi
  _BYTE *v5; // r8
  unsigned __int64 v6; // rdx
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  _BYTE *v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  char v15; // al
  char *v16; // r8
  _QWORD *v17; // rax
  _BYTE *v18; // rcx
  _QWORD *v19; // rax
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rdx
  char *v22; // rcx
  unsigned __int64 v23; // rdx
  char *v24; // r8
  char *v25; // rcx

  v4 = a2[2];
  sub_1E5DCC16EF0(a1, 4 * ((v4 + 2) / 3), 0);
  v5 = a1;
  if ( a1[3] > 0xFu )
    v5 = (_BYTE *)*a1;
  v6 = 0;
  if ( v4 != 2 )
  {
    do
    {
      v7 = a2;
      if ( a2[3] > 0xFu )
        v7 = (_QWORD *)*a2;
      *v5 = aAbcdefghijklmn_3[(unsigned __int64)*((unsigned __int8 *)v7 + v6) >> 2];
      if ( a2[3] <= 0xFu )
      {
        v9 = (char *)a2 + v6;
        v8 = a2;
      }
      else
      {
        v8 = (_QWORD *)*a2;
        v9 = (_BYTE *)(v6 + *a2);
      }
      v5[1] = aAbcdefghijklmn_3[((unsigned __int64)*((unsigned __int8 *)v8 + v6 + 1) >> 4) | (16LL * (*v9 & 3))];
      if ( a2[3] <= 0xFu )
      {
        v11 = (__int64)a2 + 1;
        v10 = a2;
      }
      else
      {
        v10 = (_QWORD *)*a2;
        v11 = *a2 + 1LL;
      }
      v5[2] = aAbcdefghijklmn_3[((unsigned __int64)*((unsigned __int8 *)v10 + v6 + 2) >> 6)
                              | (4LL * (*(_BYTE *)(v6 + v11) & 0xF))];
      v12 = a2;
      if ( a2[3] > 0xFu )
        v12 = (_QWORD *)*a2;
      v5[3] = aAbcdefghijklmn_3[*((_BYTE *)v12 + v6 + 2) & 0x3F];
      v5 += 4;
      v6 += 3LL;
    }
    while ( v6 < v4 - 2 );
  }
  if ( v6 < v4 )
  {
    v13 = a2;
    if ( a2[3] > 0xFu )
      v13 = (_QWORD *)*a2;
    *v5 = aAbcdefghijklmn_3[(unsigned __int64)*((unsigned __int8 *)v13 + v6) >> 2];
    if ( v6 == v4 - 1 )
    {
      v14 = a2;
      if ( a2[3] > 0xFu )
        v14 = (_QWORD *)*a2;
      v5[1] = aAbcdefghijklmn_3[16 * (*((_BYTE *)v14 + v6) & 3)];
      v15 = 61;
      v16 = v5 + 2;
    }
    else
    {
      if ( a2[3] <= 0xFu )
      {
        v18 = (char *)a2 + v6;
        v17 = a2;
      }
      else
      {
        v17 = (_QWORD *)*a2;
        v18 = (_BYTE *)(v6 + *a2);
      }
      v5[1] = aAbcdefghijklmn_3[((unsigned __int64)*((unsigned __int8 *)v17 + v6 + 1) >> 4) | (16LL * (*v18 & 3))];
      v16 = v5 + 2;
      v19 = a2;
      if ( a2[3] > 0xFu )
        v19 = (_QWORD *)*a2;
      v15 = aAbcdefghijklmn_3[4 * (*((_BYTE *)v19 + v6 + 1) & 0xF)];
    }
    *v16 = v15;
    v16[1] = 61;
  }
  v20 = a2[3];
  if ( v20 > 0xF )
  {
    v21 = v20 + 1;
    v22 = (char *)*a2;
    if ( v21 >= 0x1000 )
    {
      v23 = v21 + 39;
      v24 = *((char **)v22 - 1);
      v25 = (char *)(v22 - v24);
      if ( (unsigned __int64)(v25 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v25, v23);
      v22 = v24;
    }
    operator_delete(v22);
  }
  a2[2] = 0;
  a2[3] = 15;
  *(_BYTE *)a2 = 0;
  return a1;
}

