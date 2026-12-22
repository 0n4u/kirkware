// RVA 0x284800  EA 0x1E5DCE84800  size 5356
// name sub_1E5DCE84800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE84800(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // r13
  _QWORD *v3; // r9
  unsigned __int64 v4; // rcx
  char *v5; // r15
  __m128i si128; // xmm8
  unsigned __int8 v7; // si
  unsigned __int8 v8; // bl
  unsigned __int8 v9; // di
  __m128i v10; // xmm11
  __m128i v11; // xmm9
  char *v12; // r12
  _QWORD *v13; // rcx
  _QWORD *v14; // rdx
  __int64 v15; // r8
  _QWORD *v16; // rdx
  __int64 v17; // r8
  char *v18; // rcx
  __int64 v19; // r9
  unsigned __int64 v20; // r8
  unsigned __int8 v21; // r14
  __int64 *v22; // r13
  __int64 *v23; // r15
  unsigned __int64 *v24; // rax
  unsigned __int64 *v25; // rax
  __int64 v26; // rdx
  unsigned __int64 *v27; // rax
  unsigned __int64 *v28; // rax
  unsigned __int64 *v29; // rax
  _QWORD *v30; // rdx
  unsigned __int64 *v31; // rax
  unsigned __int64 *v32; // rax
  unsigned __int64 *v33; // rax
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
  __int64 *v48; // r8
  __int64 v49; // rcx
  __int64 v50; // r9
  unsigned __int64 *v51; // rdx
  unsigned __int64 *v52; // rax
  unsigned __int64 *v53; // rdx
  unsigned __int64 *v54; // rax
  __int64 v55; // rdx
  unsigned __int64 v56; // r8
  bool *v57; // rdx
  unsigned __int8 *v58; // rcx
  int v59; // xmm6_4
  int v60; // xmm7_4
  __int64 v61; // rdx
  unsigned __int64 v62; // r8
  _BYTE *v63; // r8
  unsigned __int8 *v64; // rcx
  unsigned __int8 *v65; // rcx
  const char *v66; // rcx
  __int64 v67; // rdx
  unsigned __int64 v68; // r8
  __int64 v69; // rcx
  float *v70; // rdx
  unsigned __int8 *v71; // rcx
  const char *v72; // rcx
  __int64 v73; // rcx
  __int64 v74; // r9
  _QWORD *v75; // rdx
  unsigned __int64 v76; // r8
  __int64 v77; // r13
  __int64 v78; // rcx
  __int64 v79; // r9
  __int128 *v80; // rdx
  unsigned __int64 v81; // r8
  int *v82; // rdx
  unsigned __int8 *v83; // rcx
  __int64 v84; // rax
  __int64 *v85; // rcx
  __int64 v86; // r8
  __int64 v87; // rdx
  __int64 v88; // r8
  unsigned __int8 *v89; // rcx
  unsigned __int64 v90; // r8
  _QWORD *v91; // rax
  __int64 *v92; // r13
  __int64 *i; // r15
  __int64 v94; // rax
  __int64 v95; // r13
  __int64 v96; // r15
  __int64 v97; // rdx
  unsigned __int64 v98; // r8
  int *v99; // rdx
  __int64 v100; // r8
  unsigned __int8 *v101; // rcx
  __int64 *v102; // r13
  __int64 *j; // r15
  __int64 v104; // rax
  __int64 v105; // r13
  __int64 v106; // r15
  __int64 v107; // rdx
  unsigned __int64 v108; // r8
  __int64 v109; // rcx
  _QWORD *v110; // rdx
  unsigned __int8 *v111; // rcx
  void *v112; // rcx
  void *v113; // rcx
  void *v114; // rcx
  __int64 v115; // [rsp+38h] [rbp-D0h]
  __int128 v116; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v117; // [rsp+58h] [rbp-B0h]
  __int128 v118; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v119; // [rsp+78h] [rbp-90h]
  __int128 v120; // [rsp+88h] [rbp-80h] BYREF
  __m128i v121; // [rsp+98h] [rbp-70h]
  _QWORD *v122; // [rsp+A8h] [rbp-60h]
  __int128 v123; // [rsp+B0h] [rbp-58h] BYREF
  __m128i v124; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v125; // [rsp+D0h] [rbp-38h]
  __int128 v126; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v127; // [rsp+E8h] [rbp-20h]
  __int128 v128; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v129; // [rsp+108h] [rbp+0h]
  __int64 v130; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int64 v131; // [rsp+120h] [rbp+18h] BYREF
  unsigned __int64 v132[2]; // [rsp+128h] [rbp+20h] BYREF
  unsigned __int64 v133; // [rsp+138h] [rbp+30h]
  unsigned __int64 v134; // [rsp+140h] [rbp+38h]
  __int128 v135; // [rsp+148h] [rbp+40h] BYREF
  __m128i v136; // [rsp+158h] [rbp+50h]
  _QWORD v137[2]; // [rsp+168h] [rbp+60h] BYREF
  __m128i v138; // [rsp+178h] [rbp+70h]
  __int128 v139; // [rsp+188h] [rbp+80h] BYREF
  __m128i v140; // [rsp+198h] [rbp+90h]
  __int128 v141; // [rsp+1A8h] [rbp+A0h] BYREF
  __m128i v142; // [rsp+1B8h] [rbp+B0h]
  __int128 v143; // [rsp+1C8h] [rbp+C0h] BYREF
  __m128i v144; // [rsp+1D8h] [rbp+D0h]
  __int128 v145; // [rsp+1E8h] [rbp+E0h] BYREF
  __m128i v146; // [rsp+1F8h] [rbp+F0h]
  unsigned __int64 v147[2]; // [rsp+208h] [rbp+100h] BYREF
  __m128i v148; // [rsp+218h] [rbp+110h]
  unsigned __int64 v149[2]; // [rsp+228h] [rbp+120h] BYREF
  __m128i v150; // [rsp+238h] [rbp+130h]
  __int128 v151; // [rsp+248h] [rbp+140h] BYREF
  __int128 v152; // [rsp+258h] [rbp+150h]
  __int128 v153; // [rsp+268h] [rbp+160h] BYREF
  __int128 v154; // [rsp+278h] [rbp+170h]
  __int128 v155; // [rsp+288h] [rbp+180h] BYREF
  __int128 v156; // [rsp+298h] [rbp+190h]
  _BYTE v157[3]; // [rsp+2BDh] [rbp+1B5h] BYREF
  unsigned __int64 v158[8]; // [rsp+2C0h] [rbp+1B8h] BYREF
  char v159[16]; // [rsp+300h] [rbp+1F8h] BYREF
  char v160[16]; // [rsp+310h] [rbp+208h] BYREF
  char v161[16]; // [rsp+320h] [rbp+218h] BYREF
  char v162[16]; // [rsp+330h] [rbp+228h] BYREF
  char v163[16]; // [rsp+340h] [rbp+238h] BYREF
  char v164[16]; // [rsp+350h] [rbp+248h] BYREF
  char v165[16]; // [rsp+360h] [rbp+258h] BYREF
  char v166[16]; // [rsp+370h] [rbp+268h] BYREF
  char v167[160]; // [rsp+380h] [rbp+278h] BYREF
  unsigned __int64 *v169; // [rsp+478h] [rbp+370h] BYREF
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
    do
    {
      v12 = &v5[304 * v4];
      v13 = v12 + 32;
      v14 = v2;
      if ( v2[3] > 0xFu )
        v14 = (_QWORD *)*v2;
      v15 = *((_QWORD *)v12 + 6);
      if ( *((_QWORD *)v12 + 7) > 0xFu )
        v13 = (_QWORD *)*v13;
      if ( v15 != v2[2] )
        goto LABEL_198;
      if ( v15 )
      {
        if ( (unsigned int)sub_1E5DD16BBF0(v13, v14, v15, v3) )
          goto LABEL_198;
        v3 = v122;
      }
      v16 = v3;
      if ( v3[3] > 0xFu )
        v16 = (_QWORD *)*v3;
      v17 = *((_QWORD *)v12 + 2);
      v18 = v12;
      if ( *((_QWORD *)v12 + 3) > 0xFu )
        v18 = *(char **)v12;
      if ( v17 == v3[2]
        && (!v17 || !(unsigned int)sub_1E5DD16BBF0(v18, v16, v17, v3))
        && (*((_QWORD *)v12 + 15) || *((_DWORD *)v12 + 24) == 5)
        && *((_QWORD *)v12 + 10) )
      {
        v19 = (__int64)v157;
        v20 = v125;
        do
        {
          *(_BYTE *)--v19 = v20 % 0xA + 48;
          v20 /= 0xAu;
        }
        while ( v20 );
        v21 = (unsigned __int8)v169;
        v116 = 0;
        v117 = 0;
        if ( (_BYTE *)v19 == v157 )
        {
          v117 = si128;
          LOBYTE(v116) = 0;
        }
        else
        {
          sub_1E5DCC0CA90((__int64 *)&v116, v19, (unsigned __int64)&v157[-v19]);
        }
        v22 = sub_1E5DCC17160((__int64 *)&v126, *((_DWORD *)v12 + 66));
        v23 = sub_1E5DCC17160((__int64 *)&v139, *((_DWORD *)v12 + 24));
        v123 = 0;
        v124 = v11;
        strcpy((char *)&v123, "lui_");
        v24 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v137, (unsigned __int64 *)&v123, v122);
        v25 = sub_1E5DCC2A7F0(v24, (__int64)&unk_1E5DD26308C, 1u);
        v145 = 0;
        v146 = 0;
        v145 = *(_OWORD *)v25;
        v146 = *((__m128i *)v25 + 1);
        *(_BYTE *)v25 = 0;
        v25[2] = 0;
        v25[3] = 15;
        v26 = (__int64)a2;
        if ( a2[3] > 0xFu )
          v26 = *a2;
        v27 = sub_1E5DCC2A7F0((unsigned __int64 *)&v145, v26, a2[2]);
        v143 = 0;
        v144 = 0;
        v143 = *(_OWORD *)v27;
        v144 = *((__m128i *)v27 + 1);
        v27[3] = 15;
        *(_BYTE *)v27 = 0;
        v27[2] = 0;
        v28 = sub_1E5DCC2A7F0((unsigned __int64 *)&v143, (__int64)&unk_1E5DD26308C, 1u);
        v155 = *(_OWORD *)v28;
        v156 = *((_OWORD *)v28 + 1);
        v28[3] = 15;
        *(_BYTE *)v28 = 0;
        v28[2] = 0;
        sub_1E5DCC62CC0(v149, v7, &v155, v23);
        v29 = sub_1E5DCC2A7F0(v149, (__int64)&unk_1E5DD26308C, 1u);
        v141 = 0;
        v142 = 0;
        v141 = *(_OWORD *)v29;
        v142 = *((__m128i *)v29 + 1);
        *(_BYTE *)v29 = 0;
        v29[2] = 0;
        v29[3] = 15;
        v30 = v12 + 104;
        if ( *((_QWORD *)v12 + 16) > 0xFu )
          v30 = (_QWORD *)*v30;
        v31 = sub_1E5DCC2A7F0((unsigned __int64 *)&v141, (__int64)v30, *((_QWORD *)v12 + 15));
        v118 = 0;
        v119 = 0;
        v118 = *(_OWORD *)v31;
        v119 = *((__m128i *)v31 + 1);
        v31[3] = 15;
        *(_BYTE *)v31 = 0;
        v31[2] = 0;
        v32 = sub_1E5DCC2A7F0((unsigned __int64 *)&v118, (__int64)&unk_1E5DD26308C, 1u);
        v153 = *(_OWORD *)v32;
        v154 = *((_OWORD *)v32 + 1);
        v32[3] = 15;
        *(_BYTE *)v32 = 0;
        v32[2] = 0;
        sub_1E5DCC62CC0(v147, v8, &v153, v22);
        v33 = sub_1E5DCC2A7F0(v147, (__int64)&unk_1E5DD26308C, 1u);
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
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_203:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_204:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_205:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_206:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_207:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_208:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_209:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_210:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_211:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_212:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_213:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_214:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_215:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_216:
              sub_1E5DCC05CE0();
            }
          }
          sub_1E5DD09C290(v34);
        }
        if ( v148.m128i_i64[1] > 0xFuLL )
        {
          v35 = (void *)v147[0];
          if ( (unsigned __int64)(v148.m128i_i64[1] + 1) >= 0x1000 )
          {
            v35 = *(void **)(v147[0] - 8);
            if ( v147[0] - (unsigned __int64)v35 - 8 > 0x1F )
              goto LABEL_203;
          }
          sub_1E5DD09C290(v35);
        }
        v148 = si128;
        LOBYTE(v147[0]) = 0;
        if ( *((_QWORD *)&v154 + 1) > 0xFu )
        {
          v36 = (void *)v153;
          if ( (unsigned __int64)(*((_QWORD *)&v154 + 1) + 1LL) >= 0x1000 )
          {
            v36 = *(void **)(v153 - 8);
            if ( (unsigned __int64)(v153 - (_QWORD)v36 - 8) > 0x1F )
              goto LABEL_204;
          }
          sub_1E5DD09C290(v36);
        }
        if ( v119.m128i_i64[1] > 0xFuLL )
        {
          v37 = (void *)v118;
          if ( (unsigned __int64)(v119.m128i_i64[1] + 1) >= 0x1000 )
          {
            v37 = *(void **)(v118 - 8);
            if ( (unsigned __int64)(v118 - (_QWORD)v37 - 8) > 0x1F )
              goto LABEL_205;
          }
          sub_1E5DD09C290(v37);
        }
        v119 = si128;
        LOBYTE(v118) = 0;
        if ( v142.m128i_i64[1] > 0xFuLL )
        {
          v38 = (void *)v141;
          if ( (unsigned __int64)(v142.m128i_i64[1] + 1) >= 0x1000 )
          {
            v38 = *(void **)(v141 - 8);
            if ( (unsigned __int64)(v141 - (_QWORD)v38 - 8) > 0x1F )
              goto LABEL_206;
          }
          sub_1E5DD09C290(v38);
        }
        v142 = si128;
        LOBYTE(v141) = 0;
        if ( v150.m128i_i64[1] > 0xFuLL )
        {
          v39 = (void *)v149[0];
          if ( (unsigned __int64)(v150.m128i_i64[1] + 1) >= 0x1000 )
          {
            v39 = *(void **)(v149[0] - 8);
            if ( v149[0] - (unsigned __int64)v39 - 8 > 0x1F )
              goto LABEL_207;
          }
          sub_1E5DD09C290(v39);
        }
        v150 = si128;
        LOBYTE(v149[0]) = 0;
        if ( *((_QWORD *)&v156 + 1) > 0xFu )
        {
          v40 = (void *)v155;
          if ( (unsigned __int64)(*((_QWORD *)&v156 + 1) + 1LL) >= 0x1000 )
          {
            v40 = *(void **)(v155 - 8);
            if ( (unsigned __int64)(v155 - (_QWORD)v40 - 8) > 0x1F )
              goto LABEL_208;
          }
          sub_1E5DD09C290(v40);
        }
        if ( v144.m128i_i64[1] > 0xFuLL )
        {
          v41 = (void *)v143;
          if ( (unsigned __int64)(v144.m128i_i64[1] + 1) >= 0x1000 )
          {
            v41 = *(void **)(v143 - 8);
            if ( (unsigned __int64)(v143 - (_QWORD)v41 - 8) > 0x1F )
              goto LABEL_209;
          }
          sub_1E5DD09C290(v41);
        }
        v144 = si128;
        LOBYTE(v143) = 0;
        if ( v146.m128i_i64[1] > 0xFuLL )
        {
          v42 = (void *)v145;
          if ( (unsigned __int64)(v146.m128i_i64[1] + 1) >= 0x1000 )
          {
            v42 = *(void **)(v145 - 8);
            if ( (unsigned __int64)(v145 - (_QWORD)v42 - 8) > 0x1F )
              goto LABEL_210;
          }
          sub_1E5DD09C290(v42);
        }
        v146 = si128;
        LOBYTE(v145) = 0;
        if ( v138.m128i_i64[1] > 0xFuLL )
        {
          v43 = (void *)v137[0];
          if ( (unsigned __int64)(v138.m128i_i64[1] + 1) >= 0x1000 )
          {
            v43 = *(void **)(v137[0] - 8LL);
            if ( (unsigned __int64)(v137[0] - (_QWORD)v43 - 8LL) > 0x1F )
              goto LABEL_211;
          }
          sub_1E5DD09C290(v43);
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
              goto LABEL_212;
          }
          sub_1E5DD09C290(v44);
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
              goto LABEL_213;
          }
          sub_1E5DD09C290(v45);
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
              goto LABEL_214;
          }
          sub_1E5DD09C290(v46);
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
              goto LABEL_215;
          }
          sub_1E5DD09C290(v47);
        }
        v48 = (__int64 *)(v12 + 64);
        v49 = *((_QWORD *)v12 + 10);
        if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v49) < 2 )
          goto LABEL_201;
        v50 = (__int64)(v12 + 64);
        if ( *((_QWORD *)v12 + 11) > 0xFu )
          v50 = *v48;
        sub_1E5DCC10D60((unsigned __int64)v158, v21, (__int64)v48, v50, v49, (__int64)&unk_1E5DD263FF8, 2);
        v51 = v132;
        if ( v134 > 0xF )
          v51 = (unsigned __int64 *)v132[0];
        v52 = sub_1E5DCC2A7F0(v158, (__int64)v51, v133);
        v120 = 0;
        v121 = 0;
        v120 = *(_OWORD *)v52;
        v121 = *((__m128i *)v52 + 1);
        *(_BYTE *)v52 = 0;
        v52[2] = 0;
        v52[3] = 15;
        sub_1E5DCC10CE0((__int64)v158);
        v135 = 0;
        v136 = v10;
        strcpy((char *)&v135, "##");
        v53 = v132;
        if ( v134 > 0xF )
          v53 = (unsigned __int64 *)v132[0];
        v54 = sub_1E5DCC2A7F0((unsigned __int64 *)&v135, (__int64)v53, v133);
        v128 = 0;
        v129 = 0;
        v128 = *(_OWORD *)v54;
        v129 = *((__m128i *)v54 + 1);
        *(_BYTE *)v54 = 0;
        v54[2] = 0;
        v54[3] = 15;
        if ( v136.m128i_i64[1] > 0xFuLL )
          sub_1E5DCC11830((__int64)&v135, (void *)v135, v136.m128i_i64[1]);
        v136 = si128;
        LOBYTE(v135) = 0;
        switch ( *((_DWORD *)v12 + 24) )
        {
          case 0:
            v169 = v158;
            v158[7] = 0;
            v55 = (__int64)(v12 + 104);
            if ( *((_QWORD *)v12 + 16) > 0xFu )
              v55 = *((_QWORD *)v12 + 13);
            v116 = 0;
            v117 = 0;
            v56 = -1;
            do
              ++v56;
            while ( *(_BYTE *)(v55 + v56) );
            sub_1E5DCC0CA90((__int64 *)&v116, v55, v56);
            v57 = (bool *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v159, &v116) + 48LL);
            v58 = (unsigned __int8 *)&v120;
            if ( v121.m128i_i64[1] > 0xFuLL )
              v58 = (unsigned __int8 *)v120;
            sub_1E5DCE0A810(v58, v57, 0, 0, (__int64)v158, 0, 0);
            goto LABEL_103;
          case 1:
            v59 = *((_DWORD *)v12 + 35);
            v60 = *((_DWORD *)v12 + 34);
            v61 = (__int64)(v12 + 104);
            if ( *((_QWORD *)v12 + 16) > 0xFu )
              v61 = *((_QWORD *)v12 + 13);
            v116 = 0;
            v117 = 0;
            v62 = -1;
            do
              ++v62;
            while ( *(_BYTE *)(v61 + v62) );
            sub_1E5DCC0CA90((__int64 *)&v116, v61, v62);
            v63 = (_BYTE *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)v160, &v116) + 48LL);
            v64 = (unsigned __int8 *)&v120;
            if ( v121.m128i_i64[1] > 0xFuLL )
              v64 = (unsigned __int8 *)v120;
            LODWORD(v169) = v59;
            LODWORD(v170) = v60;
            LODWORD(v115) = 16;
            sub_1E5DCE11570(v64, 8, v63, &v170, (__int64 *)&v169, "%.3f", v115);
            goto LABEL_103;
          case 2:
            v66 = v12 + 64;
            if ( *((_QWORD *)v12 + 11) > 0xFu )
              v66 = *((const char **)v12 + 8);
            sub_1E5DCE08800(v66);
            sub_1E5DCDD6870(
              (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584))
            - 13.0,
              -1.0);
            v67 = (__int64)(v12 + 104);
            if ( *((_QWORD *)v12 + 16) > 0xFu )
              v67 = *((_QWORD *)v12 + 13);
            v116 = 0;
            v117 = 0;
            v68 = -1;
            do
              ++v68;
            while ( *(_BYTE *)(v67 + v68) );
            sub_1E5DCC0CA90((__int64 *)&v116, v67, v68);
            v70 = (float *)(*(_QWORD *)sub_1E5DCC200C0(v69, (__int64)v161, &v116) + 48LL);
            v71 = (unsigned __int8 *)&v128;
            if ( v129.m128i_i64[1] > 0xFuLL )
              v71 = (unsigned __int8 *)v128;
            sub_1E5DCE18620(v71, v70, 0xB0306E0u);
LABEL_103:
            if ( v117.m128i_i64[1] > 0xFuLL )
              sub_1E5DCC11830((__int64)&v116, (void *)v116, v117.m128i_i64[1]);
            break;
          case 3:
            v72 = v12 + 64;
            if ( *((_QWORD *)v12 + 11) > 0xFu )
              v72 = *((const char **)v12 + 8);
            sub_1E5DCE08800(v72);
            sub_1E5DCDD6870(
              (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584))
            - 70.0,
              -1.0);
            v73 = *((_QWORD *)v12 + 15);
            if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v73) < 0xB )
              sub_1E5DCC05CE0();
            v74 = (__int64)(v12 + 104);
            if ( *((_QWORD *)v12 + 16) > 0xFu )
              v74 = *((_QWORD *)v12 + 13);
            sub_1E5DCC10D60(
              (unsigned __int64)v137,
              (unsigned __int8)v169,
              (__int64)(v12 + 104),
              v74,
              v73,
              (__int64)"_bool_style",
              11);
            v75 = v137;
            if ( v138.m128i_i64[1] > 0xFuLL )
              v75 = (_QWORD *)v137[0];
            v139 = 0;
            v140 = 0;
            v76 = -1;
            do
              ++v76;
            while ( *((_BYTE *)v75 + v76) );
            sub_1E5DCC0CA90((__int64 *)&v139, (__int64)v75, v76);
            v77 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v162, &v139);
            v78 = *((_QWORD *)v12 + 15);
            if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v78) < 5 )
              goto LABEL_216;
            v79 = (__int64)(v12 + 104);
            if ( *((_QWORD *)v12 + 16) > 0xFu )
              v79 = *((_QWORD *)v12 + 13);
            sub_1E5DCC10D60(
              (unsigned __int64)&v126,
              (unsigned __int8)v169,
              (__int64)(v12 + 104),
              v79,
              v78,
              (__int64)"_bool",
              5);
            v80 = &v126;
            if ( v127.m128i_i64[1] > 0xFuLL )
              v80 = (__int128 *)v126;
            v123 = 0;
            v124 = 0;
            v81 = -1;
            do
              ++v81;
            while ( *((_BYTE *)v80 + v81) );
            sub_1E5DCC0CA90((__int64 *)&v123, (__int64)v80, v81);
            v82 = (int *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v163, &v123) + 48LL);
            v83 = (unsigned __int8 *)&v128;
            if ( v129.m128i_i64[1] > 0xFuLL )
              v83 = (unsigned __int8 *)v128;
            sub_1E5DCE0B170(v83, v82, (_DWORD *)(v77 + 48), 1);
            if ( v124.m128i_i64[1] > 0xFuLL )
              sub_1E5DCC11830((__int64)&v123, (void *)v123, v124.m128i_i64[1]);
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
              v65 = (unsigned __int8 *)v120;
            if ( sub_1E5DCE09160(v65, (unsigned __int64 *)&v130, 0) && *((_QWORD *)v12 + 29) )
              sub_1E5DCEE4620();
            break;
          case 6:
            v84 = sub_1E5DCCD16C0(&qword_1E5DD76E260, (__int64)v164, (_QWORD *)v12 + 13);
            v85 = (__int64 *)(*(_QWORD *)v84 + 48LL);
            v86 = *(_QWORD *)(*(_QWORD *)v84 + 64LL);
            if ( *(_QWORD *)(*(_QWORD *)v84 + 72LL) <= 0xFu )
            {
              v88 = (__int64)v85 + v86;
              v87 = *(_QWORD *)v84 + 48LL;
            }
            else
            {
              v87 = *v85;
              v88 = *v85 + v86;
            }
            sub_1E5DCC8CD50((unsigned __int64 *)&v118, v87, v88);
            sub_1E5DCCCF3A0((__int64 *)&v118, 0x404u);
            v89 = (unsigned __int8 *)&v120;
            if ( v121.m128i_i64[1] > 0xFuLL )
              v89 = (unsigned __int8 *)v120;
            v131 = 0;
            if ( sub_1E5DCE150E0(v89, nullptr, (unsigned __int8 *)v118, DWORD2(v118) - v118, &v131, 0, nullptr, 0) )
            {
              v126 = 0;
              v127 = 0;
              v90 = -1;
              do
                ++v90;
              while ( *(_BYTE *)(v118 + v90) );
              sub_1E5DCC0CA90((__int64 *)&v126, v118, v90);
              v91 = (_QWORD *)sub_1E5DCCD16C0(&qword_1E5DD76E260, (__int64)v165, (_QWORD *)v12 + 13);
              sub_1E5DCC1EB30(*v91 + 48LL, (__int64)&v126);
              sub_1E5DCC10CE0((__int64)&v126);
            }
            sub_1E5DCC10990((__int64)&v118);
            break;
          case 7:
            v118 = 0;
            v119.m128i_i64[0] = 0;
            v92 = *((__int64 **)v12 + 31);
            for ( i = *((__int64 **)v12 + 30); i != v92; i += 4 )
            {
              v94 = (__int64)i;
              if ( (unsigned __int64)i[3] > 0xF )
                v94 = *i;
              v169 = (unsigned __int64 *)v94;
              sub_1E5DCC4D040((char **)&v118, (__int64 *)&v169);
            }
            v95 = v118;
            if ( (_QWORD)v118 != *((_QWORD *)&v118 + 1) )
            {
              v96 = (__int64)(*((_QWORD *)&v118 + 1) - v118) >> 3;
              v97 = (__int64)(v12 + 104);
              if ( *((_QWORD *)v12 + 16) > 0xFu )
                v97 = *((_QWORD *)v12 + 13);
              v116 = 0;
              v117 = 0;
              v98 = -1;
              do
                ++v98;
              while ( *(_BYTE *)(v97 + v98) );
              sub_1E5DCC0CA90((__int64 *)&v116, v97, v98);
              v99 = (int *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v167, &v116) + 48LL);
              v101 = (unsigned __int8 *)&v120;
              if ( v121.m128i_i64[1] > 0xFuLL )
                v101 = (unsigned __int8 *)v120;
              sub_1E5DCE0F870(v101, v99, v100, v95, v96, -1);
              if ( v117.m128i_i64[1] > 0xFuLL )
                sub_1E5DCC11830((__int64)&v116, (void *)v116, v117.m128i_i64[1]);
            }
            goto LABEL_184;
          case 8:
            v118 = 0;
            v119.m128i_i64[0] = 0;
            v102 = *((__int64 **)v12 + 31);
            for ( j = *((__int64 **)v12 + 30); j != v102; j += 4 )
            {
              v104 = (__int64)j;
              if ( (unsigned __int64)j[3] > 0xF )
                v104 = *j;
              v169 = (unsigned __int64 *)v104;
              sub_1E5DCC4D040((char **)&v118, (__int64 *)&v169);
            }
            v105 = v118;
            if ( (_QWORD)v118 != *((_QWORD *)&v118 + 1) )
            {
              v106 = (__int64)(*((_QWORD *)&v118 + 1) - v118) >> 3;
              v107 = (__int64)(v12 + 104);
              if ( *((_QWORD *)v12 + 16) > 0xFu )
                v107 = *((_QWORD *)v12 + 13);
              v116 = 0;
              v117 = 0;
              v108 = -1;
              do
                ++v108;
              while ( *(_BYTE *)(v107 + v108) );
              sub_1E5DCC0CA90((__int64 *)&v116, v107, v108);
              v110 = (_QWORD *)(*(_QWORD *)sub_1E5DCC0F9E0(v109, (__int64)v166, &v116) + 48LL);
              v111 = (unsigned __int8 *)&v120;
              if ( v121.m128i_i64[1] > 0xFuLL )
                v111 = (unsigned __int8 *)v120;
              sub_1E5DCE0FA30(v111, v110, v105, v106);
              if ( v117.m128i_i64[1] > 0xFuLL )
                sub_1E5DCC11830((__int64)&v116, (void *)v116, v117.m128i_i64[1]);
            }
LABEL_184:
            sub_1E5DCC0E9C0((__int64)&v118);
            break;
          default:
            break;
        }
        if ( v129.m128i_i64[1] > 0xFuLL )
        {
          v112 = (void *)v128;
          if ( (unsigned __int64)(v129.m128i_i64[1] + 1) >= 0x1000 )
          {
            v112 = *(void **)(v128 - 8);
            if ( (unsigned __int64)(v128 - (_QWORD)v112 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_219:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              __debugbreak();
            }
          }
          sub_1E5DD09C290(v112);
        }
        v129 = si128;
        LOBYTE(v128) = 0;
        if ( v121.m128i_i64[1] > 0xFuLL )
        {
          v113 = (void *)v120;
          if ( (unsigned __int64)(v121.m128i_i64[1] + 1) >= 0x1000 )
          {
            v113 = *(void **)(v120 - 8);
            if ( (unsigned __int64)(v120 - (_QWORD)v113 - 8) > 0x1F )
              goto LABEL_219;
          }
          sub_1E5DD09C290(v113);
        }
        v121 = si128;
        LOBYTE(v120) = 0;
        if ( v134 > 0xF )
        {
          v114 = (void *)v132[0];
          if ( v134 + 1 >= 0x1000 )
          {
            v114 = *(void **)(v132[0] - 8);
            if ( v132[0] - (unsigned __int64)v114 - 8 > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_201:
              sub_1E5DCC05CE0();
            }
          }
          sub_1E5DD09C290(v114);
        }
        v2 = a2;
        v5 = (char *)qword_1E5DD3D5FB8;
      }
LABEL_198:
      v4 = v125 + 1;
      v125 = v4;
      v3 = v122;
    }
    while ( v4 < 0x86BCA1AF286BCA1BuLL * ((qword_1E5DD3D5FC0 - (__int64)v5) >> 4) );
  }
  sub_1E5DCC10CE0((__int64)v3);
  sub_1E5DCC10CE0((__int64)v2);
}

