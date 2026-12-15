// RVA 0x35d770  size 772 B  kind function
// class -
// symbol sub_1E5DCF5D770  category unclassified
// body is Hex-Rays output, unmodified: 0035d770.c
// RVA 0x35D770  EA 0x1E5DCF5D770  size 772
// name sub_1E5DCF5D770
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF5D770(__int64 *a1, _QWORD *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rbp
  const void **v4; // rbx
  __int64 v6; // rsi
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rdi
  char *v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  char *v14; // r8
  char *v15; // rcx
  unsigned __int64 v16; // r14
  __int64 v17; // rax
  __int64 v18; // rdi
  unsigned __int64 v19; // r13
  __int64 v20; // r15
  _QWORD *v21; // r14
  const void *v22; // rdx
  _QWORD *v23; // rdx
  unsigned __int64 i; // rbp
  __int64 v25; // r14
  __int64 v26; // rdi
  _QWORD *v27; // rbx
  _QWORD *v28; // rdx
  _QWORD *v29; // rdx

  v3 = a3;
  v4 = (const void **)a2;
  v6 = *a1;
  v7 = (a1[2] - *a1) >> 6;
  if ( a3 > v7 )
  {
    if ( a3 > 0x3FFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v8 = v7 >> 1;
    if ( v7 <= 0x3FFFFFFFFFFFFFFLL - (v7 >> 1) )
    {
      v9 = v8 + v7;
      if ( v8 + v7 < a3 )
        v9 = a3;
    }
    else
    {
      v9 = 0x3FFFFFFFFFFFFFFLL;
    }
    v10 = 0;
    if ( v6 )
    {
      sub_1E5DCD0BE30(v6, a1[1]);
      v11 = (char *)*a1;
      v12 = (a1[2] - *a1) & 0xFFFFFFFFFFFFFFC0uLL;
      if ( v12 >= 0x1000 )
      {
        v13 = v12 + 39;
        v14 = *((char **)v11 - 1);
        v15 = (char *)(v11 - v14);
        if ( (unsigned __int64)(v15 - 8) > 0x1F )
          goto LABEL_51;
        v11 = v14;
      }
      operator_delete(v11);
      *a1 = 0;
      a1[1] = 0;
      a1[2] = 0;
    }
    if ( v9 > 0x3FFFFFFFFFFFFFFLL )
      goto LABEL_49;
    v16 = v9 << 6;
    if ( v16 < 0x1000 )
    {
      if ( v16 )
        v10 = sub_1E5DD09BEE4(v16);
      goto LABEL_19;
    }
    v7 = v16 + 39;
    if ( v16 + 39 < v16 )
LABEL_49:
      sub_1E5DCC05B10(v7, v8);
    v17 = sub_1E5DD09BEE4(v7);
    if ( v17 )
    {
      v10 = (v17 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
      *(_QWORD *)(v10 - 8) = v17;
LABEL_19:
      *a1 = v10;
      a1[1] = v10;
      for ( a1[2] = v16 + v10; v3; --v3 )
      {
        sub_1E5DCC0F400(v10, (__int64)v4);
        sub_1E5DCC0F400(v10 + 32, (__int64)(v4 + 4));
        v10 += 64LL;
        v4 += 8;
      }
      a1[1] = v10;
      return;
    }
LABEL_51:
    sub_1E5DD0C1FF4(v15, v13);
  }
  v18 = a1[1];
  v19 = (v18 - v6) >> 6;
  if ( a3 <= v19 )
  {
    v25 = v6 + (a3 << 6);
    if ( a3 )
    {
      v26 = v6 + 32;
      v27 = a2 + 7;
      do
      {
        v28 = v27 - 7;
        if ( (_QWORD *)v6 != v27 - 7 )
        {
          if ( *(v27 - 4) > 0xFu )
            v28 = (_QWORD *)*v28;
          sub_1E5DCC2A700(v6, v28, *(v27 - 5));
        }
        v29 = v27 - 3;
        if ( (_QWORD *)v26 != v27 - 3 )
        {
          if ( *v27 > 0xFu )
            v29 = (_QWORD *)*v29;
          sub_1E5DCC2A700(v26, v29, *(v27 - 1));
        }
        v6 += 64;
        v26 += 64;
        v27 += 8;
        --v3;
      }
      while ( v3 );
    }
    sub_1E5DCD0BE30(v25, a1[1]);
    a1[1] = v25;
  }
  else
  {
    if ( v6 != v18 )
    {
      v20 = v6 + 32;
      v21 = a2 + 7;
      do
      {
        if ( (const void **)v6 != v4 )
        {
          v22 = v4;
          if ( *(v21 - 4) > 0xFu )
            v22 = *v4;
          sub_1E5DCC2A700(v6, v22, *(v21 - 5));
        }
        v23 = v21 - 3;
        if ( (_QWORD *)v20 != v21 - 3 )
        {
          if ( *v21 > 0xFu )
            v23 = (_QWORD *)*v23;
          sub_1E5DCC2A700(v20, v23, *(v21 - 1));
        }
        v6 += 64;
        v20 += 64;
        v4 += 8;
        v21 += 8;
        v18 = a1[1];
      }
      while ( v6 != v18 );
    }
    for ( i = v3 - v19; i; --i )
    {
      sub_1E5DCC0F400(v18, (__int64)v4);
      sub_1E5DCC0F400(v18 + 32, (__int64)(v4 + 4));
      v18 += 64;
      v4 += 8;
    }
    a1[1] = v18;
  }
}

