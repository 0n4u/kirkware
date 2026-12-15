// RVA 0x271720  size 2682 B  kind function
// class -
// symbol sub_1E5DCE71720  category unclassified
// body is Hex-Rays output, unmodified: 00271720.c
// RVA 0x271720  EA 0x1E5DCE71720  size 2682
// name sub_1E5DCE71720
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE71720(__int64 a1, char a2)
{
  unsigned __int8 *v3; // r11
  unsigned __int8 *v4; // r14
  _QWORD *v5; // rsi
  int v6; // edi
  __int64 v7; // r9
  unsigned __int8 v8; // r9
  unsigned __int8 *v9; // rdx
  unsigned __int8 *v10; // rdx
  _QWORD *i; // r8
  __int64 v12; // r12
  unsigned __int8 *v13; // r11
  unsigned __int8 *v14; // rsi
  _QWORD *v15; // r14
  int v16; // edi
  __int64 v17; // r9
  unsigned __int8 v18; // r9
  unsigned __int8 *v19; // r9
  unsigned __int8 *v20; // rdx
  _QWORD *v21; // r8
  _QWORD *v22; // r11
  unsigned __int8 *v23; // r9
  int v24; // edi
  __int64 v25; // r9
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rdi
  unsigned __int8 *v28; // r9
  unsigned __int8 *v29; // r9
  _QWORD *v30; // rsi
  int v31; // r14d
  unsigned __int8 *v32; // r9
  unsigned __int8 *v33; // r11
  __int64 v34; // rdi
  void **v35; // rax
  _QWORD *v37; // r11
  unsigned __int8 *v38; // r9
  unsigned __int8 *v39; // r9
  int v40; // edi
  __int64 v41; // r9
  _QWORD *v42; // r11
  unsigned __int8 *v43; // r9
  unsigned __int8 *v44; // r9
  unsigned __int8 *v45; // r9
  _QWORD *k; // rdx
  unsigned __int64 v47; // rsi
  __int64 v48; // rdi
  unsigned __int64 v49; // rax
  unsigned __int8 *v50; // rdx
  _QWORD *j; // r8
  __int128 v52; // [rsp+30h] [rbp-50h] BYREF
  __int64 v53; // [rsp+40h] [rbp-40h]
  __int64 v54; // [rsp+48h] [rbp-38h]
  __int128 v55; // [rsp+50h] [rbp-30h] BYREF
  __m128i si128; // [rsp+60h] [rbp-20h]

  v3 = *(unsigned __int8 **)(a1 + 128);
  v4 = *(unsigned __int8 **)(a1 + 120);
  if ( v3 != v4 )
  {
    v5 = *(_QWORD **)(a1 + 8);
    v6 = *(_DWORD *)(a1 + 84);
    do
    {
      v7 = *v3;
      if ( ((v6 & 0x3FF) == 0 || ((unsigned __int16)v6 & *(_WORD *)(*v5 + 2 * v7 + 516) & 0x3FF) == 0)
        && ((v6 & 0x400) == 0 || (_BYTE)v7 != 95)
        && ((v6 & 0x2000) == 0 || (unsigned __int8)(v7 - 10) > 3u)
        && ((v6 & 0x1000) == 0 || !sub_1E5DCE6C570(v5, v7, 8u) || sub_1E5DCE6C570(v5, v8, 0x2000u)) )
      {
        break;
      }
      *(_QWORD *)(a1 + 128) = ++v3;
    }
    while ( v3 != v4 );
  }
  v9 = *(unsigned __int8 **)(a1 + 128);
  if ( v9 == v4 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x203) != 0 )
      goto LABEL_76;
    v10 = v9 - 1;
    *(_QWORD *)(a1 + 128) = v10;
    for ( i = *(_QWORD **)(a1 + 8); *(_BYTE *)(*v10 + *i + 4LL) != 15; *(_QWORD *)(a1 + 128) = v10 )
      --v10;
    return sub_1E5DCE6EEB0(a1);
  }
  v12 = sub_1E5DCE78C70(a1 + 128, v4, 10);
  if ( v12 < 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x203) != 0 )
    {
LABEL_76:
      v55 = 0;
      v47 = operator_new(0x30u);
      *(_QWORD *)&v55 = v47;
      si128.m128i_i64[0] = 35;
      si128.m128i_i64[1] = 47;
      strcpy((char *)v47, "Missing } in quantified repetition.");
      v48 = *(_QWORD *)(a1 + 128) - *(_QWORD *)(a1 + 112);
      v52 = 0;
      v49 = operator_new(0x30u);
      *(_QWORD *)&v52 = v49;
      v53 = 35;
      v54 = 47;
      *(_OWORD *)v49 = *(_OWORD *)v47;
      *(_OWORD *)(v49 + 16) = *(_OWORD *)(v47 + 16);
      *(_DWORD *)(v49 + 32) = *(_DWORD *)(v47 + 32);
      sub_1E5DCE6FF70((_QWORD *)a1, 9, v48, (void **)&v52, v48);
      operator_delete((LPVOID)v47);
      return 0;
    }
    v50 = (unsigned __int8 *)(*(_QWORD *)(a1 + 128) - 1LL);
    *(_QWORD *)(a1 + 128) = v50;
    for ( j = *(_QWORD **)(a1 + 8); *(_BYTE *)(*v50 + *j + 4LL) != 15; *(_QWORD *)(a1 + 128) = v50 )
      --v50;
    return sub_1E5DCE6EEB0(a1);
  }
  v13 = *(unsigned __int8 **)(a1 + 128);
  v14 = *(unsigned __int8 **)(a1 + 120);
  if ( v13 != v14 )
  {
    v15 = *(_QWORD **)(a1 + 8);
    v16 = *(_DWORD *)(a1 + 84);
    do
    {
      v17 = *v13;
      if ( ((v16 & 0x3FF) == 0 || ((unsigned __int16)v16 & *(_WORD *)(*v15 + 2 * v17 + 516) & 0x3FF) == 0)
        && ((v16 & 0x400) == 0 || (_BYTE)v17 != 95)
        && ((v16 & 0x2000) == 0 || (unsigned __int8)(v17 - 10) > 3u)
        && ((v16 & 0x1000) == 0 || !sub_1E5DCE6C570(v15, v17, 8u) || sub_1E5DCE6C570(v15, v18, 0x2000u)) )
      {
        break;
      }
      *(_QWORD *)(a1 + 128) = ++v13;
    }
    while ( v13 != v14 );
  }
  v19 = *(unsigned __int8 **)(a1 + 128);
  if ( v19 == v14 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x203) != 0 )
      goto LABEL_76;
    v20 = v19 - 1;
    *(_QWORD *)(a1 + 128) = v19 - 1;
    v21 = *(_QWORD **)(a1 + 8);
    if ( *(_BYTE *)(*(v19 - 1) + *v21 + 4LL) != 15 )
    {
      do
        *(_QWORD *)(a1 + 128) = --v20;
      while ( *(_BYTE *)(*v20 + *v21 + 4LL) != 15 );
    }
    return sub_1E5DCE6EEB0(a1);
  }
  v22 = *(_QWORD **)(a1 + 8);
  if ( *(_BYTE *)(*v19 + *v22 + 4LL) == 27 )
  {
    v23 = v19 + 1;
    *(_QWORD *)(a1 + 128) = v23;
    if ( v23 == v14 )
    {
LABEL_42:
      if ( (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x203) != 0 )
        goto LABEL_76;
      v28 = v23 - 1;
      for ( *(_QWORD *)(a1 + 128) = v28; *(_BYTE *)(*v28 + *v22 + 4LL) != 15; *(_QWORD *)(a1 + 128) = v28 )
        --v28;
      return sub_1E5DCE6EEB0(a1);
    }
    v24 = *(_DWORD *)(a1 + 84);
    while ( sub_1E5DCE6C570(v22, *v23, v24) )
    {
      v23 = (unsigned __int8 *)(v25 + 1);
      *(_QWORD *)(a1 + 128) = v23;
      if ( v23 == v14 )
        goto LABEL_42;
    }
    v26 = sub_1E5DCE78C70(a1 + 128, v14, 10);
    v27 = -1;
    if ( v26 <= 0x7FFFFFFFFFFFFFFELL )
      v27 = v26;
  }
  else
  {
    v27 = v12;
  }
  v29 = *(unsigned __int8 **)(a1 + 128);
  if ( v29 == *(unsigned __int8 **)(a1 + 120) )
  {
LABEL_55:
    if ( (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x203) != 0 )
      goto LABEL_76;
    v45 = v29 - 1;
    *(_QWORD *)(a1 + 128) = v45;
    for ( k = *(_QWORD **)(a1 + 8); *(_BYTE *)(*v45 + *k + 4LL) != 15; *(_QWORD *)(a1 + 128) = v45 )
      --v45;
    return sub_1E5DCE6EEB0(a1);
  }
  v30 = *(_QWORD **)(a1 + 8);
  v31 = *(_DWORD *)(a1 + 84);
  while ( sub_1E5DCE6C570(v30, *v29, v31) )
  {
    v29 = v32 + 1;
    *(_QWORD *)(a1 + 128) = v29;
    if ( v29 == v33 )
      goto LABEL_55;
  }
  if ( a2 )
  {
    if ( *(_BYTE *)(**(_QWORD **)(a1 + 8) + *v32 + 4LL) != 12 || (++v32, *(_QWORD *)(a1 + 128) = v32, v32 == v33) )
    {
      v55 = 0;
      *(_QWORD *)&v55 = operator_new(0x30u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AC0);
      strcpy((char *)v55, "Missing } in quantified repetition.");
      v34 = *(_QWORD *)(a1 + 128) - *(_QWORD *)(a1 + 112);
      v35 = (void **)sub_1E5DCC0F400((__int64)&v52, (__int64)&v55);
      sub_1E5DCE6FF70((_QWORD *)a1, 9, v34, v35, v34);
      if ( si128.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v55, (void *)v55, si128.m128i_i64[1]);
      return 0;
    }
  }
  v37 = *(_QWORD **)(a1 + 8);
  if ( *(_BYTE *)(*v32 + *v37 + 4LL) != 16 )
  {
    v44 = v32 - 1;
    for ( *(_QWORD *)(a1 + 128) = v44; *(_BYTE *)(*v44 + *v37 + 4LL) != 15; *(_QWORD *)(a1 + 128) = v44 )
      --v44;
    return sub_1E5DCE6EEB0(a1);
  }
  v38 = v32 + 1;
  *(_QWORD *)(a1 + 128) = v38;
  if ( v12 <= v27 )
    return sub_1E5DCE710B0(a1, v12, v27);
  v39 = v38 - 2;
  *(_QWORD *)(a1 + 128) = v39;
  v40 = *(_DWORD *)(a1 + 80);
  if ( sub_1E5DCE6C570(v37, *v39, v40) )
  {
    do
    {
      v43 = (unsigned __int8 *)(v41 - 1);
      *(_QWORD *)(a1 + 128) = v43;
    }
    while ( sub_1E5DCE6C570(v42, *v43, v40) );
  }
  *(_QWORD *)(a1 + 128) = v41 + 1;
  sub_1E5DCE6E650(a1, 0xAu, v41 + 1 - *(_QWORD *)(a1 + 112));
  return 0;
}

