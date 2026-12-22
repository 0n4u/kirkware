// RVA 0x4dd830  size 1749 B  kind function
// class -
// symbol sub_1E5DD0DD830  category unclassified
// body is Hex-Rays output, unmodified: 004dd830.c
// RVA 0x4DD830  EA 0x1E5DD0DD830  size 1749
// name sub_1E5DD0DD830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *sub_1E5DD0DD830()
{
  unsigned __int64 v0; // rbp
  __int64 v1; // r13
  size_t v2; // rbx
  _QWORD *v3; // rdi
  int v4; // r12d
  __int64 v5; // rsi
  _QWORD *v6; // rax
  __int64 *v7; // r14
  char *v8; // r15
  __int64 v9; // rax
  unsigned __int64 v10; // rbp
  __int64 *v11; // r14
  __int64 v12; // rax
  unsigned __int64 v13; // rbp
  __int64 *v14; // r14
  __int64 v15; // rax
  unsigned __int64 v16; // rbp
  __int64 *v17; // r14
  __int64 v18; // rax
  unsigned __int64 v19; // rbp
  __int64 *v20; // r14
  __int64 v21; // rax
  unsigned __int64 v22; // rbp
  __int64 v23; // rax
  size_t v24; // rbx
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // rax
  unsigned __int64 v28; // rbx
  _QWORD *v29; // r14
  char *v30; // rcx
  __int64 v31; // rax
  _QWORD *v32; // r14
  unsigned __int64 i; // rbp
  char *v34; // rcx
  __int64 v35; // rax
  _QWORD *v36; // r14
  unsigned __int64 j; // rbp
  char *v38; // rcx
  __int64 v39; // rax
  _QWORD *v40; // r14
  unsigned __int64 k; // rbp
  char *v42; // rcx
  __int64 v43; // rax
  _QWORD *v44; // r14
  unsigned __int64 m; // rbp
  char *v46; // rcx
  __int64 v47; // rax
  char *v48; // rcx
  __int64 v49; // rax
  unsigned __int64 n; // rbx
  char *v51; // rcx
  __int64 v52; // rax
  unsigned __int64 ii; // rbx
  char *v54; // rcx
  __int64 v55; // rax
  unsigned __int64 jj; // rbx
  char *v57; // rcx
  __int64 v58; // rax
  _QWORD v60[3]; // [rsp+30h] [rbp-48h] BYREF
  char v61; // [rsp+48h] [rbp-30h]

  sub_1E5DD0C6E88(v60, nullptr);
  v0 = 0;
  v1 = 0;
  v2 = 704;
  v3 = nullptr;
  v4 = 0;
  v5 = *(_QWORD *)(v60[1] + 288LL);
  while ( v4 != 1 )
  {
LABEL_5:
    v7 = (__int64 *)v5;
    v8 = (char *)v3 - v5;
    do
    {
      if ( v4 == 1 )
      {
        *(__int64 *)((char *)v7 + (_QWORD)v8) = (__int64)v3 + v2;
        if ( (unsigned int)sub_1E5DD0D2DD0((_BYTE *)v3 + v2, v1 - v2, *v7) )
          goto LABEL_126;
      }
      v9 = -1;
      do
        ++v9;
      while ( *(_BYTE *)(*v7 + v9) );
      ++v0;
      v2 += v9 + 1;
      ++v7;
    }
    while ( v0 < 7 );
    v10 = 0;
    v11 = (__int64 *)(v5 + 56);
    do
    {
      if ( v4 == 1 )
      {
        *(_QWORD *)&v8[(_QWORD)v11] = (char *)v3 + v2;
        if ( (unsigned int)sub_1E5DD0D2DD0((_BYTE *)v3 + v2, v1 - v2, *v11) )
          goto LABEL_126;
      }
      v12 = -1;
      do
        ++v12;
      while ( *(_BYTE *)(*v11 + v12) );
      ++v10;
      v2 += v12 + 1;
      ++v11;
    }
    while ( v10 < 7 );
    v13 = 0;
    v14 = (__int64 *)(v5 + 112);
    do
    {
      if ( v4 == 1 )
      {
        *(_QWORD *)&v8[(_QWORD)v14] = (char *)v3 + v2;
        if ( (unsigned int)sub_1E5DD0D2DD0((_BYTE *)v3 + v2, v1 - v2, *v14) )
          goto LABEL_126;
      }
      v15 = -1;
      do
        ++v15;
      while ( *(_BYTE *)(*v14 + v15) );
      ++v13;
      v2 += v15 + 1;
      ++v14;
    }
    while ( v13 < 0xC );
    v16 = 0;
    v17 = (__int64 *)(v5 + 208);
    do
    {
      if ( v4 == 1 )
      {
        *(_QWORD *)&v8[(_QWORD)v17] = (char *)v3 + v2;
        if ( (unsigned int)sub_1E5DD0D2DD0((_BYTE *)v3 + v2, v1 - v2, *v17) )
          goto LABEL_126;
      }
      v18 = -1;
      do
        ++v18;
      while ( *(_BYTE *)(*v17 + v18) );
      ++v16;
      v2 += v18 + 1;
      ++v17;
    }
    while ( v16 < 0xC );
    v19 = 0;
    v20 = (__int64 *)(v5 + 304);
    do
    {
      if ( v4 == 1 )
      {
        *(_QWORD *)&v8[(_QWORD)v20] = (char *)v3 + v2;
        if ( (unsigned int)sub_1E5DD0D2DD0((_BYTE *)v3 + v2, v1 - v2, *v20) )
          goto LABEL_126;
      }
      v21 = -1;
      do
        ++v21;
      while ( *(_BYTE *)(*v20 + v21) );
      ++v19;
      v2 += v21 + 1;
      ++v20;
    }
    while ( v19 < 2 );
    if ( v4 == 1 )
    {
      v3[40] = (char *)v3 + v2;
      v22 = 0;
      if ( (unsigned int)sub_1E5DD0D2DD0((_BYTE *)v3 + v2, v1 - v2, *(_QWORD *)(v5 + 320)) )
        goto LABEL_126;
    }
    else
    {
      v22 = 0;
    }
    v23 = -1;
    do
      ++v23;
    while ( *(_BYTE *)(*(_QWORD *)(v5 + 320) + v23) );
    v24 = v23 + v2 + 1;
    if ( v4 == 1 )
    {
      v3[41] = (char *)v3 + v24;
      if ( (unsigned int)sub_1E5DD0D2DD0((_BYTE *)v3 + v24, v1 - v24, *(_QWORD *)(v5 + 328)) )
        goto LABEL_126;
    }
    v25 = -1;
    do
      ++v25;
    while ( *(_BYTE *)(*(_QWORD *)(v5 + 328) + v25) );
    v26 = v25 + v24 + 1;
    if ( v4 == 1 )
    {
      v3[42] = (char *)v3 + v26;
      if ( (unsigned int)sub_1E5DD0D2DD0((_BYTE *)v3 + v26, v1 - v26, *(_QWORD *)(v5 + 336)) )
        goto LABEL_126;
    }
    v27 = -1;
    do
      ++v27;
    while ( *(_BYTE *)(*(_QWORD *)(v5 + 336) + v27) );
    v28 = v27 + v26 + 1;
    if ( v4 == 1 )
      v3[43] = *(unsigned int *)(v5 + 344);
    v29 = (_QWORD *)(v5 + 352);
    do
    {
      while ( (v28 & 1) != 0 )
        ++v28;
      if ( v4 == 1 )
      {
        v30 = (char *)v3 + 2 * (v28 >> 1);
        *(_QWORD *)((char *)v3 + (_QWORD)v29 - v5) = v30;
        if ( (unsigned int)sub_1E5DD0E6670(v30, (v1 - v28) >> 1) )
          goto LABEL_126;
      }
      v31 = -1;
      do
        ++v31;
      while ( *(_WORD *)(*v29 + 2 * v31) );
      ++v22;
      v28 += 2 * v31 + 2;
      ++v29;
    }
    while ( v22 < 7 );
    v32 = (_QWORD *)(v5 + 408);
    for ( i = 0; i < 7; ++i )
    {
      while ( (v28 & 1) != 0 )
        ++v28;
      if ( v4 == 1 )
      {
        v34 = (char *)v3 + 2 * (v28 >> 1);
        *(_QWORD *)((char *)v3 + (_QWORD)v32 - v5) = v34;
        if ( (unsigned int)sub_1E5DD0E6670(v34, (v1 - v28) >> 1) )
          goto LABEL_126;
      }
      v35 = -1;
      do
        ++v35;
      while ( *(_WORD *)(*v32 + 2 * v35) );
      v28 += 2 * v35 + 2;
      ++v32;
    }
    v36 = (_QWORD *)(v5 + 464);
    for ( j = 0; j < 0xC; ++j )
    {
      while ( (v28 & 1) != 0 )
        ++v28;
      if ( v4 == 1 )
      {
        v38 = (char *)v3 + 2 * (v28 >> 1);
        *(_QWORD *)((char *)v3 + (_QWORD)v36 - v5) = v38;
        if ( (unsigned int)sub_1E5DD0E6670(v38, (v1 - v28) >> 1) )
          goto LABEL_126;
      }
      v39 = -1;
      do
        ++v39;
      while ( *(_WORD *)(*v36 + 2 * v39) );
      v28 += 2 * v39 + 2;
      ++v36;
    }
    v40 = (_QWORD *)(v5 + 560);
    for ( k = 0; k < 0xC; ++k )
    {
      while ( (v28 & 1) != 0 )
        ++v28;
      if ( v4 == 1 )
      {
        v42 = (char *)v3 + 2 * (v28 >> 1);
        *(_QWORD *)((char *)v3 + (_QWORD)v40 - v5) = v42;
        if ( (unsigned int)sub_1E5DD0E6670(v42, (v1 - v28) >> 1) )
          goto LABEL_126;
      }
      v43 = -1;
      do
        ++v43;
      while ( *(_WORD *)(*v40 + 2 * v43) );
      v28 += 2 * v43 + 2;
      ++v40;
    }
    v44 = (_QWORD *)(v5 + 656);
    for ( m = 0; m < 2; ++m )
    {
      while ( (v28 & 1) != 0 )
        ++v28;
      if ( v4 == 1 )
      {
        v46 = (char *)v3 + 2 * (v28 >> 1);
        *(_QWORD *)((char *)v3 + (_QWORD)v44 - v5) = v46;
        if ( (unsigned int)sub_1E5DD0E6670(v46, (v1 - v28) >> 1) )
          goto LABEL_126;
      }
      v47 = -1;
      do
        ++v47;
      while ( *(_WORD *)(*v44 + 2 * v47) );
      v28 += 2 * v47 + 2;
      ++v44;
    }
    while ( (v28 & 1) != 0 )
      ++v28;
    if ( v4 == 1 )
    {
      v48 = (char *)v3 + 2 * (v28 >> 1);
      v3[84] = v48;
      v0 = 0;
      if ( (unsigned int)sub_1E5DD0E6670(v48, (v1 - v28) >> 1) )
        goto LABEL_126;
    }
    else
    {
      v0 = 0;
    }
    v49 = -1;
    do
      ++v49;
    while ( *(_WORD *)(*(_QWORD *)(v5 + 672) + 2 * v49) );
    for ( n = v28 + 2 * v49 + 2; (n & 1) != 0; ++n )
      ;
    if ( v4 == 1 )
    {
      v51 = (char *)v3 + 2 * (n >> 1);
      v3[85] = v51;
      if ( (unsigned int)sub_1E5DD0E6670(v51, (v1 - n) >> 1) )
        goto LABEL_126;
    }
    v52 = -1;
    do
      ++v52;
    while ( *(_WORD *)(*(_QWORD *)(v5 + 680) + 2 * v52) );
    for ( ii = n + 2 * v52 + 2; (ii & 1) != 0; ++ii )
      ;
    if ( v4 == 1 )
    {
      v54 = (char *)v3 + 2 * (ii >> 1);
      v3[86] = v54;
      if ( (unsigned int)sub_1E5DD0E6670(v54, (v1 - ii) >> 1) )
        goto LABEL_126;
    }
    v55 = -1;
    do
      ++v55;
    while ( *(_WORD *)(*(_QWORD *)(v5 + 688) + 2 * v55) );
    for ( jj = ii + 2 * v55 + 2; (jj & 1) != 0; ++jj )
      ;
    if ( v4 == 1 )
    {
      v57 = (char *)v3 + 2 * (jj >> 1);
      v3[87] = v57;
      if ( (unsigned int)sub_1E5DD0E6670(v57, (v1 - jj) >> 1) )
LABEL_126:
        invalid_parameter_noinfo_noreturn();
    }
    v58 = -1;
    do
      ++v58;
    while ( *(_WORD *)(*(_QWORD *)(v5 + 696) + 2 * v58) );
    ++v4;
    v2 = jj + 2 * v58 + 2;
    if ( v4 >= 2 )
      goto LABEL_122;
  }
  v6 = (_QWORD *)sub_1E5DD0E0740(v2);
  v3 = v6;
  if ( v6 )
  {
    memset(v6, 0, v2);
    v1 = v2;
    v2 = 704;
    goto LABEL_5;
  }
  v3 = nullptr;
LABEL_122:
  if ( v61 )
    *(_DWORD *)(v60[0] + 936LL) &= ~2u;
  return v3;
}

