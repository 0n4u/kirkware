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
  unsigned __int64 v10; // rbx
  __int64 v11; // r9
  unsigned __int64 v12; // rsi
  void *v13; // r14
  LPVOID *v14; // r8
  __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  __int64 v17; // rcx
  _QWORD *v18; // rdi
  __int64 v19; // r12
  _QWORD *v20; // r15
  _QWORD *v21; // rdx
  LPVOID *v22; // rcx
  _QWORD *v23; // rbx
  _BYTE *v24; // rax
  char *v25; // rcx
  __int128 v26; // rdi
  unsigned __int64 v27; // rbx
  void *v28; // rcx
  __int64 v29; // rbx
  __int64 v30; // rax
  __int64 v31; // rsi
  __int64 v32; // rbx
  unsigned int v33; // eax
  unsigned int v34; // edi
  __int64 v35; // rbx
  __int64 v36; // rdx
  float *v37; // rcx
  __int64 v38; // rbx
  unsigned int v39; // eax
  int v40; // edi
  __int128 *v41; // rdx
  __int64 k; // rcx
  unsigned __int64 v43; // r8
  __int64 v44; // rbx
  __m128i si128; // xmm6
  unsigned __int64 v46; // rsi
  unsigned __int64 v47; // rbx
  unsigned __int64 v48; // r14
  unsigned __int64 v49; // rdi
  char *v50; // rsi
  __int128 *v51; // rcx
  char *v52; // r14
  char *v53; // rdi
  signed __int64 v54; // rsi
  _QWORD *v55; // r14
  unsigned __int64 v56; // rsi
  unsigned __int64 v57; // rcx
  unsigned __int64 v58; // rdi
  LPVOID *v59; // r14
  LPVOID *v60; // r9
  LPVOID *v61; // r15
  LPVOID *v62; // r15
  LPVOID *v63; // rdi
  signed __int64 v64; // r14
  LPVOID *v65; // r14
  __int64 v66; // rax
  LPVOID *v67; // rax
  unsigned __int64 v68; // rdx
  _QWORD *v69; // r14
  _QWORD *v70; // rdi
  _QWORD *v71; // rax
  __int64 v72; // r9
  _QWORD *v73; // rax
  __int64 v74; // r9
  _QWORD *v75; // rsi
  _QWORD *v76; // rdi
  __int64 v77; // rdx
  __int64 v78; // r8
  _QWORD *v79; // rcx
  unsigned __int64 v80; // rdx
  _QWORD *v81; // rcx
  __int64 v82; // r14
  __int64 v83; // rsi
  __int64 i; // rdi
  unsigned __int8 *v85; // rcx
  void *v86; // rcx
  void *v87; // rcx
  __int64 j; // rax
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // r8
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // r8
  __int128 v96; // [rsp+48h] [rbp-79h] BYREF
  __int128 v97; // [rsp+58h] [rbp-69h]
  LPVOID v98[2]; // [rsp+68h] [rbp-59h] BYREF
  __m128i v99; // [rsp+78h] [rbp-49h]
  __int128 v100; // [rsp+88h] [rbp-39h] BYREF
  __int128 v101; // [rsp+98h] [rbp-29h]
  LPVOID lpMem[2]; // [rsp+A8h] [rbp-19h] BYREF
  unsigned __int64 v103; // [rsp+B8h] [rbp-9h]
  __int64 v104; // [rsp+C0h] [rbp-1h]
  _OWORD v105[5]; // [rsp+C8h] [rbp+7h] BYREF
  unsigned __int64 v106; // [rsp+128h] [rbp+67h] BYREF
  int v107; // [rsp+130h] [rbp+6Fh] BYREF
  float v108; // [rsp+134h] [rbp+73h]

  v106 = a1;
  v96 = 0;
  *(_QWORD *)&v97 = 4;
  *((_QWORD *)&v97 + 1) = 15;
  strcpy((char *)&v96, "none");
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
  sub_1E5DCE93ED0("entities", _mm_unpacklo_ps(v2, v4).m128_i64[0], 0, (__int64 *)&v96);
  if ( !sub_1E5DCDD8710("ExcludedEnts") )
    goto LABEL_81;
  sub_1E5DCE08800("excluded entities");
  if ( qword_1E5DD76CB90 )
  {
    v5 = qword_1E5DD76CB88;
    v6 = *(_QWORD **)qword_1E5DD76CB88;
    if ( *(_QWORD *)qword_1E5DD76CB88 != qword_1E5DD76CB88 )
    {
      v106 = 0;
      while ( 1 )
      {
        v7 = (unsigned __int8 *)(v6 + 2);
        if ( v6[5] > 0xFu )
          v7 = (unsigned __int8 *)v6[2];
        if ( sub_1E5DCE1D3C0(v7, 0, 0, (float *)&v106) )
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
    v105[0] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283F60);
    sub_1E5DCE08930(v105, "none");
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
  v106 = 0;
  sub_1E5DCE150E0("##entityInput", nullptr, (unsigned __int8 *)byte_1E5DD76C420, 256, &v106, 0, nullptr, 0);
  *(_OWORD *)lpMem = 0;
  v10 = -1;
  do
    ++v10;
  while ( byte_1E5DD76C420[v10] );
  if ( v10 > 0x7FFFFFFFFFFFFFFFLL )
    goto LABEL_212;
  if ( v10 > 0xF )
  {
    v12 = v10 | 0xF;
    if ( (v10 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v12 < 0x16 )
        v12 = 22;
    }
    else
    {
      v12 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v13 = (void *)sub_1E5DCC108E0(v12 + 1);
    lpMem[0] = v13;
    v103 = v10;
    v104 = v12;
    sub_1E5DD16B4D0(v13, byte_1E5DD76C420, v10);
    *((_BYTE *)v13 + v10) = 0;
  }
  else
  {
    v103 = v10;
    v104 = 15;
    sub_1E5DD16B4D0(lpMem, byte_1E5DD76C420, v10);
    *((_BYTE *)lpMem + v10) = 0;
    v12 = v104;
    v10 = v103;
    v13 = lpMem[0];
  }
  v14 = lpMem;
  if ( v12 > 0xF )
    v14 = (LPVOID *)v13;
  v15 = 0xCBF29CE484222325uLL;
  v16 = 0;
  if ( v10 )
  {
    v11 = 0x100000001B3LL;
    do
      v15 = 0x100000001B3LL * (*((unsigned __int8 *)v14 + v16++) ^ (unsigned __int64)v15);
    while ( v16 < v10 );
  }
  v17 = 2 * (qword_1E5DD76CBB0 & v15);
  v18 = *(_QWORD **)(qword_1E5DD76CB98 + 8 * v17 + 8);
  v19 = qword_1E5DD76CB88;
  if ( v18 == (_QWORD *)qword_1E5DD76CB88 )
  {
LABEL_47:
    v18 = nullptr;
  }
  else
  {
    v20 = *(_QWORD **)(qword_1E5DD76CB98 + 8 * v17);
    while ( 1 )
    {
      v21 = v18 + 2;
      if ( v18[5] > 0xFu )
        v21 = (_QWORD *)*v21;
      v22 = lpMem;
      if ( v12 > 0xF )
        v22 = (LPVOID *)v13;
      if ( v10 == v18[4] && (!v10 || !(unsigned int)sub_1E5DD16BBF0(v22, v21, v10, v11)) )
        break;
      if ( v18 == v20 )
        goto LABEL_47;
      v18 = (_QWORD *)v18[1];
    }
  }
  v23 = (_QWORD *)v19;
  if ( v18 )
    v23 = v18;
  if ( v12 > 0xF )
  {
    v24 = v13;
    if ( v12 + 1 >= 0x1000 )
    {
      v13 = *((void **)v13 - 1);
      if ( (unsigned __int64)(v24 - (_BYTE *)v13 - 8) > 0x1F )
        goto LABEL_211;
    }
    sub_1E5DD09C290(v13);
  }
  v106 = 0;
  v25 = "exclude from aimbot";
  if ( v23 != (_QWORD *)v19 )
    v25 = "include from aimbot";
  if ( !sub_1E5DCE09160((unsigned __int8 *)v25, &v106, 0) )
    goto LABEL_74;
  *(_QWORD *)&v26 = -1;
  do
    *(_QWORD *)&v26 = v26 + 1;
  while ( byte_1E5DD76C420[v26] );
  if ( !(_QWORD)v26 )
    goto LABEL_74;
  v96 = 0;
  if ( v23 == (_QWORD *)v19 )
  {
    v97 = 0;
    if ( (unsigned __int64)v26 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( (unsigned __int64)v26 > 0xF )
      {
        *((_QWORD *)&v26 + 1) = v26 | 0xF;
        if ( ((unsigned __int64)v26 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( *((_QWORD *)&v26 + 1) < 0x16u )
            *((_QWORD *)&v26 + 1) = 22;
        }
        else
        {
          *((_QWORD *)&v26 + 1) = 0x7FFFFFFFFFFFFFFFLL;
        }
        v47 = sub_1E5DCC108E0(*((_QWORD *)&v26 + 1) + 1LL);
        *(_QWORD *)&v96 = v47;
        v97 = v26;
        sub_1E5DD16B4D0(v47, byte_1E5DD76C420, v26);
        *(_BYTE *)(v47 + v26) = 0;
      }
      else
      {
        *(_QWORD *)&v97 = v26;
        *((_QWORD *)&v97 + 1) = 15;
        sub_1E5DD16B4D0(&v96, byte_1E5DD76C420, v26);
        *((_BYTE *)&v96 + v26) = 0;
      }
      sub_1E5DCDAEB10(&qword_1E5DD76CB80, (__int64)v105, &v96);
      if ( *((_QWORD *)&v97 + 1) <= 0xFu )
        goto LABEL_73;
      v28 = (void *)v96;
      if ( (unsigned __int64)(*((_QWORD *)&v97 + 1) + 1LL) < 0x1000 )
        goto LABEL_72;
      v28 = *(void **)(v96 - 8);
      if ( (unsigned __int64)(v96 - (_QWORD)v28 - 8) <= 0x1F )
        goto LABEL_72;
LABEL_211:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      __debugbreak();
    }
LABEL_212:
    sub_1E5DCC05CE0();
  }
  if ( (unsigned __int64)v26 > 0x7FFFFFFFFFFFFFFFLL )
    goto LABEL_212;
  if ( (unsigned __int64)v26 > 0xF )
  {
    *((_QWORD *)&v26 + 1) = v26 | 0xF;
    if ( ((unsigned __int64)v26 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( *((_QWORD *)&v26 + 1) < 0x16u )
        *((_QWORD *)&v26 + 1) = 22;
    }
    else
    {
      *((_QWORD *)&v26 + 1) = 0x7FFFFFFFFFFFFFFFLL;
    }
    v27 = sub_1E5DCC108E0(*((_QWORD *)&v26 + 1) + 1LL);
    *(_QWORD *)&v96 = v27;
    v97 = v26;
    sub_1E5DD16B4D0(v27, byte_1E5DD76C420, v26);
    *(_BYTE *)(v27 + v26) = 0;
  }
  else
  {
    *(_QWORD *)&v97 = v26;
    *((_QWORD *)&v97 + 1) = 15;
    sub_1E5DD16B4D0(&v96, byte_1E5DD76C420, v26);
    *((_BYTE *)&v96 + v26) = 0;
  }
  sub_1E5DCC29CC0(&qword_1E5DD76CB80, &v96);
  if ( *((_QWORD *)&v97 + 1) <= 0xFu )
    goto LABEL_73;
  v28 = (void *)v96;
  if ( (unsigned __int64)(*((_QWORD *)&v97 + 1) + 1LL) >= 0x1000 )
  {
    v28 = *(void **)(v96 - 8);
    if ( (unsigned __int64)(v96 - (_QWORD)v28 - 8) > 0x1F )
      goto LABEL_211;
  }
LABEL_72:
  sub_1E5DD09C290(v28);
LABEL_73:
  byte_1E5DD76C420[0] = 0;
LABEL_74:
  v29 = qword_1E5DD3EA8C8;
  v30 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( *(_QWORD *)(qword_1E5DD3EA8C8 + 19224) == v30
    && *(_BYTE *)(qword_1E5DD3EA8C8 + 19369)
    && !*(_DWORD *)(qword_1E5DD3EA8C8 + 19280) )
  {
    *(_DWORD *)(qword_1E5DD3EA8C8 + 19372) &= 0xFFFFFFF2;
    *(_DWORD *)(v29 + 19372) |= 2u;
  }
  if ( (*(_DWORD *)(v30 + 20) & 0x1000000) != 0 )
    *(_BYTE *)(v29 + 16302) = 1;
  sub_1E5DCDD2910();
  *(_BYTE *)(v29 + 16302) = 0;
LABEL_81:
  if ( sub_1E5DCDD4530(1) && sub_1E5DCDD3420(1) )
  {
    v31 = qword_1E5DD3EA8C8;
    v32 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    v33 = sub_1E5DCDC6740("ExcludedEnts", 0, *(_DWORD *)(*(_QWORD *)(v32 + 248) + 4LL * *(int *)(v32 + 240) - 4));
    v34 = v33;
    if ( *(_DWORD *)(*(_QWORD *)v32 + 16528LL) == v33 )
      sub_1E5DCDDE8A0(v33, 11, (__int64)"ExcludedEnts");
    if ( (*(_BYTE *)(v31 + 24564) & 4) != 0 )
      sub_1E5DCDDE510("[popup] OpenPopup(\"%s\" -> 0x%08X)\n", "ExcludedEnts", v34);
    sub_1E5DCDD7EE0(v34, 0);
  }
  v106 = 0;
  sub_1E5DCE150E0("search", nullptr, byte_1E5DD76EF80, 64, &v106, 0, nullptr, 0);
  v35 = qword_1E5DD3EA8C8;
  v36 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( *(_QWORD *)(v36 + 424) || (v37 = (float *)(v36 + 596), *(_QWORD *)(qword_1E5DD3EA8C8 + 19944)) )
    v37 = (float *)(v36 + 548);
  v107 = 0;
  v108 = *v37 - *(float *)(v36 + 260);
  *(_BYTE *)(v36 + 184) = 1;
  v38 = *(_QWORD *)(v35 + 16456);
  v39 = sub_1E5DCDC6740("entitieslist", 0, *(_DWORD *)(*(_QWORD *)(v38 + 248) + 4LL * *(int *)(v38 + 240) - 4));
  v40 = v39;
  if ( *(_DWORD *)(*(_QWORD *)v38 + 16528LL) == v39 )
    sub_1E5DCDDE8A0(v39, 11, (__int64)"entitieslist");
  sub_1E5DCDCD990("entitieslist", v40, (float *)&v107, 0, 128);
  v44 = *(_QWORD *)qword_1E5DD769E70;
  if ( *(LPVOID *)qword_1E5DD769E70 != qword_1E5DD769E70 )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    while ( 1 )
    {
      v100 = 0;
      v101 = 0;
      v46 = -1;
      do
        ++v46;
      while ( byte_1E5DD76EF80[v46] );
      if ( v46 > 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05CE0();
      if ( v46 > 0xF )
      {
        v48 = v46 | 0xF;
        if ( (v46 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v48 < 0x16 )
            v48 = 22;
        }
        else
        {
          v48 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v49 = sub_1E5DCC108E0(v48 + 1);
        *(_QWORD *)&v100 = v49;
        *(_QWORD *)&v101 = v46;
        *((_QWORD *)&v101 + 1) = v48;
        sub_1E5DD16B4D0(v49, byte_1E5DD76EF80, v46);
        *(_BYTE *)(v49 + v46) = 0;
      }
      else
      {
        *(_QWORD *)&v101 = v46;
        *((_QWORD *)&v101 + 1) = 15;
        sub_1E5DD16B4D0(&v100, byte_1E5DD76EF80, v46);
        *((_BYTE *)&v100 + v46) = 0;
      }
      v50 = (char *)&v100;
      v43 = *((_QWORD *)&v101 + 1);
      if ( *((_QWORD *)&v101 + 1) > 0xFu )
        v50 = (char *)v100;
      v51 = &v100;
      if ( *((_QWORD *)&v101 + 1) > 0xFu )
        v51 = (__int128 *)v100;
      v52 = (char *)v51 + v101;
      v53 = (char *)&v100;
      if ( *((_QWORD *)&v101 + 1) > 0xFu )
        v53 = (char *)v100;
      if ( v53 != v52 )
      {
        v54 = v50 - v53;
        do
        {
          v53[v54] = sub_1E5DD0C718C((unsigned int)*v53);
          ++v53;
        }
        while ( v53 != v52 );
        v43 = *((_QWORD *)&v101 + 1);
      }
      v55 = (_QWORD *)(v44 + 32);
      *(_OWORD *)v98 = 0;
      v99 = 0;
      v56 = *(_QWORD *)(v44 + 48);
      if ( *(_QWORD *)(v44 + 56) > 0xFu )
        v55 = (_QWORD *)*v55;
      if ( v56 > 0x7FFFFFFFFFFFFFFFLL )
        goto LABEL_216;
      if ( v56 > 0xF )
      {
        v58 = v56 | 0xF;
        if ( (v56 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v58 < 0x16 )
            v58 = 22;
        }
        else
        {
          v58 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v98[0] = (LPVOID)sub_1E5DCC108E0(v58 + 1);
        v99.m128i_i64[0] = v56;
        v99.m128i_i64[1] = v58;
        sub_1E5DD16B4D0(v98[0], v55, v56 + 1);
        v43 = *((_QWORD *)&v101 + 1);
        v57 = v99.m128i_u64[1];
        v56 = v99.m128i_i64[0];
      }
      else
      {
        v99.m128i_i64[0] = *(_QWORD *)(v44 + 48);
        v57 = 15;
        v99.m128i_i64[1] = 15;
        *(_OWORD *)v98 = *(_OWORD *)v55;
      }
      v59 = v98;
      v60 = (LPVOID *)v98[0];
      if ( v57 > 0xF )
        v59 = (LPVOID *)v98[0];
      v61 = v98;
      if ( v57 > 0xF )
        v61 = (LPVOID *)v98[0];
      v62 = (LPVOID *)((char *)v61 + v56);
      v63 = v98;
      if ( v57 > 0xF )
        v63 = (LPVOID *)v98[0];
      if ( v63 != v62 )
      {
        v64 = (char *)v59 - (char *)v63;
        do
        {
          *((_BYTE *)v63 + v64) = sub_1E5DD0C718C((unsigned int)*(char *)v63);
          v63 = (LPVOID *)((char *)v63 + 1);
        }
        while ( v63 != v62 );
        v43 = *((_QWORD *)&v101 + 1);
        v57 = v99.m128i_u64[1];
        v56 = v99.m128i_i64[0];
        v60 = (LPVOID *)v98[0];
      }
      if ( (_QWORD)v101 )
      {
        v41 = &v100;
        if ( v43 > 0xF )
          v41 = (__int128 *)v100;
        v65 = v98;
        if ( v57 > 0xF )
          v65 = v60;
        if ( (unsigned __int64)v101 > v56 )
          goto LABEL_156;
        v66 = sub_1E5DD09FBB0(v65, (char *)v65 + v56, v41, v101);
        if ( (LPVOID *)v66 == (LPVOID *)((char *)v65 + v56) || v66 - (_QWORD)v65 == -1 )
          break;
      }
      v69 = (_QWORD *)qword_1E5DD76BA30;
      v70 = (_QWORD *)qword_1E5DD76BA28;
      v71 = sub_1E5DCC2E3F0(
              (_QWORD *)qword_1E5DD76BA28,
              (_QWORD *)qword_1E5DD76BA30,
              (_QWORD *)(v44 + 32),
              (__int64)v60);
      if ( *(_BYTE *)(v44 + 64) )
      {
        if ( v71 == v69 )
          sub_1E5DCC2A090(&qword_1E5DD76BA28, v44 + 32);
        goto LABEL_188;
      }
      v73 = sub_1E5DCC2E3F0(v70, v69, (_QWORD *)(v44 + 32), v72);
      v75 = v73;
      if ( v73 == v69 )
        goto LABEL_184;
      v76 = v73 + 4;
      if ( v73 + 4 == v69 )
        goto LABEL_184;
      do
      {
        v77 = v44 + 32;
        if ( *(_QWORD *)(v44 + 56) > 0xFu )
          v77 = *(_QWORD *)(v44 + 32);
        v78 = v76[2];
        v79 = v76;
        if ( v76[3] > 0xFu )
          v79 = (_QWORD *)*v76;
        if ( v78 != *(_QWORD *)(v44 + 48) || v78 && (unsigned int)sub_1E5DD16BBF0(v79, v77, v78, v74) )
        {
          if ( v75 != v76 )
          {
            v80 = v75[3];
            if ( v80 > 0xF )
            {
              v81 = (_QWORD *)*v75;
              if ( v80 + 1 >= 0x1000 )
              {
                if ( (unsigned __int64)v81 - *(v81 - 1) - 8 > 0x1F )
                {
                  sub_1E5DD0C2024(0, 0, 0, 0, 0);
                  goto LABEL_214;
                }
                v81 = (_QWORD *)*(v81 - 1);
              }
              sub_1E5DD09C290(v81);
            }
            v75[2] = 0;
            v75[3] = 15;
            *(_BYTE *)v75 = 0;
            *(_OWORD *)v75 = *(_OWORD *)v76;
            *((_OWORD *)v75 + 1) = *((_OWORD *)v76 + 1);
            v76[2] = 0;
            v76[3] = 15;
            *(_BYTE *)v76 = 0;
          }
          v75 += 4;
        }
        v76 += 4;
      }
      while ( v76 != v69 );
      v69 = (_QWORD *)qword_1E5DD76BA30;
LABEL_184:
      if ( v75 != v69 )
      {
        v82 = sub_1E5DCC382B0((__int64)v69, (__int64)v69, (__int64)v75);
        v83 = qword_1E5DD76BA30;
        for ( i = v82; i != v83; i += 32 )
          sub_1E5DCC10CE0(i);
        qword_1E5DD76BA30 = v82;
      }
LABEL_188:
      v106 = 0;
      v85 = (unsigned __int8 *)(v44 + 32);
      if ( *(_QWORD *)(v44 + 56) > 0xFu )
        v85 = *(unsigned __int8 **)(v44 + 32);
      if ( sub_1E5DCE1D3C0(v85, *(_BYTE *)(v44 + 64), 0, (float *)&v106) )
        *(_BYTE *)(v44 + 64) = *(_BYTE *)(v44 + 64) == 0;
      if ( v99.m128i_i64[1] > 0xFuLL )
      {
        v86 = v98[0];
        if ( (unsigned __int64)(v99.m128i_i64[1] + 1) < 0x1000
          || (v86 = *((void **)v98[0] - 1), (unsigned __int64)((char *)v98[0] - (char *)v86 - 8) <= 0x1F) )
        {
          sub_1E5DD09C290(v86);
          goto LABEL_196;
        }
LABEL_214:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_215:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_216:
        sub_1E5DCC05CE0();
      }
LABEL_196:
      v99 = si128;
      LOBYTE(v98[0]) = 0;
      v41 = *((__int128 **)&v101 + 1);
      if ( *((_QWORD *)&v101 + 1) > 0xFu )
      {
        v68 = *((_QWORD *)&v101 + 1) + 1LL;
        goto LABEL_198;
      }
LABEL_201:
      k = *(_QWORD *)(v44 + 16);
      if ( *(_BYTE *)(k + 25) )
      {
        for ( j = *(_QWORD *)(v44 + 8); !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 8) )
        {
          if ( v44 != *(_QWORD *)(j + 16) )
            break;
          v44 = j;
        }
        v44 = j;
      }
      else
      {
        v44 = *(_QWORD *)(v44 + 16);
        for ( k = *(_QWORD *)k; !*(_BYTE *)(k + 25); k = *(_QWORD *)k )
          v44 = k;
      }
      if ( (LPVOID)v44 == qword_1E5DD769E70 )
        goto LABEL_209;
    }
    v43 = *((_QWORD *)&v101 + 1);
    v57 = v99.m128i_u64[1];
    v60 = (LPVOID *)v98[0];
LABEL_156:
    if ( v57 > 0xF )
    {
      v67 = v60;
      if ( v57 + 1 >= 0x1000 )
      {
        v60 = (LPVOID *)*(v60 - 1);
        if ( (unsigned __int64)((char *)v67 - (char *)v60 - 8) > 0x1F )
          goto LABEL_214;
      }
      sub_1E5DD09C290(v60);
      v43 = *((_QWORD *)&v101 + 1);
    }
    v99 = si128;
    LOBYTE(v98[0]) = 0;
    if ( v43 <= 0xF )
      goto LABEL_201;
    v68 = v43 + 1;
LABEL_198:
    v87 = (void *)v100;
    if ( v68 >= 0x1000 )
    {
      v87 = *(void **)(v100 - 8);
      if ( (unsigned __int64)(v100 - (_QWORD)v87 - 8) > 0x1F )
        goto LABEL_215;
    }
    sub_1E5DD09C290(v87);
    goto LABEL_201;
  }
LABEL_209:
  sub_1E5DCDCDC50(k, (__int64)v41, v43);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v90, v89, v91);
  return sub_1E5DCDCDC50(v93, v92, v94);
}

