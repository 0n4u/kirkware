// RVA 0x2b7ec0  size 3420 B  kind function
// class -
// symbol sub_1E5DCEB7EC0  category imgui
// body is Hex-Rays output, unmodified: 002b7ec0.c
// RVA 0x2B7EC0  EA 0x1E5DCEB7EC0  size 3420
// name sub_1E5DCEB7EC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCEB7EC0(unsigned __int64 a1)
{
  __int64 v1; // rdx
  __m128 v2; // xmm2
  unsigned int *v3; // rcx
  __m128 v4; // xmm1
  __int64 v5; // rsi
  _QWORD *v6; // rbx
  unsigned __int8 *v7; // rcx
  __int64 v8; // rdx
  char v9; // cl
  size_t v10; // rbx
  unsigned __int64 v11; // rsi
  void *v12; // r14
  LPVOID *v13; // r8
  __int64 v14; // rcx
  size_t i; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // rdi
  __int64 v18; // r12
  _QWORD *v19; // r15
  _QWORD *v20; // rdx
  LPVOID *v21; // rcx
  _QWORD *v22; // rbx
  _BYTE *v23; // rax
  char *v24; // rcx
  __int128 v25; // rdi
  void *v26; // rbx
  void *v27; // rcx
  __int64 v28; // rbx
  __int64 v29; // rax
  __int64 v30; // rsi
  __int64 v31; // rbx
  unsigned int v32; // eax
  unsigned int v33; // edi
  __int64 v34; // rbx
  __int64 v35; // rdx
  float *v36; // rcx
  __int64 v37; // rbx
  unsigned int v38; // eax
  int v39; // edi
  __int128 *v40; // rdx
  __int64 k; // rcx
  unsigned __int64 v42; // r8
  __int64 v43; // rbx
  __m128i si128; // xmm6
  size_t v45; // rsi
  void *v46; // rbx
  unsigned __int64 v47; // r14
  void *v48; // rdi
  char *v49; // rsi
  __int128 *v50; // rcx
  char *v51; // r14
  char *v52; // rdi
  signed __int64 v53; // rsi
  _QWORD *v54; // r14
  unsigned __int64 v55; // rsi
  unsigned __int64 v56; // rcx
  unsigned __int64 v57; // rdi
  LPVOID *v58; // r14
  LPVOID *v59; // r9
  LPVOID *v60; // r15
  LPVOID *v61; // r15
  LPVOID *v62; // rdi
  signed __int64 v63; // r14
  LPVOID *v64; // r14
  __int64 v65; // rax
  LPVOID *v66; // rax
  unsigned __int64 v67; // rdx
  size_t *v68; // r14
  size_t *v69; // rdi
  size_t *v70; // rax
  size_t *v71; // rax
  size_t *v72; // rsi
  size_t *v73; // rdi
  const void *v74; // rdx
  size_t v75; // r8
  const void *v76; // rcx
  unsigned __int64 v77; // rdx
  _QWORD *v78; // rcx
  __int64 v79; // r14
  __int64 v80; // rsi
  __int64 m; // rdi
  unsigned __int8 *v82; // rcx
  void *v83; // rcx
  void *v84; // rcx
  __int64 j; // rax
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // r8
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // r8
  __int128 v93; // [rsp+48h] [rbp-79h] BYREF
  __int128 v94; // [rsp+58h] [rbp-69h]
  LPVOID v95[2]; // [rsp+68h] [rbp-59h] BYREF
  __m128i v96; // [rsp+78h] [rbp-49h]
  __int128 v97; // [rsp+88h] [rbp-39h] BYREF
  __int128 v98; // [rsp+98h] [rbp-29h]
  LPVOID lpMem[2]; // [rsp+A8h] [rbp-19h] BYREF
  size_t v100; // [rsp+B8h] [rbp-9h]
  __int64 v101; // [rsp+C0h] [rbp-1h]
  _OWORD v102[5]; // [rsp+C8h] [rbp+7h] BYREF
  unsigned __int64 v103; // [rsp+128h] [rbp+67h] BYREF
  int v104; // [rsp+130h] [rbp+6Fh] BYREF
  float v105; // [rsp+134h] [rbp+73h]

  v103 = a1;
  v93 = 0;
  *(_QWORD *)&v94 = 4;
  *((_QWORD *)&v94 + 1) = 15;
  strcpy((char *)&v93, "none");
  v1 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v2 = (__m128)*(unsigned int *)(v1 + 40);
  v2.m128_f32[0] = (float)((float)(v2.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  if ( *(_QWORD *)(v1 + 424) || *(_QWORD *)(qword_1E5DD3EA8C8 + 19944) )
    v3 = (unsigned int *)(v1 + 548);
  else
    v3 = (unsigned int *)(v1 + 596);
  v4 = (__m128)*v3;
  v4.m128_f32[0] = v4.m128_f32[0] - *(float *)(v1 + 260);
  sub_1E5DCE93ED0("entities", _mm_unpacklo_ps(v2, v4).m128_i64[0], 0, (const void **)&v93);
  if ( !sub_1E5DCDD8710("ExcludedEnts") )
    goto LABEL_80;
  sub_1E5DCE08800("excluded entities");
  if ( qword_1E5DD76CB90 )
  {
    v5 = qword_1E5DD76CB88;
    v6 = *(_QWORD **)qword_1E5DD76CB88;
    if ( *(_QWORD *)qword_1E5DD76CB88 != qword_1E5DD76CB88 )
    {
      v103 = 0;
      while ( 1 )
      {
        v7 = (unsigned __int8 *)(v6 + 2);
        if ( v6[5] > 0xFu )
          v7 = (unsigned __int8 *)v6[2];
        if ( sub_1E5DCE1D3C0(v7, 0, 0, (float *)&v103) )
          break;
        v6 = (_QWORD *)*v6;
        if ( v6 == (_QWORD *)v5 )
          goto LABEL_16;
      }
      sub_1E5DCC29CC0(&qword_1E5DD76CB80, v6 + 2);
    }
  }
  else
  {
    v102[0] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283F60);
    sub_1E5DCE08930(v102, "none");
  }
LABEL_16:
  v8 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( !*(_BYTE *)(v8 + 187) )
  {
    v9 = 2 - (*(_DWORD *)(v8 + 436) != 0);
    if ( *(_QWORD *)(v8 + 424) )
      v9 = 6 - (*(_DWORD *)(v8 + 436) != 0);
    sub_1E5DCE0CC40(v9, 1.0);
  }
  v103 = 0;
  sub_1E5DCE150E0("##entityInput", nullptr, (unsigned __int8 *)byte_1E5DD76C420, 256, &v103, 0, nullptr, 0);
  *(_OWORD *)lpMem = 0;
  v10 = -1;
  do
    ++v10;
  while ( byte_1E5DD76C420[v10] );
  if ( v10 > 0x7FFFFFFFFFFFFFFFLL )
    goto LABEL_211;
  if ( v10 > 0xF )
  {
    v11 = v10 | 0xF;
    if ( (v10 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v11 < 0x16 )
        v11 = 22;
    }
    else
    {
      v11 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v12 = (void *)operator_new(v11 + 1);
    lpMem[0] = v12;
    v100 = v10;
    v101 = v11;
    memmove(v12, byte_1E5DD76C420, v10);
    *((_BYTE *)v12 + v10) = 0;
  }
  else
  {
    v100 = v10;
    v101 = 15;
    memmove(lpMem, byte_1E5DD76C420, v10);
    *((_BYTE *)lpMem + v10) = 0;
    v11 = v101;
    v10 = v100;
    v12 = lpMem[0];
  }
  v13 = lpMem;
  if ( v11 > 0xF )
    v13 = (LPVOID *)v12;
  v14 = 0xCBF29CE484222325uLL;
  for ( i = 0; i < v10; ++i )
    v14 = 0x100000001B3LL * (*((unsigned __int8 *)v13 + i) ^ (unsigned __int64)v14);
  v16 = 2 * (qword_1E5DD76CBB0 & v14);
  v17 = *(_QWORD **)(qword_1E5DD76CB98 + 8 * v16 + 8);
  v18 = qword_1E5DD76CB88;
  if ( v17 == (_QWORD *)qword_1E5DD76CB88 )
  {
LABEL_46:
    v17 = nullptr;
  }
  else
  {
    v19 = *(_QWORD **)(qword_1E5DD76CB98 + 8 * v16);
    while ( 1 )
    {
      v20 = v17 + 2;
      if ( v17[5] > 0xFu )
        v20 = (_QWORD *)*v20;
      v21 = lpMem;
      if ( v11 > 0xF )
        v21 = (LPVOID *)v12;
      if ( v10 == v17[4] && (!v10 || !memcmp(v21, v20, v10)) )
        break;
      if ( v17 == v19 )
        goto LABEL_46;
      v17 = (_QWORD *)v17[1];
    }
  }
  v22 = (_QWORD *)v18;
  if ( v17 )
    v22 = v17;
  if ( v11 > 0xF )
  {
    v23 = v12;
    if ( v11 + 1 >= 0x1000 )
    {
      v12 = *((void **)v12 - 1);
      if ( (unsigned __int64)(v23 - (_BYTE *)v12 - 8) > 0x1F )
        goto LABEL_210;
    }
    operator_delete(v12);
  }
  v103 = 0;
  v24 = "exclude from aimbot";
  if ( v22 != (_QWORD *)v18 )
    v24 = "include from aimbot";
  if ( !sub_1E5DCE09160((unsigned __int8 *)v24, &v103, 0) )
    goto LABEL_73;
  *(_QWORD *)&v25 = -1;
  do
    *(_QWORD *)&v25 = v25 + 1;
  while ( byte_1E5DD76C420[v25] );
  if ( !(_QWORD)v25 )
    goto LABEL_73;
  v93 = 0;
  if ( v22 == (_QWORD *)v18 )
  {
    v94 = 0;
    if ( (unsigned __int64)v25 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( (unsigned __int64)v25 > 0xF )
      {
        *((_QWORD *)&v25 + 1) = v25 | 0xF;
        if ( ((unsigned __int64)v25 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( *((_QWORD *)&v25 + 1) < 0x16u )
            *((_QWORD *)&v25 + 1) = 22;
        }
        else
        {
          *((_QWORD *)&v25 + 1) = 0x7FFFFFFFFFFFFFFFLL;
        }
        v46 = (void *)operator_new(*((_QWORD *)&v25 + 1) + 1LL);
        *(_QWORD *)&v93 = v46;
        v94 = v25;
        memmove(v46, byte_1E5DD76C420, v25);
        *((_BYTE *)v46 + v25) = 0;
      }
      else
      {
        *(_QWORD *)&v94 = v25;
        *((_QWORD *)&v94 + 1) = 15;
        memmove(&v93, byte_1E5DD76C420, v25);
        *((_BYTE *)&v93 + v25) = 0;
      }
      sub_1E5DCDAEB10(&qword_1E5DD76CB80, (__int64)v102, (size_t *)&v93);
      if ( *((_QWORD *)&v94 + 1) <= 0xFu )
        goto LABEL_72;
      v27 = (void *)v93;
      if ( (unsigned __int64)(*((_QWORD *)&v94 + 1) + 1LL) < 0x1000 )
        goto LABEL_71;
      v27 = *(void **)(v93 - 8);
      if ( (unsigned __int64)(v93 - (_QWORD)v27 - 8) <= 0x1F )
        goto LABEL_71;
LABEL_210:
      invalid_parameter_noinfo_noreturn();
    }
LABEL_211:
    std::_Xlength_error();
  }
  if ( (unsigned __int64)v25 > 0x7FFFFFFFFFFFFFFFLL )
    goto LABEL_211;
  if ( (unsigned __int64)v25 > 0xF )
  {
    *((_QWORD *)&v25 + 1) = v25 | 0xF;
    if ( ((unsigned __int64)v25 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( *((_QWORD *)&v25 + 1) < 0x16u )
        *((_QWORD *)&v25 + 1) = 22;
    }
    else
    {
      *((_QWORD *)&v25 + 1) = 0x7FFFFFFFFFFFFFFFLL;
    }
    v26 = (void *)operator_new(*((_QWORD *)&v25 + 1) + 1LL);
    *(_QWORD *)&v93 = v26;
    v94 = v25;
    memmove(v26, byte_1E5DD76C420, v25);
    *((_BYTE *)v26 + v25) = 0;
  }
  else
  {
    *(_QWORD *)&v94 = v25;
    *((_QWORD *)&v94 + 1) = 15;
    memmove(&v93, byte_1E5DD76C420, v25);
    *((_BYTE *)&v93 + v25) = 0;
  }
  sub_1E5DCC29CC0(&qword_1E5DD76CB80, (size_t *)&v93);
  if ( *((_QWORD *)&v94 + 1) <= 0xFu )
    goto LABEL_72;
  v27 = (void *)v93;
  if ( (unsigned __int64)(*((_QWORD *)&v94 + 1) + 1LL) >= 0x1000 )
  {
    v27 = *(void **)(v93 - 8);
    if ( (unsigned __int64)(v93 - (_QWORD)v27 - 8) > 0x1F )
      goto LABEL_210;
  }
LABEL_71:
  operator_delete(v27);
LABEL_72:
  byte_1E5DD76C420[0] = 0;
LABEL_73:
  v28 = qword_1E5DD3EA8C8;
  v29 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( *(_QWORD *)(qword_1E5DD3EA8C8 + 19224) == v29
    && *(_BYTE *)(qword_1E5DD3EA8C8 + 19369)
    && !*(_DWORD *)(qword_1E5DD3EA8C8 + 19280) )
  {
    *(_DWORD *)(qword_1E5DD3EA8C8 + 19372) &= 0xFFFFFFF2;
    *(_DWORD *)(v28 + 19372) |= 2u;
  }
  if ( (*(_DWORD *)(v29 + 20) & 0x1000000) != 0 )
    *(_BYTE *)(v28 + 16302) = 1;
  sub_1E5DCDD2910();
  *(_BYTE *)(v28 + 16302) = 0;
LABEL_80:
  if ( sub_1E5DCDD4530(1) && sub_1E5DCDD3420(1) )
  {
    v30 = qword_1E5DD3EA8C8;
    v31 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    v32 = sub_1E5DCDC6740("ExcludedEnts", 0, *(_DWORD *)(*(_QWORD *)(v31 + 248) + 4LL * *(int *)(v31 + 240) - 4));
    v33 = v32;
    if ( *(_DWORD *)(*(_QWORD *)v31 + 16528LL) == v32 )
      sub_1E5DCDDE8A0(v32, 11, (__int64)"ExcludedEnts");
    if ( (*(_BYTE *)(v30 + 24564) & 4) != 0 )
      sub_1E5DCDDE510("[popup] OpenPopup(\"%s\" -> 0x%08X)\n", "ExcludedEnts", v33);
    sub_1E5DCDD7EE0(v33, 0);
  }
  v103 = 0;
  sub_1E5DCE150E0("search", nullptr, byte_1E5DD76EF80, 64, &v103, 0, nullptr, 0);
  v34 = qword_1E5DD3EA8C8;
  v35 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( *(_QWORD *)(v35 + 424) || (v36 = (float *)(v35 + 596), *(_QWORD *)(qword_1E5DD3EA8C8 + 19944)) )
    v36 = (float *)(v35 + 548);
  v104 = 0;
  v105 = *v36 - *(float *)(v35 + 260);
  *(_BYTE *)(v35 + 184) = 1;
  v37 = *(_QWORD *)(v34 + 16456);
  v38 = sub_1E5DCDC6740("entitieslist", 0, *(_DWORD *)(*(_QWORD *)(v37 + 248) + 4LL * *(int *)(v37 + 240) - 4));
  v39 = v38;
  if ( *(_DWORD *)(*(_QWORD *)v37 + 16528LL) == v38 )
    sub_1E5DCDDE8A0(v38, 11, (__int64)"entitieslist");
  sub_1E5DCDCD990("entitieslist", v39, (float *)&v104, 0, 128);
  v43 = *(_QWORD *)qword_1E5DD769E70;
  if ( *(LPVOID *)qword_1E5DD769E70 != qword_1E5DD769E70 )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    while ( 1 )
    {
      v97 = 0;
      v98 = 0;
      v45 = -1;
      do
        ++v45;
      while ( byte_1E5DD76EF80[v45] );
      if ( v45 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Xlength_error();
      if ( v45 > 0xF )
      {
        v47 = v45 | 0xF;
        if ( (v45 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v47 < 0x16 )
            v47 = 22;
        }
        else
        {
          v47 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v48 = (void *)operator_new(v47 + 1);
        *(_QWORD *)&v97 = v48;
        *(_QWORD *)&v98 = v45;
        *((_QWORD *)&v98 + 1) = v47;
        memmove(v48, byte_1E5DD76EF80, v45);
        *((_BYTE *)v48 + v45) = 0;
      }
      else
      {
        *(_QWORD *)&v98 = v45;
        *((_QWORD *)&v98 + 1) = 15;
        memmove(&v97, byte_1E5DD76EF80, v45);
        *((_BYTE *)&v97 + v45) = 0;
      }
      v49 = (char *)&v97;
      v42 = *((_QWORD *)&v98 + 1);
      if ( *((_QWORD *)&v98 + 1) > 0xFu )
        v49 = (char *)v97;
      v50 = &v97;
      if ( *((_QWORD *)&v98 + 1) > 0xFu )
        v50 = (__int128 *)v97;
      v51 = (char *)v50 + v98;
      v52 = (char *)&v97;
      if ( *((_QWORD *)&v98 + 1) > 0xFu )
        v52 = (char *)v97;
      if ( v52 != v51 )
      {
        v53 = v49 - v52;
        do
        {
          v52[v53] = sub_1E5DD0C718C((unsigned int)*v52);
          ++v52;
        }
        while ( v52 != v51 );
        v42 = *((_QWORD *)&v98 + 1);
      }
      v54 = (_QWORD *)(v43 + 32);
      *(_OWORD *)v95 = 0;
      v96 = 0;
      v55 = *(_QWORD *)(v43 + 48);
      if ( *(_QWORD *)(v43 + 56) > 0xFu )
        v54 = (_QWORD *)*v54;
      if ( v55 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Xlength_error();
      if ( v55 > 0xF )
      {
        v57 = v55 | 0xF;
        if ( (v55 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v57 < 0x16 )
            v57 = 22;
        }
        else
        {
          v57 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v95[0] = (LPVOID)operator_new(v57 + 1);
        v96.m128i_i64[0] = v55;
        v96.m128i_i64[1] = v57;
        memmove(v95[0], v54, v55 + 1);
        v42 = *((_QWORD *)&v98 + 1);
        v56 = v96.m128i_u64[1];
        v55 = v96.m128i_i64[0];
      }
      else
      {
        v96.m128i_i64[0] = *(_QWORD *)(v43 + 48);
        v56 = 15;
        v96.m128i_i64[1] = 15;
        *(_OWORD *)v95 = *(_OWORD *)v54;
      }
      v58 = v95;
      v59 = (LPVOID *)v95[0];
      if ( v56 > 0xF )
        v58 = (LPVOID *)v95[0];
      v60 = v95;
      if ( v56 > 0xF )
        v60 = (LPVOID *)v95[0];
      v61 = (LPVOID *)((char *)v60 + v55);
      v62 = v95;
      if ( v56 > 0xF )
        v62 = (LPVOID *)v95[0];
      if ( v62 != v61 )
      {
        v63 = (char *)v58 - (char *)v62;
        do
        {
          *((_BYTE *)v62 + v63) = sub_1E5DD0C718C((unsigned int)*(char *)v62);
          v62 = (LPVOID *)((char *)v62 + 1);
        }
        while ( v62 != v61 );
        v42 = *((_QWORD *)&v98 + 1);
        v56 = v96.m128i_u64[1];
        v55 = v96.m128i_i64[0];
        v59 = (LPVOID *)v95[0];
      }
      if ( !(_QWORD)v98 )
        break;
      v40 = &v97;
      if ( v42 > 0xF )
        v40 = (__int128 *)v97;
      v64 = v95;
      if ( v56 > 0xF )
        v64 = v59;
      if ( (unsigned __int64)v98 <= v55 )
      {
        v65 = sub_1E5DD09FBB0(v64, (char *)v64 + v55, v40, v98);
        if ( (LPVOID *)v65 != (LPVOID *)((char *)v64 + v55) && v65 - (_QWORD)v64 != -1 )
          break;
        v42 = *((_QWORD *)&v98 + 1);
        v56 = v96.m128i_u64[1];
        v59 = (LPVOID *)v95[0];
      }
      if ( v56 > 0xF )
      {
        v66 = v59;
        if ( v56 + 1 >= 0x1000 )
        {
          v59 = (LPVOID *)*(v59 - 1);
          if ( (unsigned __int64)((char *)v66 - (char *)v59 - 8) > 0x1F )
            goto LABEL_213;
        }
        operator_delete(v59);
        v42 = *((_QWORD *)&v98 + 1);
      }
      v96 = si128;
      LOBYTE(v95[0]) = 0;
      if ( v42 <= 0xF )
        goto LABEL_200;
      v67 = v42 + 1;
LABEL_197:
      v84 = (void *)v97;
      if ( v67 >= 0x1000 )
      {
        v84 = *(void **)(v97 - 8);
        if ( (unsigned __int64)(v97 - (_QWORD)v84 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v84);
LABEL_200:
      k = *(_QWORD *)(v43 + 16);
      if ( *(_BYTE *)(k + 25) )
      {
        for ( j = *(_QWORD *)(v43 + 8); !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 8) )
        {
          if ( v43 != *(_QWORD *)(j + 16) )
            break;
          v43 = j;
        }
        v43 = j;
      }
      else
      {
        v43 = *(_QWORD *)(v43 + 16);
        for ( k = *(_QWORD *)k; !*(_BYTE *)(k + 25); k = *(_QWORD *)k )
          v43 = k;
      }
      if ( (LPVOID)v43 == qword_1E5DD769E70 )
        goto LABEL_208;
    }
    v68 = (size_t *)qword_1E5DD76BA30;
    v69 = (size_t *)qword_1E5DD76BA28;
    v70 = sub_1E5DCC2E3F0((size_t *)qword_1E5DD76BA28, (size_t *)qword_1E5DD76BA30, (const void **)(v43 + 32));
    if ( *(_BYTE *)(v43 + 64) )
    {
      if ( v70 == v68 )
        sub_1E5DCC2A090(&qword_1E5DD76BA28, v43 + 32);
    }
    else
    {
      v71 = sub_1E5DCC2E3F0(v69, v68, (const void **)(v43 + 32));
      v72 = v71;
      if ( v71 != v68 )
      {
        v73 = v71 + 4;
        if ( v71 + 4 != v68 )
        {
          do
          {
            v74 = (const void *)(v43 + 32);
            if ( *(_QWORD *)(v43 + 56) > 0xFu )
              v74 = *(const void **)(v43 + 32);
            v75 = v73[2];
            v76 = v73;
            if ( v73[3] > 0xF )
              v76 = (const void *)*v73;
            if ( v75 != *(_QWORD *)(v43 + 48) || v75 && memcmp(v76, v74, v75) )
            {
              if ( v72 != v73 )
              {
                v77 = v72[3];
                if ( v77 > 0xF )
                {
                  v78 = (_QWORD *)*v72;
                  if ( v77 + 1 >= 0x1000 )
                  {
                    if ( (unsigned __int64)v78 - *(v78 - 1) - 8 > 0x1F )
                      invalid_parameter_noinfo_noreturn();
                    v78 = (_QWORD *)*(v78 - 1);
                  }
                  operator_delete(v78);
                }
                v72[2] = 0;
                v72[3] = 15;
                *(_BYTE *)v72 = 0;
                *(_OWORD *)v72 = *(_OWORD *)v73;
                *((_OWORD *)v72 + 1) = *((_OWORD *)v73 + 1);
                v73[2] = 0;
                v73[3] = 15;
                *(_BYTE *)v73 = 0;
              }
              v72 += 4;
            }
            v73 += 4;
          }
          while ( v73 != v68 );
          v68 = (size_t *)qword_1E5DD76BA30;
        }
      }
      if ( v72 != v68 )
      {
        v79 = sub_1E5DCC382B0((__int64)v68, (__int64)v68, (__int64)v72);
        v80 = qword_1E5DD76BA30;
        for ( m = v79; m != v80; m += 32 )
          std::string::_Tidy_deallocate(m);
        qword_1E5DD76BA30 = v79;
      }
    }
    v103 = 0;
    v82 = (unsigned __int8 *)(v43 + 32);
    if ( *(_QWORD *)(v43 + 56) > 0xFu )
      v82 = *(unsigned __int8 **)(v43 + 32);
    if ( sub_1E5DCE1D3C0(v82, *(_BYTE *)(v43 + 64), 0, (float *)&v103) )
      *(_BYTE *)(v43 + 64) = *(_BYTE *)(v43 + 64) == 0;
    if ( v96.m128i_i64[1] > 0xFuLL )
    {
      v83 = v95[0];
      if ( (unsigned __int64)(v96.m128i_i64[1] + 1) >= 0x1000 )
      {
        v83 = *((void **)v95[0] - 1);
        if ( (unsigned __int64)((char *)v95[0] - (char *)v83 - 8) > 0x1F )
LABEL_213:
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v83);
    }
    v96 = si128;
    LOBYTE(v95[0]) = 0;
    v40 = *((__int128 **)&v98 + 1);
    if ( *((_QWORD *)&v98 + 1) <= 0xFu )
      goto LABEL_200;
    v67 = *((_QWORD *)&v98 + 1) + 1LL;
    goto LABEL_197;
  }
LABEL_208:
  sub_1E5DCDCDC50(k, (__int64)v40, v42);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v87, v86, v88);
  return sub_1E5DCDCDC50(v90, v89, v91);
}

