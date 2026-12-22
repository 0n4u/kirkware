// RVA 0x240f70  size 530 B  kind function
// class -
// symbol sub_1E5DCE40F70  category unclassified
// body is Hex-Rays output, unmodified: 00240f70.c
// RVA 0x240F70  EA 0x1E5DCE40F70  size 530
// name sub_1E5DCE40F70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE40F70(__int64 a1, char *a2, char *a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rbp
  _BYTE *v8; // r13
  char *v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rsi
  char *v16; // r15
  unsigned __int64 v17; // rcx
  char *v18; // r8
  size_t v19; // r8
  const void *v20; // rdx
  char *v21; // rcx
  __int64 v22; // r13
  unsigned __int64 v23; // r15
  signed __int64 v24; // rbx
  signed __int64 v25; // rbx
  __int64 v26; // [rsp+68h] [rbp+10h]
  __int64 v27; // [rsp+78h] [rbp+20h]

  if ( a4 )
  {
    v4 = a4;
    v8 = *(_BYTE **)a1;
    v9 = *(char **)(a1 + 8);
    v10 = *(_QWORD *)(a1 + 16);
    if ( a4 <= (v10 - (__int64)v9) >> 3 )
    {
      v22 = 8 * a4;
      v23 = (v9 - a2) >> 3;
      if ( a4 >= v23 )
      {
        memmove(&a2[v22], a2, v9 - a2);
        *(_QWORD *)(a1 + 8) = &a2[8 * v23 + v22];
        v25 = a2 - a3;
        do
        {
          *(_QWORD *)&a3[v25] = *(_QWORD *)a3;
          a3 += 8;
          --v4;
        }
        while ( v4 );
      }
      else
      {
        memmove(*(void **)(a1 + 8), &v9[-v22], 8 * a4);
        *(_QWORD *)(a1 + 8) = &v9[8 * (v22 >> 3)];
        memmove(&a2[v22], a2, &v9[-v22] - a2);
        v24 = a2 - a3;
        do
        {
          *(_QWORD *)&a3[v24] = *(_QWORD *)a3;
          a3 += 8;
          --v4;
        }
        while ( v4 );
      }
    }
    else
    {
      v11 = (v9 - v8) >> 3;
      if ( a4 > 0x1FFFFFFFFFFFFFFFLL - v11 )
        sub_1E5DCC21F50();
      v12 = v11 + a4;
      v27 = v11 + a4;
      v13 = (v10 - (__int64)v8) >> 3;
      v14 = v13 >> 1;
      if ( v13 <= 0x1FFFFFFFFFFFFFFFLL - (v13 >> 1) )
      {
        v15 = v12;
        if ( v14 + v13 >= v12 )
          v15 = v14 + v13;
        if ( v15 > 0x1FFFFFFFFFFFFFFFLL )
          sub_1E5DCC05B10(v14, v13);
      }
      else
      {
        v15 = 0x1FFFFFFFFFFFFFFFLL;
      }
      v16 = (char *)operator_new(8 * v15);
      v26 = (a2 - v8) >> 3;
      v17 = v4;
      v18 = &v16[8 * v26 - (_QWORD)a3];
      do
      {
        *(_QWORD *)&a3[(_QWORD)v18] = *(_QWORD *)a3;
        a3 += 8;
        --v17;
      }
      while ( v17 );
      if ( v4 == 1 && a2 == v9 )
      {
        v19 = v9 - v8;
        v20 = v8;
        v21 = v16;
      }
      else
      {
        memmove(v16, v8, a2 - v8);
        v21 = &v16[8 * v4 + 8 * v26];
        v19 = v9 - a2;
        v20 = a2;
      }
      memmove(v21, v20, v19);
      sub_1E5DCC50890(a1, (__int64)v16, v27, v15);
    }
  }
}

