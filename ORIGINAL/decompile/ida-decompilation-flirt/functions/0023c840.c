// RVA 0x23C840  EA 0x1E5DCE3C840  size 2111
// name sub_1E5DCE3C840
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE3C840(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 i; // rcx
  __int64 v5; // rax
  __int64 *v6; // r14
  __int64 *j; // rdi
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v11; // r9
  __int64 v12; // rcx
  float v13; // xmm1_4
  int v14; // xmm0_4
  float *v15; // rax
  float v16; // xmm6_4
  float v17; // xmm8_4
  float *v18; // rax
  float v19; // xmm7_4
  float v20; // xmm9_4
  float v21; // xmm6_4
  float v22; // xmm7_4
  char *v23; // rbx
  unsigned __int64 v24; // rdi
  char *v25; // rcx
  char *jj; // rdx
  signed __int64 v27; // rbx
  char **v28; // rdi
  unsigned __int64 v29; // r8
  unsigned __int64 v30; // rdi
  signed __int64 v31; // rbx
  __int64 v32; // r15
  __int64 v33; // rdi
  _BYTE *v34; // r14
  void *v35; // rbx
  signed __int64 v36; // rsi
  unsigned __int64 v37; // rcx
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // rax
  __int64 v40; // r12
  _QWORD *v41; // rdi
  const void *v42; // rdx
  _QWORD *v43; // rcx
  char *v44; // r8
  void *v45; // rcx
  char *v46; // rbx
  unsigned __int64 v47; // rsi
  char *v48; // rcx
  char *m; // rdi
  signed __int64 v50; // rbx
  unsigned __int64 v51; // rdx
  unsigned __int64 v52; // rsi
  signed __int64 v53; // rbx
  char *v54; // rbx
  __int64 v55; // rax
  char *n; // rsi
  __int64 v57; // rax
  __int64 v58; // rax
  char *ii; // rsi
  __int64 v60; // rax
  char *v61; // r9
  char *v62; // rcx
  char *v63; // r8
  char *v64; // rdx
  _QWORD *v65; // rdi
  size_t v66; // rbx
  void *v67; // rcx
  void *v68; // rcx
  float v69; // [rsp+30h] [rbp-59h] BYREF
  float v70; // [rsp+34h] [rbp-55h]
  float v71; // [rsp+38h] [rbp-51h]
  float v72; // [rsp+3Ch] [rbp-4Dh]
  void *Src[2]; // [rsp+40h] [rbp-49h]
  char *v74; // [rsp+50h] [rbp-39h]
  __int128 v75; // [rsp+58h] [rbp-31h] BYREF
  __int64 v76; // [rsp+68h] [rbp-21h]
  __int64 v77; // [rsp+F0h] [rbp+67h] BYREF
  __int64 k; // [rsp+100h] [rbp+77h]

  if ( *(_BYTE *)(a1 + 19) )
  {
    v2 = *(_QWORD *)(a1 + 8);
    v3 = *(_QWORD *)(v2 + 704);
    for ( i = *(_QWORD *)(v2 + 696); i != v3; i += 8 )
      *(_BYTE *)(*(_QWORD *)i + 17LL) = 0;
    v5 = *(_QWORD *)(v2 + 696);
    if ( v5 != *(_QWORD *)(v2 + 704) )
      *(_QWORD *)(v2 + 704) = v5;
    v6 = *(__int64 **)(a1 + 48);
    for ( j = *(__int64 **)(a1 + 40); j != v6; ++j )
    {
      v77 = *j;
      v8 = v77;
      sub_1E5DCC4D040((const void **)(*(_QWORD *)(a1 + 8) + 696LL), &v77);
      *(_BYTE *)(v8 + 17) = 1;
    }
    v9 = *(_QWORD *)(a1 + 40);
    if ( v9 != *(_QWORD *)(a1 + 48) )
      *(_QWORD *)(a1 + 48) = v9;
    *(_BYTE *)(a1 + 19) = 0;
  }
  if ( !*(_BYTE *)(a1 + 16) )
    return 0;
  v11 = *(_QWORD *)(a1 + 8);
  v12 = *(int *)(v11 + 88);
  if ( !*(_BYTE *)(v12 + qword_1E5DD3EA8C8 + 3664) || *(float *)(qword_1E5DD3EA8C8 + 4 * v12 + 14528) < 0.0 )
  {
    *(_BYTE *)(a1 + 16) = 0;
    sub_1E5DCE39AE0((_QWORD *)(a1 + 88), 0.15000001);
    *(_BYTE *)(a1 + 19) = 1;
    return 1;
  }
  v13 = *(float *)(qword_1E5DD3EA8C8 + 3656);
  v14 = *(_DWORD *)(qword_1E5DD3EA8C8 + 3660);
  *(float *)(a1 + 28) = v13;
  *(_DWORD *)(a1 + 32) = v14;
  v15 = (float *)(a1 + 24);
  v16 = *(float *)(a1 + 24);
  if ( v16 > *(float *)(a1 + 32) )
    v15 = (float *)(a1 + 32);
  v17 = *v15;
  v18 = (float *)(a1 + 20);
  v19 = *(float *)(a1 + 20);
  if ( v19 > v13 )
    v18 = (float *)(a1 + 28);
  v20 = *v18;
  v21 = fmaxf(v16, *(float *)(a1 + 32));
  v22 = fmaxf(v19, v13);
  v69 = v20;
  v70 = v17;
  v71 = v22;
  if ( (float)(v22 - v20) <= 0.0 )
  {
    v22 = v20 + 1.0;
    v71 = v20 + 1.0;
  }
  v72 = v21;
  if ( (float)(v21 - v17) <= 0.0 )
  {
    v21 = v17 + 1.0;
    v72 = v17 + 1.0;
  }
  *(_OWORD *)Src = 0;
  v74 = nullptr;
  v75 = 0;
  v76 = 0;
  if ( !*(_BYTE *)(a1 + 18) )
  {
    if ( v20 < v22 && v17 < v21 )
    {
      v32 = *(_QWORD *)(v11 + 624);
      v33 = *(_QWORD *)(v11 + 632);
      for ( k = v33; v32 != v33; v32 += 16 )
      {
        v34 = *(_BYTE **)(v32 + 8);
        if ( v34[16] )
        {
          (*(void (__fastcall **)(_QWORD, float *))(*(_QWORD *)v34 + 96LL))(*(_QWORD *)(v32 + 8), &v69);
          if ( v69 < v71 && v70 < v72 && v72 > v17 && v21 > v70 && v71 > v20 && v22 > v69 )
          {
            v35 = Src[1];
            if ( Src[1] == v74 )
            {
              v36 = ((char *)Src[1] - (char *)Src[0]) >> 3;
              if ( v36 == 0x1FFFFFFFFFFFFFFFLL )
                unknown_libname_69();
              v77 = v36 + 1;
              v37 = (v74 - (char *)Src[0]) >> 3;
              if ( v37 <= 0x1FFFFFFFFFFFFFFFLL - (v37 >> 1) )
              {
                v39 = (v37 >> 1) + v37;
                v38 = v36 + 1;
                if ( v39 >= v36 + 1 )
                  v38 = v39;
                if ( v38 > 0x1FFFFFFFFFFFFFFFLL )
                  __scrt_throw_std_bad_alloc();
              }
              else
              {
                v38 = 0x1FFFFFFFFFFFFFFFLL;
              }
              v40 = v38;
              v41 = sub_1E5DCC108E0(8 * v38);
              v41[v36] = v34;
              v42 = Src[0];
              v43 = v41;
              if ( v35 == Src[1] )
              {
                v44 = (char *)((char *)Src[1] - (char *)Src[0]);
              }
              else
              {
                memcpy(v41, Src[0], (size_t)v35 - (unsigned __int64)Src[0]);
                v44 = (char *)((char *)Src[1] - (char *)v35);
                v43 = &v41[v36 + 1];
                v42 = v35;
              }
              memcpy(v43, v42, (size_t)v44);
              v45 = Src[0];
              if ( Src[0] )
              {
                if ( ((v74 - (char *)Src[0]) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
                {
                  v45 = *((void **)Src[0] - 1);
                  if ( (unsigned __int64)((char *)Src[0] - (char *)v45 - 8) > 0x1F )
                    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                }
                j_j_j__free_base(v45);
              }
              Src[0] = v41;
              Src[1] = &v41[v77];
              v74 = (char *)&v41[v40];
              v33 = k;
            }
            else
            {
              *(_QWORD *)Src[1] = v34;
              Src[1] = (char *)Src[1] + 8;
            }
          }
        }
      }
    }
    v46 = (char *)Src[0];
    v47 = ((char *)Src[1] - (char *)Src[0]) >> 3;
    v48 = *(char **)(a1 + 40);
    if ( v47 <= (__int64)(*(_QWORD *)(a1 + 56) - (_QWORD)v48) >> 3 )
    {
      m = *(char **)(a1 + 48);
      v51 = (m - v48) >> 3;
      if ( v47 <= v51 )
      {
        for ( m = &v48[8 * v47]; v47; --v47 )
        {
          *(_QWORD *)v48 = *(_QWORD *)v46;
          v48 += 8;
          v46 += 8;
        }
      }
      else
      {
        for ( ; v48 != m; m = *(char **)(a1 + 48) )
        {
          *(_QWORD *)v48 = *(_QWORD *)v46;
          v48 += 8;
          v46 += 8;
        }
        v52 = v47 - v51;
        if ( v52 )
        {
          v53 = v46 - m;
          do
          {
            *(_QWORD *)m = *(_QWORD *)&m[v53];
            m += 8;
            --v52;
          }
          while ( v52 );
        }
      }
    }
    else
    {
      sub_1E5DCE43030(a1 + 40, ((char *)Src[1] - (char *)Src[0]) >> 3);
      m = *(char **)(a1 + 40);
      if ( v47 )
      {
        v50 = v46 - m;
        do
        {
          *(_QWORD *)m = *(_QWORD *)&m[v50];
          m += 8;
          --v47;
        }
        while ( v47 );
      }
    }
    *(_QWORD *)(a1 + 48) = m;
    v54 = *(char **)(a1 + 40);
    if ( *(_BYTE *)(a1 + 17) )
    {
      if ( v54 != m )
      {
        do
        {
          v55 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v54 + 104LL))(*(_QWORD *)v54);
          if ( !v55 )
            break;
          if ( *(_DWORD *)(v55 + 32) != 1 )
            break;
          v54 += 8;
        }
        while ( v54 != m );
        if ( v54 != m )
        {
          for ( n = v54 + 8; n != m; n += 8 )
          {
            v57 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)n + 104LL))(*(_QWORD *)n);
            if ( v57 && *(_DWORD *)(v57 + 32) == 1 )
            {
              *(_QWORD *)v54 = *(_QWORD *)n;
              v54 += 8;
            }
          }
        }
      }
    }
    else if ( v54 != m )
    {
      do
      {
        v58 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v54 + 104LL))(*(_QWORD *)v54);
        if ( v58 && *(_DWORD *)(v58 + 32) == 1 )
          break;
        v54 += 8;
      }
      while ( v54 != m );
      if ( v54 != m )
      {
        for ( ii = v54 + 8; ii != m; ii += 8 )
        {
          v60 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)ii + 104LL))(*(_QWORD *)ii);
          if ( !v60 || *(_DWORD *)(v60 + 32) != 1 )
          {
            *(_QWORD *)v54 = *(_QWORD *)ii;
            v54 += 8;
          }
        }
      }
    }
    v28 = (char **)(a1 + 48);
    jj = *(char **)(a1 + 48);
    if ( v54 != jj )
    {
      jj = v54;
      *v28 = v54;
    }
    goto LABEL_104;
  }
  sub_1E5DCE34DF0(v11, &v69, (__int64 **)&v75);
  v23 = (char *)v75;
  v24 = (__int64)(*((_QWORD *)&v75 + 1) - v75) >> 3;
  v25 = *(char **)(a1 + 40);
  if ( v24 <= (__int64)(*(_QWORD *)(a1 + 56) - (_QWORD)v25) >> 3 )
  {
    jj = *(char **)(a1 + 48);
    v29 = (jj - v25) >> 3;
    if ( v24 <= v29 )
    {
      for ( jj = &v25[8 * v24]; v24; --v24 )
      {
        *(_QWORD *)v25 = *(_QWORD *)v23;
        v25 += 8;
        v23 += 8;
      }
    }
    else
    {
      for ( ; v25 != jj; jj = *(char **)(a1 + 48) )
      {
        *(_QWORD *)v25 = *(_QWORD *)v23;
        v25 += 8;
        v23 += 8;
      }
      v30 = v24 - v29;
      if ( v30 )
      {
        v31 = v23 - jj;
        do
        {
          *(_QWORD *)jj = *(_QWORD *)&jj[v31];
          jj += 8;
          --v30;
        }
        while ( v30 );
        *(_QWORD *)(a1 + 48) = jj;
        v28 = (char **)(a1 + 48);
        goto LABEL_104;
      }
    }
  }
  else
  {
    sub_1E5DCE43030(a1 + 40, (__int64)(*((_QWORD *)&v75 + 1) - v75) >> 3);
    jj = *(char **)(a1 + 40);
    if ( v24 )
    {
      v27 = v23 - jj;
      do
      {
        *(_QWORD *)jj = *(_QWORD *)&jj[v27];
        jj += 8;
        --v24;
      }
      while ( v24 );
      *(_QWORD *)(a1 + 48) = jj;
      v28 = (char **)(a1 + 48);
      goto LABEL_104;
    }
  }
  *(_QWORD *)(a1 + 48) = jj;
  v28 = (char **)(a1 + 48);
LABEL_104:
  sub_1E5DCE40D80(a1 + 40, jj, *(_QWORD *)(a1 + 64), (__int64)(*(_QWORD *)(a1 + 72) - *(_QWORD *)(a1 + 64)) >> 3);
  sub_1E5DCE42A20(*(_QWORD *)(a1 + 40), *v28, (__int64)&(*v28)[-*(_QWORD *)(a1 + 40)] >> 3, 0);
  v61 = *v28;
  v62 = *(char **)(a1 + 40);
  if ( v62 != *v28 )
  {
    v63 = v62 + 8;
    if ( v62 + 8 != v61 )
    {
      while ( 1 )
      {
        v64 = v63 + 8;
        if ( *(_QWORD *)v62 == *(_QWORD *)v63 )
          break;
        v62 = v63;
        v63 += 8;
        if ( v64 == v61 )
          goto LABEL_115;
      }
      for ( ; v64 != v61; v64 += 8 )
      {
        if ( *(_QWORD *)v62 != *(_QWORD *)v64 )
        {
          v62 += 8;
          *(_QWORD *)v62 = *(_QWORD *)v64;
        }
      }
      v65 = v62 + 8;
      if ( v62 + 8 != v61 )
      {
        v66 = *(_QWORD *)(a1 + 48) - (_QWORD)v61;
        memcpy(v62 + 8, v61, v66);
        *(_QWORD *)(a1 + 48) = (char *)v65 + v66;
      }
    }
  }
LABEL_115:
  v67 = (void *)v75;
  if ( (_QWORD)v75 )
  {
    if ( ((v76 - (_QWORD)v75) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      v67 = *(void **)(v75 - 8);
      if ( (unsigned __int64)(v75 - (_QWORD)v67 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v67);
    v75 = 0;
    v76 = 0;
  }
  v68 = Src[0];
  if ( Src[0] )
  {
    if ( ((v74 - (char *)Src[0]) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      v68 = *((void **)Src[0] - 1);
      if ( (unsigned __int64)((char *)Src[0] - (char *)v68 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v68);
  }
  return *(_BYTE *)(a1 + 16);
}

