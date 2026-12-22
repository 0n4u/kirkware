// RVA 0x284800  EA 0x1E5DCE84800  size 5356
// name sub_1E5DCE84800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE84800(const void **a1, const void **a2)
{
  const void **v2; // r13
  const void **v3; // r9
  unsigned __int64 v4; // rcx
  char *v5; // r15
  __m128i si128; // xmm8
  unsigned __int8 v7; // si
  unsigned __int8 v8; // bl
  unsigned __int8 v9; // di
  __m128i v10; // xmm11
  __m128i v11; // xmm9
  const void **v12; // r12
  _QWORD *v13; // rcx
  const void *v14; // rdx
  size_t v15; // r8
  const void *v16; // rdx
  size_t v17; // r8
  const void *v18; // rcx
  _BYTE *v19; // r9
  unsigned __int64 v20; // r8
  unsigned __int8 v21; // r14
  _QWORD *v22; // r13
  _QWORD *v23; // r15
  _QWORD *v24; // rax
  __m128i *v25; // rax
  void *v26; // rdx
  __m128i *v27; // rax
  _QWORD *v28; // rax
  __m128i *v29; // rax
  _QWORD *v30; // rdx
  __m128i *v31; // rax
  _QWORD *v32; // rax
  _QWORD *v33; // rax
  void *v34; // rcx
  void *v35; // rcx
  void *v36; // rcx
  void *v37; // rcx
  void *v38; // rcx
  void *v39; // rcx
  void *v40; // rcx
  void *v41; // rcx
  void *v42; // rcx
  void *v43; // rcx
  void *v44; // rcx
  void *v45; // rcx
  void *v46; // rcx
  void *v47; // rcx
  const void **v48; // r8
  size_t v49; // rcx
  const void *v50; // r9
  char *v51; // rdx
  __m128i *v52; // rax
  char *v53; // rdx
  __m128i *v54; // rax
  _BYTE *v55; // rdx
  size_t v56; // r8
  bool *v57; // rdx
  unsigned __int8 *v58; // rcx
  int v59; // xmm6_4
  int v60; // xmm7_4
  _BYTE *v61; // rdx
  size_t v62; // r8
  _BYTE *v63; // r8
  unsigned __int8 *v64; // rcx
  unsigned __int8 *v65; // rcx
  char *v66; // rcx
  _BYTE *v67; // rdx
  size_t v68; // r8
  __int64 v69; // rcx
  float *v70; // rdx
  unsigned __int8 *v71; // rcx
  char *v72; // rcx
  size_t v73; // rcx
  const void *v74; // r9
  _QWORD *v75; // rdx
  size_t v76; // r8
  __int64 v77; // r13
  size_t v78; // rcx
  const void *v79; // r9
  __int128 *v80; // rdx
  size_t v81; // r8
  int *v82; // rdx
  unsigned __int8 *v83; // rcx
  __int64 v84; // rax
  _BYTE **v85; // rcx
  __int64 v86; // r8
  _BYTE *v87; // rdx
  _BYTE *v88; // r8
  unsigned __int8 *v89; // rcx
  size_t v90; // r8
  _QWORD *v91; // rax
  __int64 *v92; // r13
  __int64 *i; // r15
  __int64 v94; // rax
  __int64 v95; // r13
  __int64 v96; // r15
  _BYTE *v97; // rdx
  size_t v98; // r8
  int *v99; // rdx
  __int64 v100; // r8
  unsigned __int8 *v101; // rcx
  __int64 *v102; // r13
  __int64 *j; // r15
  __int64 v104; // rax
  __int64 v105; // r13
  __int64 v106; // r15
  _BYTE *v107; // rdx
  size_t v108; // r8
  __int64 v109; // rcx
  _QWORD *v110; // rdx
  unsigned __int8 *v111; // rcx
  void *v112; // rcx
  void *v113; // rcx
  void *v114; // rcx
  __int64 v115; // [rsp+38h] [rbp-D0h]
  __int128 v116; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v117; // [rsp+58h] [rbp-B0h]
  __m128i v118; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v119; // [rsp+78h] [rbp-90h]
  __m128i v120; // [rsp+88h] [rbp-80h] BYREF
  __m128i v121; // [rsp+98h] [rbp-70h]
  const void **v122; // [rsp+A8h] [rbp-60h]
  __int128 v123; // [rsp+B0h] [rbp-58h] BYREF
  __m128i v124; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v125; // [rsp+D0h] [rbp-38h]
  __int128 v126; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v127; // [rsp+E8h] [rbp-20h]
  __m128i v128; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v129; // [rsp+108h] [rbp+0h]
  __int64 v130; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int64 v131; // [rsp+120h] [rbp+18h] BYREF
  char v132[16]; // [rsp+128h] [rbp+20h] BYREF
  size_t v133; // [rsp+138h] [rbp+30h]
  unsigned __int64 v134; // [rsp+140h] [rbp+38h]
  __int128 v135; // [rsp+148h] [rbp+40h] BYREF
  __m128i v136; // [rsp+158h] [rbp+50h]
  _QWORD v137[2]; // [rsp+168h] [rbp+60h] BYREF
  __m128i v138; // [rsp+178h] [rbp+70h]
  __int128 v139; // [rsp+188h] [rbp+80h] BYREF
  __m128i v140; // [rsp+198h] [rbp+90h]
  __m128i v141; // [rsp+1A8h] [rbp+A0h] BYREF
  __m128i v142; // [rsp+1B8h] [rbp+B0h]
  __m128i v143; // [rsp+1C8h] [rbp+C0h] BYREF
  __m128i v144; // [rsp+1D8h] [rbp+D0h]
  __m128i v145; // [rsp+1E8h] [rbp+E0h] BYREF
  __m128i v146; // [rsp+1F8h] [rbp+F0h]
  char v147[16]; // [rsp+208h] [rbp+100h] BYREF
  __m128i v148; // [rsp+218h] [rbp+110h]
  char v149[16]; // [rsp+228h] [rbp+120h] BYREF
  __m128i v150; // [rsp+238h] [rbp+130h]
  __int128 v151; // [rsp+248h] [rbp+140h] BYREF
  __int128 v152; // [rsp+258h] [rbp+150h]
  __int128 v153; // [rsp+268h] [rbp+160h] BYREF
  __int128 v154; // [rsp+278h] [rbp+170h]
  __int128 v155; // [rsp+288h] [rbp+180h] BYREF
  __int128 v156; // [rsp+298h] [rbp+190h]
  _BYTE v157[3]; // [rsp+2BDh] [rbp+1B5h] BYREF
  _QWORD v158[8]; // [rsp+2C0h] [rbp+1B8h] BYREF
  char v159[16]; // [rsp+300h] [rbp+1F8h] BYREF
  char v160[16]; // [rsp+310h] [rbp+208h] BYREF
  char v161[16]; // [rsp+320h] [rbp+218h] BYREF
  char v162[16]; // [rsp+330h] [rbp+228h] BYREF
  char v163[16]; // [rsp+340h] [rbp+238h] BYREF
  char v164[16]; // [rsp+350h] [rbp+248h] BYREF
  char v165[16]; // [rsp+360h] [rbp+258h] BYREF
  char v166[16]; // [rsp+370h] [rbp+268h] BYREF
  char v167[160]; // [rsp+380h] [rbp+278h] BYREF
  _QWORD *v169; // [rsp+478h] [rbp+370h] BYREF
  __int64 v170; // [rsp+480h] [rbp+378h] BYREF

  v2 = a2;
  v3 = a1;
  v122 = a1;
  v4 = 0;
  v125 = 0;
  v5 = (char *)qword_1E5DD3D5FB8;
  if ( 0x86BCA1AF286BCA1BuLL * ((qword_1E5DD3D5FC0 - (__int64)qword_1E5DD3D5FB8) >> 4) )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    v7 = (unsigned __int8)v169;
    v8 = (unsigned __int8)v169;
    v9 = (unsigned __int8)v169;
    v10 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838B0);
    v11 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
    while ( 1 )
    {
      v12 = (const void **)&v5[304 * v4];
      v13 = v12 + 4;
      v14 = v2;
      if ( (unsigned __int64)v2[3] > 0xF )
        v14 = *v2;
      v15 = (size_t)v12[6];
      if ( (unsigned __int64)v12[7] > 0xF )
        v13 = (_QWORD *)*v13;
      if ( (const void *)v15 != v2[2] )
        goto LABEL_198;
      if ( !v15 )
        goto LABEL_11;
      if ( !memcmp(v13, v14, v15) )
        break;
LABEL_198:
      v4 = v125 + 1;
      v125 = v4;
      v3 = v122;
      if ( v4 >= 0x86BCA1AF286BCA1BuLL * ((qword_1E5DD3D5FC0 - (__int64)v5) >> 4) )
        goto LABEL_199;
    }
    v3 = v122;
LABEL_11:
    v16 = v3;
    if ( (unsigned __int64)v3[3] > 0xF )
      v16 = *v3;
    v17 = (size_t)v12[2];
    v18 = v12;
    if ( (unsigned __int64)v12[3] > 0xF )
      v18 = *v12;
    if ( (const void *)v17 == v3[2]
      && (!v17 || !memcmp(v18, v16, v17))
      && (v12[15] || *((_DWORD *)v12 + 24) == 5)
      && v12[10] )
    {
      v19 = v157;
      v20 = v125;
      do
      {
        *--v19 = v20 % 0xA + 48;
        v20 /= 0xAu;
      }
      while ( v20 );
      v21 = (unsigned __int8)v169;
      v116 = 0;
      v117 = 0;
      if ( v19 == v157 )
      {
        v117 = si128;
        LOBYTE(v116) = 0;
      }
      else
      {
        sub_1E5DCC0CA90(&v116, v19, v157 - v19);
      }
      v22 = sub_1E5DCC17160(&v126, *((_DWORD *)v12 + 66));
      v23 = sub_1E5DCC17160(&v139, *((_DWORD *)v12 + 24));
      v123 = 0;
      v124 = v11;
      strcpy((char *)&v123, "lui_");
      v24 = (_QWORD *)sub_1E5DCC5F9F0((__int64)v137, &v123, v122);
      v25 = (__m128i *)sub_1E5DCC2A7F0(v24, byte_1E5DD26308C, 1u);
      v145 = 0;
      v146 = 0;
      v145 = *v25;
      v146 = v25[1];
      v25->m128i_i8[0] = 0;
      v25[1].m128i_i64[0] = 0;
      v25[1].m128i_i64[1] = 15;
      v26 = a2;
      if ( (unsigned __int64)a2[3] > 0xF )
        v26 = (void *)*a2;
      v27 = (__m128i *)sub_1E5DCC2A7F0(&v145, v26, (size_t)a2[2]);
      v143 = 0;
      v144 = 0;
      v143 = *v27;
      v144 = v27[1];
      v27[1].m128i_i64[1] = 15;
      v27->m128i_i8[0] = 0;
      v27[1].m128i_i64[0] = 0;
      v28 = sub_1E5DCC2A7F0(&v143, byte_1E5DD26308C, 1u);
      v155 = *(_OWORD *)v28;
      v156 = *((_OWORD *)v28 + 1);
      v28[3] = 15;
      *(_BYTE *)v28 = 0;
      v28[2] = 0;
      sub_1E5DCC62CC0(v149, v7, &v155, v23);
      v29 = (__m128i *)sub_1E5DCC2A7F0(v149, byte_1E5DD26308C, 1u);
      v141 = 0;
      v142 = 0;
      v141 = *v29;
      v142 = v29[1];
      v29->m128i_i8[0] = 0;
      v29[1].m128i_i64[0] = 0;
      v29[1].m128i_i64[1] = 15;
      v30 = v12 + 13;
      if ( (unsigned __int64)v12[16] > 0xF )
        v30 = (_QWORD *)*v30;
      v31 = (__m128i *)sub_1E5DCC2A7F0(&v141, v30, (size_t)v12[15]);
      v118 = 0;
      v119 = 0;
      v118 = *v31;
      v119 = v31[1];
      v31[1].m128i_i64[1] = 15;
      v31->m128i_i8[0] = 0;
      v31[1].m128i_i64[0] = 0;
      v32 = sub_1E5DCC2A7F0(&v118, byte_1E5DD26308C, 1u);
      v153 = *(_OWORD *)v32;
      v154 = *((_OWORD *)v32 + 1);
      v32[3] = 15;
      *(_BYTE *)v32 = 0;
      v32[2] = 0;
      sub_1E5DCC62CC0(v147, v8, &v153, v22);
      v33 = sub_1E5DCC2A7F0(v147, byte_1E5DD26308C, 1u);
      v151 = *(_OWORD *)v33;
      v152 = *((_OWORD *)v33 + 1);
      *(_BYTE *)v33 = 0;
      v33[2] = 0;
      v33[3] = 15;
      sub_1E5DCC62CC0(v132, v9, &v151, &v116);
      if ( *((_QWORD *)&v152 + 1) > 0xFu )
      {
        v34 = (void *)v151;
        if ( (unsigned __int64)(*((_QWORD *)&v152 + 1) + 1LL) >= 0x1000 )
        {
          v34 = *(void **)(v151 - 8);
          if ( (unsigned __int64)(v151 - (_QWORD)v34 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v34);
      }
      if ( v148.m128i_i64[1] > 0xFuLL )
      {
        v35 = *(void **)v147;
        if ( (unsigned __int64)(v148.m128i_i64[1] + 1) >= 0x1000 )
        {
          v35 = *(void **)(*(_QWORD *)v147 - 8LL);
          if ( (unsigned __int64)(*(_QWORD *)v147 - (_QWORD)v35 - 8LL) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v35);
      }
      v148 = si128;
      v147[0] = 0;
      if ( *((_QWORD *)&v154 + 1) > 0xFu )
      {
        v36 = (void *)v153;
        if ( (unsigned __int64)(*((_QWORD *)&v154 + 1) + 1LL) >= 0x1000 )
        {
          v36 = *(void **)(v153 - 8);
          if ( (unsigned __int64)(v153 - (_QWORD)v36 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v36);
      }
      if ( v119.m128i_i64[1] > 0xFuLL )
      {
        v37 = (void *)v118.m128i_i64[0];
        if ( (unsigned __int64)(v119.m128i_i64[1] + 1) >= 0x1000 )
        {
          v37 = *(void **)(v118.m128i_i64[0] - 8);
          if ( (unsigned __int64)(v118.m128i_i64[0] - (_QWORD)v37 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v37);
      }
      v119 = si128;
      v118.m128i_i8[0] = 0;
      if ( v142.m128i_i64[1] > 0xFuLL )
      {
        v38 = (void *)v141.m128i_i64[0];
        if ( (unsigned __int64)(v142.m128i_i64[1] + 1) >= 0x1000 )
        {
          v38 = *(void **)(v141.m128i_i64[0] - 8);
          if ( (unsigned __int64)(v141.m128i_i64[0] - (_QWORD)v38 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v38);
      }
      v142 = si128;
      v141.m128i_i8[0] = 0;
      if ( v150.m128i_i64[1] > 0xFuLL )
      {
        v39 = *(void **)v149;
        if ( (unsigned __int64)(v150.m128i_i64[1] + 1) >= 0x1000 )
        {
          v39 = *(void **)(*(_QWORD *)v149 - 8LL);
          if ( (unsigned __int64)(*(_QWORD *)v149 - (_QWORD)v39 - 8LL) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v39);
      }
      v150 = si128;
      v149[0] = 0;
      if ( *((_QWORD *)&v156 + 1) > 0xFu )
      {
        v40 = (void *)v155;
        if ( (unsigned __int64)(*((_QWORD *)&v156 + 1) + 1LL) >= 0x1000 )
        {
          v40 = *(void **)(v155 - 8);
          if ( (unsigned __int64)(v155 - (_QWORD)v40 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v40);
      }
      if ( v144.m128i_i64[1] > 0xFuLL )
      {
        v41 = (void *)v143.m128i_i64[0];
        if ( (unsigned __int64)(v144.m128i_i64[1] + 1) >= 0x1000 )
        {
          v41 = *(void **)(v143.m128i_i64[0] - 8);
          if ( (unsigned __int64)(v143.m128i_i64[0] - (_QWORD)v41 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v41);
      }
      v144 = si128;
      v143.m128i_i8[0] = 0;
      if ( v146.m128i_i64[1] > 0xFuLL )
      {
        v42 = (void *)v145.m128i_i64[0];
        if ( (unsigned __int64)(v146.m128i_i64[1] + 1) >= 0x1000 )
        {
          v42 = *(void **)(v145.m128i_i64[0] - 8);
          if ( (unsigned __int64)(v145.m128i_i64[0] - (_QWORD)v42 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v42);
      }
      v146 = si128;
      v145.m128i_i8[0] = 0;
      if ( v138.m128i_i64[1] > 0xFuLL )
      {
        v43 = (void *)v137[0];
        if ( (unsigned __int64)(v138.m128i_i64[1] + 1) >= 0x1000 )
        {
          v43 = *(void **)(v137[0] - 8LL);
          if ( (unsigned __int64)(v137[0] - (_QWORD)v43 - 8LL) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v43);
      }
      v138 = si128;
      LOBYTE(v137[0]) = 0;
      if ( v124.m128i_i64[1] > 0xFuLL )
      {
        v44 = (void *)v123;
        if ( (unsigned __int64)(v124.m128i_i64[1] + 1) >= 0x1000 )
        {
          v44 = *(void **)(v123 - 8);
          if ( (unsigned __int64)(v123 - (_QWORD)v44 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v44);
      }
      v124 = si128;
      LOBYTE(v123) = 0;
      if ( v140.m128i_i64[1] > 0xFuLL )
      {
        v45 = (void *)v139;
        if ( (unsigned __int64)(v140.m128i_i64[1] + 1) >= 0x1000 )
        {
          v45 = *(void **)(v139 - 8);
          if ( (unsigned __int64)(v139 - (_QWORD)v45 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v45);
      }
      v140 = si128;
      LOBYTE(v139) = 0;
      if ( v127.m128i_i64[1] > 0xFuLL )
      {
        v46 = (void *)v126;
        if ( (unsigned __int64)(v127.m128i_i64[1] + 1) >= 0x1000 )
        {
          v46 = *(void **)(v126 - 8);
          if ( (unsigned __int64)(v126 - (_QWORD)v46 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v46);
      }
      v127 = si128;
      LOBYTE(v126) = 0;
      if ( v117.m128i_i64[1] > 0xFuLL )
      {
        v47 = (void *)v116;
        if ( (unsigned __int64)(v117.m128i_i64[1] + 1) >= 0x1000 )
        {
          v47 = *(void **)(v116 - 8);
          if ( (unsigned __int64)(v116 - (_QWORD)v47 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v47);
      }
      v48 = v12 + 8;
      v49 = (size_t)v12[10];
      if ( 0x7FFFFFFFFFFFFFFFLL - v49 < 2 )
        sub_1E5DCC05CE0();
      v50 = v12 + 8;
      if ( (unsigned __int64)v12[11] > 0xF )
        v50 = *v48;
      sub_1E5DCC10D60(v158, v21, (__int64)v48, v50, v49, byte_1E5DD263FF8, 2u);
      v51 = v132;
      if ( v134 > 0xF )
        v51 = *(char **)v132;
      v52 = (__m128i *)sub_1E5DCC2A7F0(v158, v51, v133);
      v120 = 0;
      v121 = 0;
      v120 = *v52;
      v121 = v52[1];
      v52->m128i_i8[0] = 0;
      v52[1].m128i_i64[0] = 0;
      v52[1].m128i_i64[1] = 15;
      sub_1E5DCC10CE0((__int64)v158);
      v135 = 0;
      v136 = v10;
      strcpy((char *)&v135, "##");
      v53 = v132;
      if ( v134 > 0xF )
        v53 = *(char **)v132;
      v54 = (__m128i *)sub_1E5DCC2A7F0(&v135, v53, v133);
      v128 = 0;
      v129 = 0;
      v128 = *v54;
      v129 = v54[1];
      v54->m128i_i8[0] = 0;
      v54[1].m128i_i64[0] = 0;
      v54[1].m128i_i64[1] = 15;
      if ( v136.m128i_i64[1] > 0xFuLL )
        std::string::_Deallocate_for_capacity((__int64)&v135, (void *)v135, v136.m128i_i64[1]);
      v136 = si128;
      LOBYTE(v135) = 0;
      switch ( *((_DWORD *)v12 + 24) )
      {
        case 0:
          v169 = v158;
          v158[7] = 0;
          v55 = v12 + 13;
          if ( (unsigned __int64)v12[16] > 0xF )
            v55 = v12[13];
          v116 = 0;
          v117 = 0;
          v56 = -1;
          do
            ++v56;
          while ( v55[v56] );
          sub_1E5DCC0CA90(&v116, v55, v56);
          v57 = (bool *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v159, &v116) + 48LL);
          v58 = (unsigned __int8 *)&v120;
          if ( v121.m128i_i64[1] > 0xFuLL )
            v58 = (unsigned __int8 *)v120.m128i_i64[0];
          sub_1E5DCE0A810(v58, v57, 0, 0, (__int64)v158, 0, 0);
          goto LABEL_103;
        case 1:
          v59 = *((_DWORD *)v12 + 35);
          v60 = *((_DWORD *)v12 + 34);
          v61 = v12 + 13;
          if ( (unsigned __int64)v12[16] > 0xF )
            v61 = v12[13];
          v116 = 0;
          v117 = 0;
          v62 = -1;
          do
            ++v62;
          while ( v61[v62] );
          sub_1E5DCC0CA90(&v116, v61, v62);
          v63 = (_BYTE *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)v160, &v116) + 48LL);
          v64 = (unsigned __int8 *)&v120;
          if ( v121.m128i_i64[1] > 0xFuLL )
            v64 = (unsigned __int8 *)v120.m128i_i64[0];
          LODWORD(v169) = v59;
          LODWORD(v170) = v60;
          LODWORD(v115) = 16;
          sub_1E5DCE11570(v64, 8, v63, &v170, (__int64 *)&v169, "%.3f", v115);
          goto LABEL_103;
        case 2:
          v66 = (char *)(v12 + 8);
          if ( (unsigned __int64)v12[11] > 0xF )
            v66 = (char *)v12[8];
          sub_1E5DCE08800(v66);
          sub_1E5DCDD6870(
            (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584))
          - 13.0,
            -1.0);
          v67 = v12 + 13;
          if ( (unsigned __int64)v12[16] > 0xF )
            v67 = v12[13];
          v116 = 0;
          v117 = 0;
          v68 = -1;
          do
            ++v68;
          while ( v67[v68] );
          sub_1E5DCC0CA90(&v116, v67, v68);
          v70 = (float *)(*(_QWORD *)sub_1E5DCC200C0(v69, (__int64)v161, (size_t *)&v116) + 48LL);
          v71 = (unsigned __int8 *)&v128;
          if ( v129.m128i_i64[1] > 0xFuLL )
            v71 = (unsigned __int8 *)v128.m128i_i64[0];
          sub_1E5DCE18620(v71, v70, 0xB0306E0u);
LABEL_103:
          if ( v117.m128i_i64[1] > 0xFuLL )
            std::string::_Deallocate_for_capacity((__int64)&v116, (void *)v116, v117.m128i_i64[1]);
          break;
        case 3:
          v72 = (char *)(v12 + 8);
          if ( (unsigned __int64)v12[11] > 0xF )
            v72 = (char *)v12[8];
          sub_1E5DCE08800(v72);
          sub_1E5DCDD6870(
            (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584))
          - 70.0,
            -1.0);
          v73 = (size_t)v12[15];
          if ( 0x7FFFFFFFFFFFFFFFLL - v73 < 0xB )
            sub_1E5DCC05CE0();
          v74 = v12 + 13;
          if ( (unsigned __int64)v12[16] > 0xF )
            v74 = v12[13];
          sub_1E5DCC10D60(v137, (unsigned __int8)v169, (__int64)(v12 + 13), v74, v73, "_bool_style", 0xBu);
          v75 = v137;
          if ( v138.m128i_i64[1] > 0xFuLL )
            v75 = (_QWORD *)v137[0];
          v139 = 0;
          v140 = 0;
          v76 = -1;
          do
            ++v76;
          while ( *((_BYTE *)v75 + v76) );
          sub_1E5DCC0CA90(&v139, v75, v76);
          v77 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v162, &v139);
          v78 = (size_t)v12[15];
          if ( 0x7FFFFFFFFFFFFFFFLL - v78 < 5 )
            sub_1E5DCC05CE0();
          v79 = v12 + 13;
          if ( (unsigned __int64)v12[16] > 0xF )
            v79 = v12[13];
          sub_1E5DCC10D60(&v126, (unsigned __int8)v169, (__int64)(v12 + 13), v79, v78, "_bool", 5u);
          v80 = &v126;
          if ( v127.m128i_i64[1] > 0xFuLL )
            v80 = (__int128 *)v126;
          v123 = 0;
          v124 = 0;
          v81 = -1;
          do
            ++v81;
          while ( *((_BYTE *)v80 + v81) );
          sub_1E5DCC0CA90(&v123, v80, v81);
          v82 = (int *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v163, &v123) + 48LL);
          v83 = (unsigned __int8 *)&v128;
          if ( v129.m128i_i64[1] > 0xFuLL )
            v83 = (unsigned __int8 *)v128.m128i_i64[0];
          sub_1E5DCE0B170(v83, v82, (_DWORD *)(v77 + 48), 1);
          if ( v124.m128i_i64[1] > 0xFuLL )
            std::string::_Deallocate_for_capacity((__int64)&v123, (void *)v123, v124.m128i_i64[1]);
          v124 = si128;
          LOBYTE(v123) = 0;
          sub_1E5DCC10CE0((__int64)&v126);
          sub_1E5DCC10CE0((__int64)&v139);
          sub_1E5DCC10CE0((__int64)v137);
          break;
        case 5:
          v130 = COERCE_UNSIGNED_INT(sub_1E5DCDD6D20()) | 0x41C8000000000000LL;
          v65 = (unsigned __int8 *)&v120;
          if ( v121.m128i_i64[1] > 0xFuLL )
            v65 = (unsigned __int8 *)v120.m128i_i64[0];
          if ( sub_1E5DCE09160(v65, (unsigned __int64 *)&v130, 0) && v12[29] )
            sub_1E5DCEE4620();
          break;
        case 6:
          v84 = sub_1E5DCCD16C0(&qword_1E5DD76E260, (__int64)v164, (size_t *)v12 + 13);
          v85 = (_BYTE **)(*(_QWORD *)v84 + 48LL);
          v86 = *(_QWORD *)(*(_QWORD *)v84 + 64LL);
          if ( *(_QWORD *)(*(_QWORD *)v84 + 72LL) <= 0xFu )
          {
            v88 = (char *)v85 + v86;
            v87 = (_BYTE *)(*(_QWORD *)v84 + 48LL);
          }
          else
          {
            v87 = *v85;
            v88 = &(*v85)[v86];
          }
          sub_1E5DCC8CD50(&v118, v87, v88);
          sub_1E5DCCCF3A0((__int64)&v118, 0x404u);
          v89 = (unsigned __int8 *)&v120;
          if ( v121.m128i_i64[1] > 0xFuLL )
            v89 = (unsigned __int8 *)v120.m128i_i64[0];
          v131 = 0;
          if ( sub_1E5DCE150E0(
                 v89,
                 nullptr,
                 (char *)v118.m128i_i64[0],
                 v118.m128i_i32[2] - v118.m128i_i32[0],
                 &v131,
                 0,
                 nullptr,
                 0) )
          {
            v126 = 0;
            v127 = 0;
            v90 = -1;
            do
              ++v90;
            while ( *(_BYTE *)(v118.m128i_i64[0] + v90) );
            sub_1E5DCC0CA90(&v126, (const void *)v118.m128i_i64[0], v90);
            v91 = (_QWORD *)sub_1E5DCCD16C0(&qword_1E5DD76E260, (__int64)v165, (size_t *)v12 + 13);
            sub_1E5DCC1EB30(*v91 + 48LL, (__int64)&v126);
            sub_1E5DCC10CE0((__int64)&v126);
          }
          sub_1E5DCC10990((__int64)&v118);
          break;
        case 7:
          v118 = 0;
          v119.m128i_i64[0] = 0;
          v92 = (__int64 *)v12[31];
          for ( i = (__int64 *)v12[30]; i != v92; i += 4 )
          {
            v94 = (__int64)i;
            if ( (unsigned __int64)i[3] > 0xF )
              v94 = *i;
            v169 = (_QWORD *)v94;
            sub_1E5DCC4D040((const void **)&v118, (__int64 *)&v169);
          }
          v95 = v118.m128i_i64[0];
          if ( v118.m128i_i64[0] != v118.m128i_i64[1] )
          {
            v96 = (v118.m128i_i64[1] - v118.m128i_i64[0]) >> 3;
            v97 = v12 + 13;
            if ( (unsigned __int64)v12[16] > 0xF )
              v97 = v12[13];
            v116 = 0;
            v117 = 0;
            v98 = -1;
            do
              ++v98;
            while ( v97[v98] );
            sub_1E5DCC0CA90(&v116, v97, v98);
            v99 = (int *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v167, &v116) + 48LL);
            v101 = (unsigned __int8 *)&v120;
            if ( v121.m128i_i64[1] > 0xFuLL )
              v101 = (unsigned __int8 *)v120.m128i_i64[0];
            sub_1E5DCE0F870(v101, v99, v100, v95, v96, -1);
            if ( v117.m128i_i64[1] > 0xFuLL )
              std::string::_Deallocate_for_capacity((__int64)&v116, (void *)v116, v117.m128i_i64[1]);
          }
          goto LABEL_184;
        case 8:
          v118 = 0;
          v119.m128i_i64[0] = 0;
          v102 = (__int64 *)v12[31];
          for ( j = (__int64 *)v12[30]; j != v102; j += 4 )
          {
            v104 = (__int64)j;
            if ( (unsigned __int64)j[3] > 0xF )
              v104 = *j;
            v169 = (_QWORD *)v104;
            sub_1E5DCC4D040((const void **)&v118, (__int64 *)&v169);
          }
          v105 = v118.m128i_i64[0];
          if ( v118.m128i_i64[0] != v118.m128i_i64[1] )
          {
            v106 = (v118.m128i_i64[1] - v118.m128i_i64[0]) >> 3;
            v107 = v12 + 13;
            if ( (unsigned __int64)v12[16] > 0xF )
              v107 = v12[13];
            v116 = 0;
            v117 = 0;
            v108 = -1;
            do
              ++v108;
            while ( v107[v108] );
            sub_1E5DCC0CA90(&v116, v107, v108);
            v110 = (_QWORD *)(*(_QWORD *)sub_1E5DCC0F9E0(v109, (__int64)v166, &v116) + 48LL);
            v111 = (unsigned __int8 *)&v120;
            if ( v121.m128i_i64[1] > 0xFuLL )
              v111 = (unsigned __int8 *)v120.m128i_i64[0];
            sub_1E5DCE0FA30(v111, v110, v105, v106);
            if ( v117.m128i_i64[1] > 0xFuLL )
              std::string::_Deallocate_for_capacity((__int64)&v116, (void *)v116, v117.m128i_i64[1]);
          }
LABEL_184:
          sub_1E5DCC0E9C0((__int64)&v118);
          break;
        default:
          break;
      }
      if ( v129.m128i_i64[1] > 0xFuLL )
      {
        v112 = (void *)v128.m128i_i64[0];
        if ( (unsigned __int64)(v129.m128i_i64[1] + 1) >= 0x1000 )
        {
          v112 = *(void **)(v128.m128i_i64[0] - 8);
          if ( (unsigned __int64)(v128.m128i_i64[0] - (_QWORD)v112 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v112);
      }
      v129 = si128;
      v128.m128i_i8[0] = 0;
      if ( v121.m128i_i64[1] > 0xFuLL )
      {
        v113 = (void *)v120.m128i_i64[0];
        if ( (unsigned __int64)(v121.m128i_i64[1] + 1) >= 0x1000 )
        {
          v113 = *(void **)(v120.m128i_i64[0] - 8);
          if ( (unsigned __int64)(v120.m128i_i64[0] - (_QWORD)v113 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v113);
      }
      v121 = si128;
      v120.m128i_i8[0] = 0;
      if ( v134 > 0xF )
      {
        v114 = *(void **)v132;
        if ( v134 + 1 >= 0x1000 )
        {
          v114 = *(void **)(*(_QWORD *)v132 - 8LL);
          if ( (unsigned __int64)(*(_QWORD *)v132 - (_QWORD)v114 - 8LL) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v114);
      }
      v2 = a2;
      v5 = (char *)qword_1E5DD3D5FB8;
    }
    goto LABEL_198;
  }
LABEL_199:
  sub_1E5DCC10CE0((__int64)v3);
  sub_1E5DCC10CE0((__int64)v2);
}

