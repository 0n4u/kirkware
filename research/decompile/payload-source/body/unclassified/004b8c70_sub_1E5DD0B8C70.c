// RVA 0x4b8c70  size 672 B  kind function
// class -
// symbol sub_1E5DD0B8C70  category unclassified
// body is Hex-Rays output, unmodified: 004b8c70.c
// RVA 0x4B8C70  EA 0x1E5DD0B8C70  size 672
// name sub_1E5DD0B8C70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DD0B8C70(void **a1, _QWORD *a2, __int64 a3, _BYTE *a4, _BYTE *a5)
{
  void **v7; // r14
  _QWORD *v8; // rax
  size_t v9; // r12
  size_t v10; // r15
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rbx
  size_t v13; // rbp
  __int64 v14; // rax
  __int64 v15; // rax
  unsigned __int64 v16; // rdx
  void *v17; // rcx
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  __int128 *v20; // rdi
  char *v21; // rdi
  size_t v22; // r8
  unsigned __int64 v23; // rdx
  char *v24; // rcx
  char *v25; // rsi
  __int128 v27; // [rsp+30h] [rbp-68h] BYREF
  size_t v28; // [rsp+40h] [rbp-58h]
  unsigned __int64 v29; // [rsp+48h] [rbp-50h]

  v7 = a1;
  v8 = a1;
  if ( (unsigned __int64)a1[3] > 0xF )
    v8 = *a1;
  v9 = a3 - (_QWORD)v8;
  v27 = 0;
  v10 = 0;
  v11 = 15;
  v29 = 15;
  if ( a4 == a5 )
  {
    v12 = 0;
    v28 = 0;
    LOBYTE(v27) = 0;
    goto LABEL_23;
  }
  v13 = a5 - a4;
  v28 = 0;
  if ( (unsigned __int64)(a5 - a4) > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( v13 <= 0xF )
  {
    v18 = v27;
  }
  else
  {
    v11 = v13 | 0xF;
    if ( (v13 | 0xF) > 0x7FFFFFFFFFFFFFFFLL )
    {
      v11 = 0x7FFFFFFFFFFFFFFFLL;
      v14 = 0x8000000000000027uLL;
LABEL_9:
      v15 = sub_1E5DD09BEE4(v14);
      v17 = (void *)v15;
      if ( !v15 )
        goto LABEL_43;
      v18 = (v15 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
      *(_QWORD *)(v18 - 8) = v17;
      *(_QWORD *)&v27 = v18;
      v29 = v11;
      goto LABEL_20;
    }
    if ( v11 < 0x16 )
      v11 = 22;
    v19 = v11 + 1;
    if ( v11 + 1 >= 0x1000 )
    {
      v14 = v11 + 40;
      if ( v11 + 40 < v11 + 1 )
        sub_1E5DCC05B10(v19, a2);
      goto LABEL_9;
    }
    if ( v11 == -1 )
    {
      v18 = 0;
      *(_QWORD *)&v27 = 0;
      v29 = -1;
    }
    else
    {
      v18 = sub_1E5DD09BEE4(v19);
      *(_QWORD *)&v27 = v18;
      v29 = v11;
    }
  }
LABEL_20:
  v20 = &v27;
  if ( v11 > 0xF )
    v20 = (__int128 *)v18;
  memmove(v20, a4, v13);
  v28 = v13;
  *((_BYTE *)v20 + v13) = 0;
  v11 = v29;
  v12 = v28;
LABEL_23:
  v21 = (char *)&v27;
  if ( v11 > 0xF )
    v21 = (char *)v27;
  v22 = (size_t)v7[2];
  if ( v22 < v9 )
    sub_1E5DCC20E30(a1, a2, v22);
  v23 = (unsigned __int64)v7[3];
  v24 = (char *)v7;
  if ( v12 > v23 - v22 )
  {
    sub_1E5DCF5DD60(v7, v12, 0, v9, v21, v12);
  }
  else
  {
    v7[2] = (void *)(v22 + v12);
    if ( v23 > 0xF )
      v24 = (char *)*v7;
    v25 = &v24[v9];
    if ( &v21[v12] <= &v24[v9] || v21 > &v24[v22] )
    {
      v10 = v12;
    }
    else if ( v25 > v21 )
    {
      v10 = v25 - v21;
    }
    memmove(&v25[v12], v25, v22 - v9 + 1);
    memmove(v25, v21, v10);
    memmove(&v25[v10], &v21[v10 + v12], v12 - v10);
  }
  if ( v29 > 0xF )
  {
    v17 = (void *)v27;
    if ( v29 + 1 < 0x1000
      || (v16 = v29 + 40, v17 = *(void **)(v27 - 8), (unsigned __int64)(v27 - (_QWORD)v17 - 8) <= 0x1F) )
    {
      operator_delete(v17);
      goto LABEL_40;
    }
LABEL_43:
    sub_1E5DD0C1FF4(v17, v16);
  }
LABEL_40:
  if ( (unsigned __int64)v7[3] > 0xF )
    v7 = (void **)*v7;
  *a2 = (char *)v7 + v9;
  return a2;
}

