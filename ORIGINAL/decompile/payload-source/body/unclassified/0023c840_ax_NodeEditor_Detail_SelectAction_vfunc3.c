// RVA 0x23c840  size 2112 B  kind function
// class -
// symbol ax::NodeEditor::Detail::SelectAction::vfunc3  category unclassified
// body is Hex-Rays output, unmodified: 0023c840.c
// RVA 0x23C840  EA 0x1E5DCE3C840  size 2112
// name ax::NodeEditor::Detail::SelectAction::vfunc3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall ax::NodeEditor::Detail::SelectAction::vfunc3(__int64 a1)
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
  const void *v35; // rbx
  __int64 v36; // rsi
  unsigned __int64 v37; // rcx
  unsigned __int64 v38; // rdx
  unsigned __int64 v39; // rcx
  unsigned __int64 v40; // rax
  __int64 v41; // r12
  char *v42; // rdi
  const void *v43; // rdx
  char *v44; // rcx
  size_t v45; // r8
  void *v46; // rcx
  char *v47; // rbx
  unsigned __int64 v48; // rsi
  char *v49; // rcx
  char *m; // rdi
  signed __int64 v51; // rbx
  unsigned __int64 v52; // rdx
  unsigned __int64 v53; // rsi
  signed __int64 v54; // rbx
  char *v55; // rbx
  __int64 v56; // rax
  char *n; // rsi
  __int64 v58; // rax
  __int64 v59; // rax
  char *ii; // rsi
  __int64 v61; // rax
  char *v62; // r9
  char *v63; // rcx
  char *v64; // r8
  char *v65; // rdx
  _QWORD *v66; // rdi
  size_t v67; // rbx
  void *v68; // rcx
  void *v69; // rcx
  float v70; // [rsp+38h] [rbp-59h] BYREF
  float v71; // [rsp+3Ch] [rbp-55h]
  float v72; // [rsp+40h] [rbp-51h]
  float v73; // [rsp+44h] [rbp-4Dh]
  __int128 v74; // [rsp+48h] [rbp-49h]
  char *v75; // [rsp+58h] [rbp-39h]
  __int128 v76; // [rsp+60h] [rbp-31h] BYREF
  __int64 v77; // [rsp+70h] [rbp-21h]
  __int64 v78; // [rsp+F8h] [rbp+67h] BYREF
  __int64 k; // [rsp+108h] [rbp+77h]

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
      v78 = *j;
      v8 = v78;
      std::vector_unsigned___int64_::push_back((const void **)(*(_QWORD *)(a1 + 8) + 696LL), &v78);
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
  v70 = v20;
  v71 = v17;
  v72 = v22;
  if ( (float)(v22 - v20) <= 0.0 )
  {
    v22 = v20 + 1.0;
    v72 = v20 + 1.0;
  }
  v73 = v21;
  if ( (float)(v21 - v17) <= 0.0 )
  {
    v21 = v17 + 1.0;
    v73 = v17 + 1.0;
  }
  v74 = 0;
  v75 = nullptr;
  v76 = 0;
  v77 = 0;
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
          (*(void (__fastcall **)(_QWORD, float *))(*(_QWORD *)v34 + 96LL))(*(_QWORD *)(v32 + 8), &v70);
          if ( v70 < v72 && v71 < v73 && v73 > v17 && v21 > v71 && v72 > v20 && v22 > v70 )
          {
            v35 = *((const void **)&v74 + 1);
            if ( *((char **)&v74 + 1) == v75 )
            {
              v36 = (__int64)(*((_QWORD *)&v74 + 1) - v74) >> 3;
              if ( v36 == 0x1FFFFFFFFFFFFFFFLL )
                sub_1E5DCC21F50();
              v78 = v36 + 1;
              v37 = (__int64)&v75[-v74] >> 3;
              v38 = v37 >> 1;
              if ( v37 <= 0x1FFFFFFFFFFFFFFFLL - (v37 >> 1) )
              {
                v40 = v38 + v37;
                v39 = v36 + 1;
                if ( v40 >= v36 + 1 )
                  v39 = v40;
                if ( v39 > 0x1FFFFFFFFFFFFFFFLL )
                  sub_1E5DCC05B10(v39, v38);
              }
              else
              {
                v39 = 0x1FFFFFFFFFFFFFFFLL;
              }
              v41 = 8 * v39;
              v42 = (char *)operator_new(8 * v39);
              *(_QWORD *)&v42[8 * v36] = v34;
              v43 = (const void *)v74;
              v44 = v42;
              if ( v35 == *((const void **)&v74 + 1) )
              {
                v45 = *((_QWORD *)&v74 + 1) - v74;
              }
              else
              {
                memmove(v42, (const void *)v74, (size_t)v35 - v74);
                v45 = *((_QWORD *)&v74 + 1) - (_QWORD)v35;
                v44 = &v42[8 * v36 + 8];
                v43 = v35;
              }
              memmove(v44, v43, v45);
              v46 = (void *)v74;
              if ( (_QWORD)v74 )
              {
                if ( ((unsigned __int64)&v75[-v74] & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
                {
                  v46 = *(void **)(v74 - 8);
                  if ( (unsigned __int64)(v74 - (_QWORD)v46 - 8) > 0x1F )
                    invalid_parameter_noinfo_noreturn();
                }
                operator_delete(v46);
              }
              *(_QWORD *)&v74 = v42;
              *((_QWORD *)&v74 + 1) = &v42[8 * v78];
              v75 = &v42[v41];
              v33 = k;
            }
            else
            {
              **((_QWORD **)&v74 + 1) = v34;
              *((_QWORD *)&v74 + 1) += 8LL;
            }
          }
        }
      }
    }
    v47 = (char *)v74;
    v48 = (__int64)(*((_QWORD *)&v74 + 1) - v74) >> 3;
    v49 = *(char **)(a1 + 40);
    if ( v48 <= (__int64)(*(_QWORD *)(a1 + 56) - (_QWORD)v49) >> 3 )
    {
      m = *(char **)(a1 + 48);
      v52 = (m - v49) >> 3;
      if ( v48 <= v52 )
      {
        for ( m = &v49[8 * v48]; v48; --v48 )
        {
          *(_QWORD *)v49 = *(_QWORD *)v47;
          v49 += 8;
          v47 += 8;
        }
      }
      else
      {
        for ( ; v49 != m; m = *(char **)(a1 + 48) )
        {
          *(_QWORD *)v49 = *(_QWORD *)v47;
          v49 += 8;
          v47 += 8;
        }
        v53 = v48 - v52;
        if ( v53 )
        {
          v54 = v47 - m;
          do
          {
            *(_QWORD *)m = *(_QWORD *)&m[v54];
            m += 8;
            --v53;
          }
          while ( v53 );
        }
      }
    }
    else
    {
      sub_1E5DCE43030(a1 + 40, (__int64)(*((_QWORD *)&v74 + 1) - v74) >> 3);
      m = *(char **)(a1 + 40);
      if ( v48 )
      {
        v51 = v47 - m;
        do
        {
          *(_QWORD *)m = *(_QWORD *)&m[v51];
          m += 8;
          --v48;
        }
        while ( v48 );
      }
    }
    *(_QWORD *)(a1 + 48) = m;
    v55 = *(char **)(a1 + 40);
    if ( *(_BYTE *)(a1 + 17) )
    {
      if ( v55 != m )
      {
        do
        {
          v56 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v55 + 104LL))(*(_QWORD *)v55);
          if ( !v56 )
            break;
          if ( *(_DWORD *)(v56 + 32) != 1 )
            break;
          v55 += 8;
        }
        while ( v55 != m );
        if ( v55 != m )
        {
          for ( n = v55 + 8; n != m; n += 8 )
          {
            v58 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)n + 104LL))(*(_QWORD *)n);
            if ( v58 && *(_DWORD *)(v58 + 32) == 1 )
            {
              *(_QWORD *)v55 = *(_QWORD *)n;
              v55 += 8;
            }
          }
        }
      }
    }
    else if ( v55 != m )
    {
      do
      {
        v59 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v55 + 104LL))(*(_QWORD *)v55);
        if ( v59 && *(_DWORD *)(v59 + 32) == 1 )
          break;
        v55 += 8;
      }
      while ( v55 != m );
      if ( v55 != m )
      {
        for ( ii = v55 + 8; ii != m; ii += 8 )
        {
          v61 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)ii + 104LL))(*(_QWORD *)ii);
          if ( !v61 || *(_DWORD *)(v61 + 32) != 1 )
          {
            *(_QWORD *)v55 = *(_QWORD *)ii;
            v55 += 8;
          }
        }
      }
    }
    v28 = (char **)(a1 + 48);
    jj = *(char **)(a1 + 48);
    if ( v55 != jj )
    {
      jj = v55;
      *v28 = v55;
    }
    goto LABEL_104;
  }
  sub_1E5DCE34DF0(v11, &v70, (__int64 **)&v76);
  v23 = (char *)v76;
  v24 = (__int64)(*((_QWORD *)&v76 + 1) - v76) >> 3;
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
    sub_1E5DCE43030(a1 + 40, (__int64)(*((_QWORD *)&v76 + 1) - v76) >> 3);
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
  v62 = *v28;
  v63 = *(char **)(a1 + 40);
  if ( v63 != *v28 )
  {
    v64 = v63 + 8;
    if ( v63 + 8 != v62 )
    {
      while ( 1 )
      {
        v65 = v64 + 8;
        if ( *(_QWORD *)v63 == *(_QWORD *)v64 )
          break;
        v63 = v64;
        v64 += 8;
        if ( v65 == v62 )
          goto LABEL_115;
      }
      for ( ; v65 != v62; v65 += 8 )
      {
        if ( *(_QWORD *)v63 != *(_QWORD *)v65 )
        {
          v63 += 8;
          *(_QWORD *)v63 = *(_QWORD *)v65;
        }
      }
      v66 = v63 + 8;
      if ( v63 + 8 != v62 )
      {
        v67 = *(_QWORD *)(a1 + 48) - (_QWORD)v62;
        memmove(v63 + 8, v62, v67);
        *(_QWORD *)(a1 + 48) = (char *)v66 + v67;
      }
    }
  }
LABEL_115:
  v68 = (void *)v76;
  if ( (_QWORD)v76 )
  {
    if ( ((v77 - (_QWORD)v76) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      v68 = *(void **)(v76 - 8);
      if ( (unsigned __int64)(v76 - (_QWORD)v68 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v68);
    v76 = 0;
    v77 = 0;
  }
  v69 = (void *)v74;
  if ( (_QWORD)v74 )
  {
    if ( ((unsigned __int64)&v75[-v74] & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      v69 = *(void **)(v74 - 8);
      if ( (unsigned __int64)(v74 - (_QWORD)v69 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v69);
  }
  return *(_BYTE *)(a1 + 16);
}

