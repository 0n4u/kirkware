// RVA 0x4ADDE0  EA 0x1E5DD0ADDE0  size 5158
// name sub_1E5DD0ADDE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0ADDE0(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, int a5)
{
  int v7; // r12d
  __int64 v8; // rbx
  __int64 v9; // rax
  void *v10; // rcx
  void *v11; // rcx
  int v12; // r15d
  int v13; // edx
  __int128 *v14; // rax
  bool v15; // cf
  int v16; // eax
  __int64 *v17; // rax
  __int64 v18; // rdx
  void (__fastcall ***v19)(_QWORD, __int64); // rcx
  __int64 v20; // rax
  void *v21; // rdi
  __int64 v22; // r14
  _QWORD *v23; // rsi
  _QWORD *v24; // rdi
  _QWORD *v25; // rcx
  __int64 v26; // rcx
  _BYTE *v27; // rcx
  unsigned __int64 v28; // rdx
  _QWORD *v29; // rsi
  __int64 *v30; // rdi
  void *v31; // rcx
  _QWORD *v32; // rdx
  void *v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rax
  _QWORD *v37; // rdx
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // r8
  void *v43; // rcx
  __int64 v44; // rdi
  void *v45; // rcx
  void *v46; // rcx
  void *v47; // rcx
  void *v48; // rcx
  void *v49; // rcx
  void *v50; // rcx
  void *v51; // rcx
  void *v52; // rcx
  void *v53; // rcx
  __int64 v54; // rax
  void *v55; // rcx
  void *v56; // rcx
  void *v57; // rcx
  void *v58; // rcx
  void *v59; // rcx
  void *v60; // rcx
  void *v61; // rcx
  __int64 v63; // rax
  _QWORD *v64; // rdx
  __int64 v65; // rax
  __int64 v66; // rax
  unsigned __int64 v67; // r8
  __int64 v68; // rdx
  __int64 v69; // r8
  __int64 v70; // rsi
  void *v71; // rcx
  void *v72; // rcx
  void *v73; // rcx
  void *v74; // rcx
  void *v75; // rcx
  void *v76; // rcx
  void *v77; // rcx
  __int64 v78; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v79; // [rsp+58h] [rbp-A8h]
  __int64 v80; // [rsp+60h] [rbp-A0h]
  int v81; // [rsp+68h] [rbp-98h]
  int v82; // [rsp+6Ch] [rbp-94h] BYREF
  int v83; // [rsp+70h] [rbp-90h]
  void (__fastcall ***v84)(_QWORD, __int64); // [rsp+78h] [rbp-88h] BYREF
  _QWORD *v85; // [rsp+80h] [rbp-80h]
  __int64 *v86; // [rsp+88h] [rbp-78h]
  __int64 v87; // [rsp+90h] [rbp-70h]
  __int64 v88; // [rsp+98h] [rbp-68h]
  _BYTE v89[16]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v90[32]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v91; // [rsp+D0h] [rbp-30h]
  __int64 *v92; // [rsp+D8h] [rbp-28h]
  _QWORD *v93; // [rsp+F0h] [rbp-10h]
  unsigned __int64 *v94; // [rsp+F8h] [rbp-8h]
  int *v95; // [rsp+108h] [rbp+8h]
  unsigned __int64 v96; // [rsp+120h] [rbp+20h]
  __int64 v97; // [rsp+128h] [rbp+28h]
  _BYTE v98[40]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v99; // [rsp+1C8h] [rbp+C8h] BYREF
  __int64 v100; // [rsp+1D8h] [rbp+D8h]
  unsigned __int64 v101; // [rsp+1E0h] [rbp+E0h]
  __int128 v102; // [rsp+1E8h] [rbp+E8h] BYREF
  __m128i v103; // [rsp+1F8h] [rbp+F8h]
  _QWORD v104[2]; // [rsp+208h] [rbp+108h] BYREF
  __m128i v105; // [rsp+218h] [rbp+118h]
  __int128 v106; // [rsp+228h] [rbp+128h] BYREF
  __m128i v107; // [rsp+238h] [rbp+138h]
  __int128 v108; // [rsp+248h] [rbp+148h] BYREF
  __m128i si128; // [rsp+258h] [rbp+158h]
  __int128 v110; // [rsp+268h] [rbp+168h] BYREF
  __m128i v111; // [rsp+278h] [rbp+178h]
  __int128 v112; // [rsp+288h] [rbp+188h] BYREF
  __m128i v113; // [rsp+298h] [rbp+198h]
  __int128 v114; // [rsp+2A8h] [rbp+1A8h] BYREF
  __int64 v115; // [rsp+2B8h] [rbp+1B8h]
  unsigned __int64 v116; // [rsp+2C0h] [rbp+1C0h]
  __int128 v117; // [rsp+2C8h] [rbp+1C8h] BYREF
  __m128i v118; // [rsp+2D8h] [rbp+1D8h]
  _BYTE v119[4]; // [rsp+2F0h] [rbp+1F0h] BYREF
  int v120; // [rsp+2F4h] [rbp+1F4h]
  _BYTE v121[32]; // [rsp+2F8h] [rbp+1F8h] BYREF
  _QWORD *v122; // [rsp+318h] [rbp+218h] BYREF
  __int64 v123; // [rsp+320h] [rbp+220h]
  char v124[32]; // [rsp+328h] [rbp+228h] BYREF
  char v125[40]; // [rsp+348h] [rbp+248h] BYREF
  char v126; // [rsp+370h] [rbp+270h] BYREF
  _BYTE *v127; // [rsp+378h] [rbp+278h]
  unsigned __int64 v128; // [rsp+390h] [rbp+290h]
  LPVOID lpMem[2]; // [rsp+398h] [rbp+298h] BYREF
  _BYTE *v130; // [rsp+3A8h] [rbp+2A8h]
  __int64 v131; // [rsp+3B8h] [rbp+2B8h]
  unsigned __int64 v132; // [rsp+3C0h] [rbp+2C0h]
  _BYTE *v133; // [rsp+3C8h] [rbp+2C8h]
  __int64 v134; // [rsp+3D8h] [rbp+2D8h]
  unsigned __int64 v135; // [rsp+3E0h] [rbp+2E0h]

  v87 = a4;
  v85 = a3;
  v80 = a2;
  v84 = (void (__fastcall ***)(_QWORD, __int64))a2;
  v81 = a5;
  v7 = 0;
  v83 = 0;
  v8 = a1 + 232;
  v88 = a1 + 232;
  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 232) )
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(v8 + 76) == 0x7FFFFFFF )
  {
    *(_DWORD *)(v8 + 76) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v99 = 0;
  v100 = 0;
  v101 = 15;
  LOBYTE(v99) = 0;
  v108 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v108) = 0;
  v106 = 0;
  v107 = si128;
  LOBYTE(v106) = 0;
  v110 = 0;
  v111 = si128;
  LOBYTE(v110) = 0;
  sub_1E5DCC0F400(v104, a3);
  v102 = 0;
  v103 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v102) = 0;
  v79 = 0;
  v9 = sub_1E5DD09BEE4(96);
  *(_QWORD *)v9 = v9;
  *(_QWORD *)(v9 + 8) = v9;
  *(_QWORD *)(v9 + 16) = v9;
  *(_WORD *)(v9 + 24) = 257;
  v78 = v9;
  v112 = 0;
  v113 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v112) = 0;
  sub_1E5DD0ACC80((__int64)v119, 0, 0, &v112, &v78, &v102);
  if ( v113.m128i_i64[1] > 0xFuLL )
  {
    v10 = (void *)v112;
    if ( (unsigned __int64)(v113.m128i_i64[1] + 1) >= 0x1000 )
    {
      v10 = *(void **)(v112 - 8);
      if ( (unsigned __int64)(v112 - (_QWORD)v10 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v10, v113.m128i_i64[1] + 40);
    }
    sub_1E5DD09C290(v10);
  }
  if ( v103.m128i_i64[1] > 0xFuLL )
  {
    v11 = (void *)v102;
    if ( (unsigned __int64)(v103.m128i_i64[1] + 1) >= 0x1000 )
    {
      v11 = *(void **)(v102 - 8);
      if ( (unsigned __int64)(v102 - (_QWORD)v11 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v11, v103.m128i_i64[1] + 40);
    }
    sub_1E5DD09C290(v11);
  }
  v12 = 0;
  while ( (unsigned __int8)sub_1E5DD0B7D00(
                             (unsigned int)v104,
                             (unsigned int)&v99,
                             (unsigned int)&v108,
                             (unsigned int)&v106,
                             (__int64)&v110,
                             (__int64)&v82) )
  {
    v102 = 0;
    v103.m128i_i64[0] = 0;
    v103.m128i_i64[1] = 15;
    LOBYTE(v102) = 0;
    v14 = &v99;
    if ( v101 > 0xF )
      v14 = (__int128 *)v99;
    LOBYTE(v13) = v100 == 3
               && ((v15 = *(_BYTE *)v14 < 0x77u, *(_BYTE *)v14 != 119)
                || (v15 = *((_BYTE *)v14 + 1) < 0x73u, *((_BYTE *)v14 + 1) != 115)
                || (v15 = *((_BYTE *)v14 + 2) < 0x73u, *((_BYTE *)v14 + 2) != 115)
                 ? (v16 = v15 ? -1 : 1)
                 : (v16 = 0),
                   !v16);
    v17 = (__int64 *)sub_1E5DD0B6C60((unsigned int)&v84, v13, -1, (unsigned int)&v102, a1 + 680);
    v18 = *v17;
    *v17 = 0;
    v19 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 224);
    *(_QWORD *)(a1 + 224) = v18;
    if ( v19 )
      (**v19)(v19, 1);
    if ( v84 )
      (**v84)(v84, 1);
    v20 = sub_1E5DD09BEE4(16);
    v86 = (__int64 *)v20;
    if ( v20 )
      v20 = sub_1E5DD0B2620(v20);
    v7 |= 2u;
    v21 = *(void **)(a1 + 600);
    *(_QWORD *)(a1 + 600) = v20;
    if ( v21 )
    {
      sub_1E5DD0B26C0(v21);
      sub_1E5DD09C290(v21);
    }
    if ( !*(_QWORD *)(a1 + 224) )
    {
      v112 = 0;
      v113 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v112) = 0;
      v78 = 0;
      v79 = 0;
      v54 = sub_1E5DD09BEE4(96);
      *(_QWORD *)v54 = v54;
      *(_QWORD *)(v54 + 8) = v54;
      *(_QWORD *)(v54 + 16) = v54;
      *(_WORD *)(v54 + 24) = 257;
      v78 = v54;
      v44 = v80;
      sub_1E5DD0ACC80(v80, 0, 0, &v102, &v78, &v112);
      if ( v113.m128i_i64[1] > 0xFuLL )
      {
        v55 = (void *)v112;
        if ( (unsigned __int64)(v113.m128i_i64[1] + 1) >= 0x1000 )
        {
          v55 = *(void **)(v112 - 8);
          if ( (unsigned __int64)(v112 - (_QWORD)v55 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v55, v113.m128i_i64[1] + 40);
        }
        sub_1E5DD09C290(v55);
      }
      if ( v103.m128i_i64[1] > 0xFuLL )
      {
        v56 = (void *)v102;
        if ( (unsigned __int64)(v103.m128i_i64[1] + 1) >= 0x1000 )
        {
          v56 = *(void **)(v102 - 8);
          if ( (unsigned __int64)(v102 - (_QWORD)v56 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v56, v103.m128i_i64[1] + 40);
        }
        sub_1E5DD09C290(v56);
      }
      v103.m128i_i64[0] = 0;
      v103.m128i_i64[1] = 15;
      LOBYTE(v102) = 0;
      sub_1E5DD0A7CA0((__int64)v119);
      if ( v105.m128i_i64[1] > 0xFuLL )
      {
        v57 = (void *)v104[0];
        if ( (unsigned __int64)(v105.m128i_i64[1] + 1) >= 0x1000 )
        {
          v57 = *(void **)(v104[0] - 8LL);
          if ( (unsigned __int64)(v104[0] - (_QWORD)v57 - 8LL) > 0x1F )
            sub_1E5DD0C1FF4(v57, v105.m128i_i64[1] + 40);
        }
        sub_1E5DD09C290(v57);
      }
      v105 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v104[0]) = 0;
      if ( v111.m128i_i64[1] > 0xFuLL )
      {
        v58 = (void *)v110;
        if ( (unsigned __int64)(v111.m128i_i64[1] + 1) >= 0x1000 )
        {
          v58 = *(void **)(v110 - 8);
          if ( (unsigned __int64)(v110 - (_QWORD)v58 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v58, v111.m128i_i64[1] + 40);
        }
        sub_1E5DD09C290(v58);
      }
      v111 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v110) = 0;
      if ( v107.m128i_i64[1] > 0xFuLL )
      {
        v59 = (void *)v106;
        if ( (unsigned __int64)(v107.m128i_i64[1] + 1) >= 0x1000 )
        {
          v59 = *(void **)(v106 - 8);
          if ( (unsigned __int64)(v106 - (_QWORD)v59 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v59, v107.m128i_i64[1] + 40);
        }
        sub_1E5DD09C290(v59);
      }
      v107 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v106) = 0;
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v60 = (void *)v108;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v60 = *(void **)(v108 - 8);
          if ( (unsigned __int64)(v108 - (_QWORD)v60 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v60, si128.m128i_i64[1] + 40);
        }
        sub_1E5DD09C290(v60);
      }
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v108) = 0;
      if ( v101 > 0xF )
      {
        v61 = (void *)v99;
        if ( v101 + 1 >= 0x1000 )
        {
          v61 = *(void **)(v99 - 8);
          if ( (unsigned __int64)(v99 - (_QWORD)v61 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v61, v101 + 40);
        }
        sub_1E5DD09C290(v61);
      }
      v100 = 0;
      goto LABEL_154;
    }
    sub_1E5DD0B2B00((unsigned int)v98, a1 + 856, a1 + 224, a1 + 600, a1 + 608, a1 + 613);
    v22 = sub_1E5DD0B45B0(
            (unsigned int)v98,
            (unsigned int)&v126,
            (unsigned int)v104,
            v87,
            (__int64)&v99,
            (__int64)&v108,
            (__int64)&v106,
            v82,
            v81);
    v119[0] = *(_BYTE *)v22;
    v120 = *(_DWORD *)(v22 + 4);
    sub_1E5DCC1EB30(v121, v22 + 8);
    v23 = (_QWORD *)(v22 + 40);
    if ( &v122 != (_QWORD **)(v22 + 40) )
    {
      v24 = v122;
      sub_1E5DCD0B010(&v122, &v122, v122[1]);
      v24[1] = v24;
      *v24 = v24;
      v24[2] = v24;
      v123 = 0;
      v25 = v122;
      v122 = (_QWORD *)*v23;
      *v23 = v25;
      v26 = v123;
      v123 = *(_QWORD *)(v22 + 48);
      *(_QWORD *)(v22 + 48) = v26;
    }
    sub_1E5DCC1EB30(v124, v22 + 56);
    sub_1E5DCC1EB30(v125, v22 + 88);
    if ( v135 > 0xF )
    {
      v27 = v133;
      if ( v135 + 1 >= 0x1000 )
      {
        v28 = v135 + 40;
        v27 = *((_BYTE **)v133 - 1);
        if ( (unsigned __int64)(v133 - v27 - 8) > 0x1F )
LABEL_203:
          sub_1E5DD0C1FF4(v27, v28);
      }
      sub_1E5DD09C290(v27);
    }
    v134 = 0;
    v135 = 15;
    LOBYTE(v133) = 0;
    if ( v132 > 0xF )
    {
      v27 = v130;
      if ( v132 + 1 >= 0x1000 )
      {
        v28 = v132 + 40;
        v27 = *((_BYTE **)v130 - 1);
        if ( (unsigned __int64)(v130 - v27 - 8) > 0x1F )
          goto LABEL_203;
      }
      sub_1E5DD09C290(v27);
    }
    v131 = 0;
    v132 = 15;
    LOBYTE(v130) = 0;
    sub_1E5DCD0B010(lpMem, lpMem, *((_QWORD *)lpMem[0] + 1));
    sub_1E5DD09C290(lpMem[0]);
    if ( v128 > 0xF )
    {
      v27 = v127;
      if ( v128 + 1 >= 0x1000 )
      {
        v28 = v128 + 40;
        v27 = *((_BYTE **)v127 - 1);
        if ( (unsigned __int64)(v127 - v27 - 8) > 0x1F )
          goto LABEL_203;
      }
      sub_1E5DD09C290(v27);
    }
    if ( v120 < 300 || v120 >= 400 )
    {
      if ( v119[0] )
        sub_1E5DD0B1930(a1, 3);
      v44 = v80;
      sub_1E5DD0ACB70(v80, (__int64)v119);
      if ( v103.m128i_i64[1] > 0xFuLL )
      {
        v33 = (void *)v102;
        if ( (unsigned __int64)(v103.m128i_i64[1] + 1) >= 0x1000 )
        {
          v34 = v103.m128i_i64[1] + 40;
          v33 = *(void **)(v102 - 8);
          if ( (unsigned __int64)(v102 - (_QWORD)v33 - 8) > 0x1F )
LABEL_210:
            sub_1E5DD0C1FF4(v33, v34);
        }
        sub_1E5DD09C290(v33);
      }
      v103.m128i_i64[0] = 0;
      v103.m128i_i64[1] = 15;
      LOBYTE(v102) = 0;
      sub_1E5DD0A7CA0((__int64)v119);
      if ( v105.m128i_i64[1] > 0xFuLL )
      {
        v50 = (void *)v104[0];
        if ( (unsigned __int64)(v105.m128i_i64[1] + 1) >= 0x1000 )
        {
          v50 = *(void **)(v104[0] - 8LL);
          if ( (unsigned __int64)(v104[0] - (_QWORD)v50 - 8LL) > 0x1F )
            sub_1E5DD0C1FF4(v50, v105.m128i_i64[1] + 40);
        }
        sub_1E5DD09C290(v50);
      }
      v105 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v104[0]) = 0;
      if ( v111.m128i_i64[1] > 0xFuLL )
      {
        v51 = (void *)v110;
        if ( (unsigned __int64)(v111.m128i_i64[1] + 1) >= 0x1000 )
        {
          v51 = *(void **)(v110 - 8);
          if ( (unsigned __int64)(v110 - (_QWORD)v51 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v51, v111.m128i_i64[1] + 40);
        }
        sub_1E5DD09C290(v51);
      }
      v111 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v110) = 0;
      if ( v107.m128i_i64[1] > 0xFuLL )
      {
        v52 = (void *)v106;
        if ( (unsigned __int64)(v107.m128i_i64[1] + 1) >= 0x1000 )
        {
          v52 = *(void **)(v106 - 8);
          if ( (unsigned __int64)(v106 - (_QWORD)v52 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v52, v107.m128i_i64[1] + 40);
        }
        sub_1E5DD09C290(v52);
      }
      v107 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v106) = 0;
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v53 = (void *)v108;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v53 = *(void **)(v108 - 8);
          if ( (unsigned __int64)(v108 - (_QWORD)v53 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v53, si128.m128i_i64[1] + 40);
        }
        sub_1E5DD09C290(v53);
      }
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v108) = 0;
      if ( v101 > 0xF )
      {
        v49 = (void *)v99;
        if ( v101 + 1 >= 0x1000 )
        {
          v49 = *(void **)(v99 - 8);
          if ( (unsigned __int64)(v99 - (_QWORD)v49 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v49, v101 + 40);
        }
LABEL_123:
        sub_1E5DD09C290(v49);
      }
LABEL_124:
      v100 = 0;
LABEL_154:
      v101 = 15;
      LOBYTE(v99) = 0;
      sub_1E5DD0A02D0(v8);
      return v44;
    }
    v115 = 8;
    v116 = 15;
    v114 = 0x6E6F697461636F4CuLL;
    v29 = v122;
    v30 = (__int64 *)v122[1];
    while ( !*((_BYTE *)v30 + 25) )
    {
      if ( sub_1E5DD0A6A20((__int64)&v122, (__int64)(v30 + 4), (unsigned __int8 *)&v114) )
      {
        v30 = (__int64 *)v30[2];
      }
      else
      {
        v29 = v30;
        v30 = (__int64 *)*v30;
      }
    }
    if ( *((_BYTE *)v29 + 25) || sub_1E5DD0A6A20((__int64)&v122, (__int64)&v114, (unsigned __int8 *)v29 + 32) )
      v29 = v122;
    if ( v116 > 0xF )
    {
      v31 = (void *)v114;
      if ( v116 + 1 >= 0x1000 )
      {
        v31 = *(void **)(v114 - 8);
        if ( (unsigned __int64)(v114 - (_QWORD)v31 - 8) > 0x1F )
          sub_1E5DD0C1FF4(v31, v116 + 40);
      }
      sub_1E5DD09C290(v31);
    }
    v115 = 0;
    v116 = 15;
    LOBYTE(v114) = 0;
    if ( v29 == v122 )
    {
      sub_1E5DCC79690(v89, 1);
      v35 = sub_1E5DCC35AF0(v90, "Missing Location Header for HTTP Redirect response. ");
      v36 = sub_1E5DCC35AF0(v35, "Rejecting connection to ");
      v37 = v85;
      if ( v85[3] > 0xFu )
        v37 = (_QWORD *)*v85;
      v38 = sub_1E5DCC37980(v36, v37, v85[2]);
      v39 = sub_1E5DCC35AF0(v38, ", status: ");
      sub_1E5DCC37340(v39, (unsigned int)v120);
      v40 = sub_1E5DCF61730(v89, &v117);
      sub_1E5DCC1EB30(v121, v40);
      sub_1E5DCC06530(&v117, v41, v42);
      sub_1E5DCC734C0(v89);
      if ( v103.m128i_i64[1] > 0xFuLL )
      {
        v43 = (void *)v102;
        if ( (unsigned __int64)(v103.m128i_i64[1] + 1) >= 0x1000 )
        {
          v43 = *(void **)(v102 - 8);
          if ( (unsigned __int64)(v102 - (_QWORD)v43 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v43, v103.m128i_i64[1] + 40);
        }
        sub_1E5DD09C290(v43);
      }
LABEL_78:
      v44 = v80;
      sub_1E5DD0ACB70(v80, (__int64)v119);
      sub_1E5DD0A7CA0((__int64)v119);
      if ( v105.m128i_i64[1] > 0xFuLL )
      {
        v45 = (void *)v104[0];
        if ( (unsigned __int64)(v105.m128i_i64[1] + 1) >= 0x1000 )
        {
          v45 = *(void **)(v104[0] - 8LL);
          if ( (unsigned __int64)(v104[0] - (_QWORD)v45 - 8LL) > 0x1F )
            sub_1E5DD0C1FF4(v45, v105.m128i_i64[1] + 40);
        }
        sub_1E5DD09C290(v45);
      }
      v105 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v104[0]) = 0;
      if ( v111.m128i_i64[1] > 0xFuLL )
      {
        v46 = (void *)v110;
        if ( (unsigned __int64)(v111.m128i_i64[1] + 1) >= 0x1000 )
        {
          v46 = *(void **)(v110 - 8);
          if ( (unsigned __int64)(v110 - (_QWORD)v46 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v46, v111.m128i_i64[1] + 40);
        }
        sub_1E5DD09C290(v46);
      }
      v111 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v110) = 0;
      if ( v107.m128i_i64[1] > 0xFuLL )
      {
        v47 = (void *)v106;
        if ( (unsigned __int64)(v107.m128i_i64[1] + 1) >= 0x1000 )
        {
          v47 = *(void **)(v106 - 8);
          if ( (unsigned __int64)(v106 - (_QWORD)v47 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v47, v107.m128i_i64[1] + 40);
        }
        sub_1E5DD09C290(v47);
      }
      v107 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v106) = 0;
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v48 = (void *)v108;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v48 = *(void **)(v108 - 8);
          if ( (unsigned __int64)(v108 - (_QWORD)v48 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v48, si128.m128i_i64[1] + 40);
        }
        sub_1E5DD09C290(v48);
      }
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v108) = 0;
      if ( v101 > 0xF )
      {
        v49 = (void *)v99;
        if ( v101 + 1 >= 0x1000 )
        {
          v49 = *(void **)(v99 - 8);
          if ( (unsigned __int64)(v99 - (_QWORD)v49 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v49, v101 + 40);
        }
        goto LABEL_123;
      }
      goto LABEL_124;
    }
    if ( v104 != v29 + 8 )
    {
      v32 = v29 + 8;
      if ( v29[11] > 0xFu )
        v32 = (_QWORD *)v29[8];
      sub_1E5DCC2A700(v104, v32, v29[10]);
    }
    if ( v103.m128i_i64[1] > 0xFuLL )
    {
      v33 = (void *)v102;
      if ( (unsigned __int64)(v103.m128i_i64[1] + 1) >= 0x1000 )
      {
        v34 = v103.m128i_i64[1] + 40;
        v33 = *(void **)(v102 - 8);
        if ( (unsigned __int64)(v102 - (_QWORD)v33 - 8) > 0x1F )
          goto LABEL_210;
      }
      sub_1E5DD09C290(v33);
    }
    if ( ++v12 >= 10 )
      goto LABEL_78;
  }
  sub_1E5DCC79690(v89, 1);
  v63 = sub_1E5DCC35AF0(v90, "Could not parse url: '");
  v64 = v85;
  if ( v85[3] > 0xFu )
    v64 = (_QWORD *)*v85;
  v65 = sub_1E5DCC37980(v63, v64, v85[2]);
  sub_1E5DCC35AF0(v65, "'");
  v86 = &v78;
  v117 = 0;
  v118 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v117) = 0;
  v78 = 0;
  v79 = 0;
  v66 = sub_1E5DD09BEE4(96);
  *(_QWORD *)v66 = v66;
  *(_QWORD *)(v66 + 8) = v66;
  *(_QWORD *)(v66 + 16) = v66;
  *(_WORD *)(v66 + 24) = 257;
  v78 = v66;
  v112 = 0;
  v113 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v112) = 0;
  v83 = v7 | 8;
  v114 = 0;
  if ( (v97 & 0x22) == 2 || (v67 = *v94) == 0 )
  {
    if ( (v97 & 4) != 0 || !*v93 )
    {
      v69 = *((_QWORD *)&v114 + 1);
      v68 = v114;
    }
    else
    {
      v68 = *v91;
      v69 = *v93 + *v95 - *v91;
    }
  }
  else
  {
    v68 = *v92;
    if ( v67 < v96 )
      v67 = v96;
    v69 = v67 - v68;
  }
  if ( v68 )
    sub_1E5DCC2A700(&v112, v68, v69);
  v70 = v80;
  sub_1E5DD0ACC80(v80, 0, 0, &v112, &v78, &v117);
  if ( v113.m128i_i64[1] > 0xFuLL )
  {
    v71 = (void *)v112;
    if ( (unsigned __int64)(v113.m128i_i64[1] + 1) >= 0x1000 )
    {
      v71 = *(void **)(v112 - 8);
      if ( (unsigned __int64)(v112 - (_QWORD)v71 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v71, v113.m128i_i64[1] + 40);
    }
    sub_1E5DD09C290(v71);
  }
  if ( v118.m128i_i64[1] > 0xFuLL )
  {
    v72 = (void *)v117;
    if ( (unsigned __int64)(v118.m128i_i64[1] + 1) >= 0x1000 )
    {
      v72 = *(void **)(v117 - 8);
      if ( (unsigned __int64)(v117 - (_QWORD)v72 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v72, v118.m128i_i64[1] + 40);
    }
    sub_1E5DD09C290(v72);
  }
  sub_1E5DCC734C0(v89);
  sub_1E5DD0A7CA0((__int64)v119);
  if ( v105.m128i_i64[1] > 0xFuLL )
  {
    v73 = (void *)v104[0];
    if ( (unsigned __int64)(v105.m128i_i64[1] + 1) >= 0x1000 )
    {
      v73 = *(void **)(v104[0] - 8LL);
      if ( (unsigned __int64)(v104[0] - (_QWORD)v73 - 8LL) > 0x1F )
        sub_1E5DD0C1FF4(v73, v105.m128i_i64[1] + 40);
    }
    sub_1E5DD09C290(v73);
  }
  v105 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v104[0]) = 0;
  if ( v111.m128i_i64[1] > 0xFuLL )
  {
    v74 = (void *)v110;
    if ( (unsigned __int64)(v111.m128i_i64[1] + 1) >= 0x1000 )
    {
      v74 = *(void **)(v110 - 8);
      if ( (unsigned __int64)(v110 - (_QWORD)v74 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v74, v111.m128i_i64[1] + 40);
    }
    sub_1E5DD09C290(v74);
  }
  v111 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v110) = 0;
  if ( v107.m128i_i64[1] > 0xFuLL )
  {
    v75 = (void *)v106;
    if ( (unsigned __int64)(v107.m128i_i64[1] + 1) >= 0x1000 )
    {
      v75 = *(void **)(v106 - 8);
      if ( (unsigned __int64)(v106 - (_QWORD)v75 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v75, v107.m128i_i64[1] + 40);
    }
    sub_1E5DD09C290(v75);
  }
  v107 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v106) = 0;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v76 = (void *)v108;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v76 = *(void **)(v108 - 8);
      if ( (unsigned __int64)(v108 - (_QWORD)v76 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v76, si128.m128i_i64[1] + 40);
    }
    sub_1E5DD09C290(v76);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v108) = 0;
  if ( v101 > 0xF )
  {
    v77 = (void *)v99;
    if ( v101 + 1 >= 0x1000 )
    {
      v77 = *(void **)(v99 - 8);
      if ( (unsigned __int64)(v99 - (_QWORD)v77 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v77, v101 + 40);
    }
    sub_1E5DD09C290(v77);
  }
  v100 = 0;
  v101 = 15;
  LOBYTE(v99) = 0;
  sub_1E5DD0A02D0(v8);
  return v70;
}

