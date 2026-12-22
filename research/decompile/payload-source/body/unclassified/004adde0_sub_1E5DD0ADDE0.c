// RVA 0x4adde0  size 5158 B  kind function
// class -
// symbol sub_1E5DD0ADDE0  category unclassified
// body is Hex-Rays output, unmodified: 004adde0.c
// RVA 0x4ADDE0  EA 0x1E5DD0ADDE0  size 5158
// name sub_1E5DD0ADDE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0ADDE0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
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
  const void *v32; // rdx
  void *v33; // rcx
  __int64 v34; // rdx
  __int64 *v35; // rax
  __int64 *v36; // rax
  _BYTE *v37; // rdx
  __int64 *v38; // rax
  __int64 *v39; // rax
  __int64 v40; // rax
  void *v41; // rcx
  __int64 v42; // rdi
  void *v43; // rcx
  void *v44; // rcx
  void *v45; // rcx
  void *v46; // rcx
  void *v47; // rcx
  void *v48; // rcx
  void *v49; // rcx
  void *v50; // rcx
  void *v51; // rcx
  __int64 v52; // rax
  void *v53; // rcx
  void *v54; // rcx
  void *v55; // rcx
  void *v56; // rcx
  void *v57; // rcx
  void *v58; // rcx
  void *v59; // rcx
  __int64 *v61; // rax
  _BYTE *v62; // rdx
  __int64 *v63; // rax
  __int64 v64; // rax
  unsigned __int64 v65; // r8
  const void *v66; // rdx
  size_t v67; // r8
  __int64 v68; // rsi
  void *v69; // rcx
  void *v70; // rcx
  void *v71; // rcx
  void *v72; // rcx
  void *v73; // rcx
  void *v74; // rcx
  void *v75; // rcx
  __int64 v76; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v77; // [rsp+58h] [rbp-A8h]
  __int64 v78; // [rsp+60h] [rbp-A0h]
  int v79; // [rsp+68h] [rbp-98h]
  int v80; // [rsp+6Ch] [rbp-94h] BYREF
  int v81; // [rsp+70h] [rbp-90h]
  void (__fastcall ***v82)(_QWORD, __int64); // [rsp+78h] [rbp-88h] BYREF
  __int64 v83; // [rsp+80h] [rbp-80h]
  __int64 *v84; // [rsp+88h] [rbp-78h]
  __int64 v85; // [rsp+90h] [rbp-70h]
  __int64 v86; // [rsp+98h] [rbp-68h]
  _BYTE v87[16]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v88[4]; // [rsp+B0h] [rbp-50h] BYREF
  const void **v89; // [rsp+D0h] [rbp-30h]
  const void **v90; // [rsp+D8h] [rbp-28h]
  _QWORD *v91; // [rsp+F0h] [rbp-10h]
  unsigned __int64 *v92; // [rsp+F8h] [rbp-8h]
  int *v93; // [rsp+108h] [rbp+8h]
  unsigned __int64 v94; // [rsp+120h] [rbp+20h]
  __int64 v95; // [rsp+128h] [rbp+28h]
  _BYTE v96[40]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v97; // [rsp+1C8h] [rbp+C8h] BYREF
  __int64 v98; // [rsp+1D8h] [rbp+D8h]
  unsigned __int64 v99; // [rsp+1E0h] [rbp+E0h]
  __int128 v100; // [rsp+1E8h] [rbp+E8h] BYREF
  __m128i v101; // [rsp+1F8h] [rbp+F8h]
  _QWORD v102[2]; // [rsp+208h] [rbp+108h] BYREF
  __m128i v103; // [rsp+218h] [rbp+118h]
  __int128 v104; // [rsp+228h] [rbp+128h] BYREF
  __m128i v105; // [rsp+238h] [rbp+138h]
  __int128 v106; // [rsp+248h] [rbp+148h] BYREF
  __m128i si128; // [rsp+258h] [rbp+158h]
  __int128 v108; // [rsp+268h] [rbp+168h] BYREF
  __m128i v109; // [rsp+278h] [rbp+178h]
  __int128 v110; // [rsp+288h] [rbp+188h] BYREF
  __m128i v111; // [rsp+298h] [rbp+198h]
  __int128 v112; // [rsp+2A8h] [rbp+1A8h] BYREF
  __int64 v113; // [rsp+2B8h] [rbp+1B8h]
  unsigned __int64 v114; // [rsp+2C0h] [rbp+1C0h]
  __int128 v115; // [rsp+2C8h] [rbp+1C8h] BYREF
  __m128i v116; // [rsp+2D8h] [rbp+1D8h]
  _BYTE v117[4]; // [rsp+2F0h] [rbp+1F0h] BYREF
  int v118; // [rsp+2F4h] [rbp+1F4h]
  _BYTE v119[32]; // [rsp+2F8h] [rbp+1F8h] BYREF
  _QWORD *v120; // [rsp+318h] [rbp+218h] BYREF
  __int64 v121; // [rsp+320h] [rbp+220h]
  char v122[32]; // [rsp+328h] [rbp+228h] BYREF
  char v123[40]; // [rsp+348h] [rbp+248h] BYREF
  char v124; // [rsp+370h] [rbp+270h] BYREF
  _BYTE *v125; // [rsp+378h] [rbp+278h]
  unsigned __int64 v126; // [rsp+390h] [rbp+290h]
  LPVOID lpMem[2]; // [rsp+398h] [rbp+298h] BYREF
  _BYTE *v128; // [rsp+3A8h] [rbp+2A8h]
  __int64 v129; // [rsp+3B8h] [rbp+2B8h]
  unsigned __int64 v130; // [rsp+3C0h] [rbp+2C0h]
  _BYTE *v131; // [rsp+3C8h] [rbp+2C8h]
  __int64 v132; // [rsp+3D8h] [rbp+2D8h]
  unsigned __int64 v133; // [rsp+3E0h] [rbp+2E0h]

  v85 = a4;
  v83 = a3;
  v78 = a2;
  v82 = (void (__fastcall ***)(_QWORD, __int64))a2;
  v79 = a5;
  v7 = 0;
  v81 = 0;
  v8 = a1 + 232;
  v86 = a1 + 232;
  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 232) )
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(v8 + 76) == 0x7FFFFFFF )
  {
    *(_DWORD *)(v8 + 76) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v97 = 0;
  v98 = 0;
  v99 = 15;
  LOBYTE(v97) = 0;
  v106 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v106) = 0;
  v104 = 0;
  v105 = si128;
  LOBYTE(v104) = 0;
  v108 = 0;
  v109 = si128;
  LOBYTE(v108) = 0;
  sub_1E5DCC0F400((__int64)v102, a3);
  v100 = 0;
  v101 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v100) = 0;
  v77 = 0;
  v9 = sub_1E5DD09BEE4(96);
  *(_QWORD *)v9 = v9;
  *(_QWORD *)(v9 + 8) = v9;
  *(_QWORD *)(v9 + 16) = v9;
  *(_WORD *)(v9 + 24) = 257;
  v76 = v9;
  v110 = 0;
  v111 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v110) = 0;
  sub_1E5DD0ACC80((__int64)v117, 0, 0, (size_t *)&v110, &v76, (size_t *)&v100);
  if ( v111.m128i_i64[1] > 0xFuLL )
  {
    v10 = (void *)v110;
    if ( (unsigned __int64)(v111.m128i_i64[1] + 1) >= 0x1000 )
    {
      v10 = *(void **)(v110 - 8);
      if ( (unsigned __int64)(v110 - (_QWORD)v10 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v10, v111.m128i_i64[1] + 40);
    }
    operator_delete(v10);
  }
  if ( v101.m128i_i64[1] > 0xFuLL )
  {
    v11 = (void *)v100;
    if ( (unsigned __int64)(v101.m128i_i64[1] + 1) >= 0x1000 )
    {
      v11 = *(void **)(v100 - 8);
      if ( (unsigned __int64)(v100 - (_QWORD)v11 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v11, v101.m128i_i64[1] + 40);
    }
    operator_delete(v11);
  }
  v12 = 0;
  while ( (unsigned __int8)sub_1E5DD0B7D00(
                             (unsigned int)v102,
                             (unsigned int)&v97,
                             (unsigned int)&v106,
                             (unsigned int)&v104,
                             (__int64)&v108,
                             (__int64)&v80) )
  {
    v100 = 0;
    v101.m128i_i64[0] = 0;
    v101.m128i_i64[1] = 15;
    LOBYTE(v100) = 0;
    v14 = &v97;
    if ( v99 > 0xF )
      v14 = (__int128 *)v97;
    LOBYTE(v13) = v98 == 3
               && ((v15 = *(_BYTE *)v14 < 0x77u, *(_BYTE *)v14 != 119)
                || (v15 = *((_BYTE *)v14 + 1) < 0x73u, *((_BYTE *)v14 + 1) != 115)
                || (v15 = *((_BYTE *)v14 + 2) < 0x73u, *((_BYTE *)v14 + 2) != 115)
                 ? (v16 = v15 ? -1 : 1)
                 : (v16 = 0),
                   !v16);
    v17 = (__int64 *)sub_1E5DD0B6C60((unsigned int)&v82, v13, -1, (unsigned int)&v100, a1 + 680);
    v18 = *v17;
    *v17 = 0;
    v19 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 224);
    *(_QWORD *)(a1 + 224) = v18;
    if ( v19 )
      (**v19)(v19, 1);
    if ( v82 )
      (**v82)(v82, 1);
    v20 = sub_1E5DD09BEE4(16);
    v84 = (__int64 *)v20;
    if ( v20 )
      v20 = sub_1E5DD0B2620(v20);
    v7 |= 2u;
    v21 = *(void **)(a1 + 600);
    *(_QWORD *)(a1 + 600) = v20;
    if ( v21 )
    {
      sub_1E5DD0B26C0(v21);
      operator_delete(v21);
    }
    if ( !*(_QWORD *)(a1 + 224) )
    {
      v110 = 0;
      v111 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v110) = 0;
      v76 = 0;
      v77 = 0;
      v52 = sub_1E5DD09BEE4(96);
      *(_QWORD *)v52 = v52;
      *(_QWORD *)(v52 + 8) = v52;
      *(_QWORD *)(v52 + 16) = v52;
      *(_WORD *)(v52 + 24) = 257;
      v76 = v52;
      v42 = v78;
      sub_1E5DD0ACC80(v78, 0, 0, (size_t *)&v100, &v76, (size_t *)&v110);
      if ( v111.m128i_i64[1] > 0xFuLL )
      {
        v53 = (void *)v110;
        if ( (unsigned __int64)(v111.m128i_i64[1] + 1) >= 0x1000 )
        {
          v53 = *(void **)(v110 - 8);
          if ( (unsigned __int64)(v110 - (_QWORD)v53 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v53, v111.m128i_i64[1] + 40);
        }
        operator_delete(v53);
      }
      if ( v101.m128i_i64[1] > 0xFuLL )
      {
        v54 = (void *)v100;
        if ( (unsigned __int64)(v101.m128i_i64[1] + 1) >= 0x1000 )
        {
          v54 = *(void **)(v100 - 8);
          if ( (unsigned __int64)(v100 - (_QWORD)v54 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v54, v101.m128i_i64[1] + 40);
        }
        operator_delete(v54);
      }
      v101.m128i_i64[0] = 0;
      v101.m128i_i64[1] = 15;
      LOBYTE(v100) = 0;
      sub_1E5DD0A7CA0((__int64)v117);
      if ( v103.m128i_i64[1] > 0xFuLL )
      {
        v55 = (void *)v102[0];
        if ( (unsigned __int64)(v103.m128i_i64[1] + 1) >= 0x1000 )
        {
          v55 = *(void **)(v102[0] - 8LL);
          if ( (unsigned __int64)(v102[0] - (_QWORD)v55 - 8LL) > 0x1F )
            sub_1E5DD0C1FF4(v55, v103.m128i_i64[1] + 40);
        }
        operator_delete(v55);
      }
      v103 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v102[0]) = 0;
      if ( v109.m128i_i64[1] > 0xFuLL )
      {
        v56 = (void *)v108;
        if ( (unsigned __int64)(v109.m128i_i64[1] + 1) >= 0x1000 )
        {
          v56 = *(void **)(v108 - 8);
          if ( (unsigned __int64)(v108 - (_QWORD)v56 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v56, v109.m128i_i64[1] + 40);
        }
        operator_delete(v56);
      }
      v109 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v108) = 0;
      if ( v105.m128i_i64[1] > 0xFuLL )
      {
        v57 = (void *)v104;
        if ( (unsigned __int64)(v105.m128i_i64[1] + 1) >= 0x1000 )
        {
          v57 = *(void **)(v104 - 8);
          if ( (unsigned __int64)(v104 - (_QWORD)v57 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v57, v105.m128i_i64[1] + 40);
        }
        operator_delete(v57);
      }
      v105 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v104) = 0;
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v58 = (void *)v106;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v58 = *(void **)(v106 - 8);
          if ( (unsigned __int64)(v106 - (_QWORD)v58 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v58, si128.m128i_i64[1] + 40);
        }
        operator_delete(v58);
      }
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v106) = 0;
      if ( v99 > 0xF )
      {
        v59 = (void *)v97;
        if ( v99 + 1 >= 0x1000 )
        {
          v59 = *(void **)(v97 - 8);
          if ( (unsigned __int64)(v97 - (_QWORD)v59 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v59, v99 + 40);
        }
        operator_delete(v59);
      }
      v98 = 0;
      goto LABEL_154;
    }
    sub_1E5DD0B2B00((unsigned int)v96, a1 + 856, a1 + 224, a1 + 600, a1 + 608, a1 + 613);
    v22 = sub_1E5DD0B45B0(
            (unsigned int)v96,
            (unsigned int)&v124,
            (unsigned int)v102,
            v85,
            (__int64)&v97,
            (__int64)&v106,
            (__int64)&v104,
            v80,
            v79);
    v117[0] = *(_BYTE *)v22;
    v118 = *(_DWORD *)(v22 + 4);
    sub_1E5DCC1EB30((__int64)v119, v22 + 8);
    v23 = (_QWORD *)(v22 + 40);
    if ( &v120 != (_QWORD **)(v22 + 40) )
    {
      v24 = v120;
      sub_1E5DCD0B010((__int64)&v120, (__int64)&v120, v120[1]);
      v24[1] = v24;
      *v24 = v24;
      v24[2] = v24;
      v121 = 0;
      v25 = v120;
      v120 = (_QWORD *)*v23;
      *v23 = v25;
      v26 = v121;
      v121 = *(_QWORD *)(v22 + 48);
      *(_QWORD *)(v22 + 48) = v26;
    }
    sub_1E5DCC1EB30((__int64)v122, v22 + 56);
    sub_1E5DCC1EB30((__int64)v123, v22 + 88);
    if ( v133 > 0xF )
    {
      v27 = v131;
      if ( v133 + 1 >= 0x1000 )
      {
        v28 = v133 + 40;
        v27 = *((_BYTE **)v131 - 1);
        if ( (unsigned __int64)(v131 - v27 - 8) > 0x1F )
LABEL_203:
          sub_1E5DD0C1FF4(v27, v28);
      }
      operator_delete(v27);
    }
    v132 = 0;
    v133 = 15;
    LOBYTE(v131) = 0;
    if ( v130 > 0xF )
    {
      v27 = v128;
      if ( v130 + 1 >= 0x1000 )
      {
        v28 = v130 + 40;
        v27 = *((_BYTE **)v128 - 1);
        if ( (unsigned __int64)(v128 - v27 - 8) > 0x1F )
          goto LABEL_203;
      }
      operator_delete(v27);
    }
    v129 = 0;
    v130 = 15;
    LOBYTE(v128) = 0;
    sub_1E5DCD0B010((__int64)lpMem, (__int64)lpMem, *((_QWORD *)lpMem[0] + 1));
    operator_delete(lpMem[0]);
    if ( v126 > 0xF )
    {
      v27 = v125;
      if ( v126 + 1 >= 0x1000 )
      {
        v28 = v126 + 40;
        v27 = *((_BYTE **)v125 - 1);
        if ( (unsigned __int64)(v125 - v27 - 8) > 0x1F )
          goto LABEL_203;
      }
      operator_delete(v27);
    }
    if ( v118 < 300 || v118 >= 400 )
    {
      if ( v117[0] )
        sub_1E5DD0B1930(a1, 3);
      v42 = v78;
      sub_1E5DD0ACB70(v78, (__int64)v117);
      if ( v101.m128i_i64[1] > 0xFuLL )
      {
        v33 = (void *)v100;
        if ( (unsigned __int64)(v101.m128i_i64[1] + 1) >= 0x1000 )
        {
          v34 = v101.m128i_i64[1] + 40;
          v33 = *(void **)(v100 - 8);
          if ( (unsigned __int64)(v100 - (_QWORD)v33 - 8) > 0x1F )
LABEL_210:
            sub_1E5DD0C1FF4(v33, v34);
        }
        operator_delete(v33);
      }
      v101.m128i_i64[0] = 0;
      v101.m128i_i64[1] = 15;
      LOBYTE(v100) = 0;
      sub_1E5DD0A7CA0((__int64)v117);
      if ( v103.m128i_i64[1] > 0xFuLL )
      {
        v48 = (void *)v102[0];
        if ( (unsigned __int64)(v103.m128i_i64[1] + 1) >= 0x1000 )
        {
          v48 = *(void **)(v102[0] - 8LL);
          if ( (unsigned __int64)(v102[0] - (_QWORD)v48 - 8LL) > 0x1F )
            sub_1E5DD0C1FF4(v48, v103.m128i_i64[1] + 40);
        }
        operator_delete(v48);
      }
      v103 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v102[0]) = 0;
      if ( v109.m128i_i64[1] > 0xFuLL )
      {
        v49 = (void *)v108;
        if ( (unsigned __int64)(v109.m128i_i64[1] + 1) >= 0x1000 )
        {
          v49 = *(void **)(v108 - 8);
          if ( (unsigned __int64)(v108 - (_QWORD)v49 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v49, v109.m128i_i64[1] + 40);
        }
        operator_delete(v49);
      }
      v109 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v108) = 0;
      if ( v105.m128i_i64[1] > 0xFuLL )
      {
        v50 = (void *)v104;
        if ( (unsigned __int64)(v105.m128i_i64[1] + 1) >= 0x1000 )
        {
          v50 = *(void **)(v104 - 8);
          if ( (unsigned __int64)(v104 - (_QWORD)v50 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v50, v105.m128i_i64[1] + 40);
        }
        operator_delete(v50);
      }
      v105 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v104) = 0;
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v51 = (void *)v106;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v51 = *(void **)(v106 - 8);
          if ( (unsigned __int64)(v106 - (_QWORD)v51 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v51, si128.m128i_i64[1] + 40);
        }
        operator_delete(v51);
      }
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v106) = 0;
      if ( v99 > 0xF )
      {
        v47 = (void *)v97;
        if ( v99 + 1 >= 0x1000 )
        {
          v47 = *(void **)(v97 - 8);
          if ( (unsigned __int64)(v97 - (_QWORD)v47 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v47, v99 + 40);
        }
LABEL_123:
        operator_delete(v47);
      }
LABEL_124:
      v98 = 0;
LABEL_154:
      v99 = 15;
      LOBYTE(v97) = 0;
      sub_1E5DD0A02D0(v8);
      return v42;
    }
    v113 = 8;
    v114 = 15;
    v112 = 0x6E6F697461636F4CuLL;
    v29 = v120;
    v30 = (__int64 *)v120[1];
    while ( !*((_BYTE *)v30 + 25) )
    {
      if ( sub_1E5DD0A6A20((__int64)&v120, (__int64)(v30 + 4), (unsigned __int8 *)&v112) )
      {
        v30 = (__int64 *)v30[2];
      }
      else
      {
        v29 = v30;
        v30 = (__int64 *)*v30;
      }
    }
    if ( *((_BYTE *)v29 + 25) || sub_1E5DD0A6A20((__int64)&v120, (__int64)&v112, (unsigned __int8 *)v29 + 32) )
      v29 = v120;
    if ( v114 > 0xF )
    {
      v31 = (void *)v112;
      if ( v114 + 1 >= 0x1000 )
      {
        v31 = *(void **)(v112 - 8);
        if ( (unsigned __int64)(v112 - (_QWORD)v31 - 8) > 0x1F )
          sub_1E5DD0C1FF4(v31, v114 + 40);
      }
      operator_delete(v31);
    }
    v113 = 0;
    v114 = 15;
    LOBYTE(v112) = 0;
    if ( v29 == v120 )
    {
      sub_1E5DCC79690((__int64)v87, 1);
      v35 = sub_1E5DCC35AF0(v88, (__int64)"Missing Location Header for HTTP Redirect response. ");
      v36 = sub_1E5DCC35AF0(v35, (__int64)"Rejecting connection to ");
      v37 = (_BYTE *)v83;
      if ( *(_QWORD *)(v83 + 24) > 0xFu )
        v37 = *(_BYTE **)v83;
      v38 = sub_1E5DCC37980(v36, v37, *(_QWORD *)(v83 + 16));
      v39 = sub_1E5DCC35AF0(v38, (__int64)", status: ");
      sub_1E5DCC37340(v39);
      v40 = sub_1E5DCF61730((__int64)v87, (__int64)&v115);
      sub_1E5DCC1EB30((__int64)v119, v40);
      std::string::_string(&v115);
      sub_1E5DCC734C0((__int64)v87);
      if ( v101.m128i_i64[1] > 0xFuLL )
      {
        v41 = (void *)v100;
        if ( (unsigned __int64)(v101.m128i_i64[1] + 1) >= 0x1000 )
        {
          v41 = *(void **)(v100 - 8);
          if ( (unsigned __int64)(v100 - (_QWORD)v41 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v41, v101.m128i_i64[1] + 40);
        }
        operator_delete(v41);
      }
LABEL_78:
      v42 = v78;
      sub_1E5DD0ACB70(v78, (__int64)v117);
      sub_1E5DD0A7CA0((__int64)v117);
      if ( v103.m128i_i64[1] > 0xFuLL )
      {
        v43 = (void *)v102[0];
        if ( (unsigned __int64)(v103.m128i_i64[1] + 1) >= 0x1000 )
        {
          v43 = *(void **)(v102[0] - 8LL);
          if ( (unsigned __int64)(v102[0] - (_QWORD)v43 - 8LL) > 0x1F )
            sub_1E5DD0C1FF4(v43, v103.m128i_i64[1] + 40);
        }
        operator_delete(v43);
      }
      v103 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v102[0]) = 0;
      if ( v109.m128i_i64[1] > 0xFuLL )
      {
        v44 = (void *)v108;
        if ( (unsigned __int64)(v109.m128i_i64[1] + 1) >= 0x1000 )
        {
          v44 = *(void **)(v108 - 8);
          if ( (unsigned __int64)(v108 - (_QWORD)v44 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v44, v109.m128i_i64[1] + 40);
        }
        operator_delete(v44);
      }
      v109 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v108) = 0;
      if ( v105.m128i_i64[1] > 0xFuLL )
      {
        v45 = (void *)v104;
        if ( (unsigned __int64)(v105.m128i_i64[1] + 1) >= 0x1000 )
        {
          v45 = *(void **)(v104 - 8);
          if ( (unsigned __int64)(v104 - (_QWORD)v45 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v45, v105.m128i_i64[1] + 40);
        }
        operator_delete(v45);
      }
      v105 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v104) = 0;
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v46 = (void *)v106;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v46 = *(void **)(v106 - 8);
          if ( (unsigned __int64)(v106 - (_QWORD)v46 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v46, si128.m128i_i64[1] + 40);
        }
        operator_delete(v46);
      }
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v106) = 0;
      if ( v99 > 0xF )
      {
        v47 = (void *)v97;
        if ( v99 + 1 >= 0x1000 )
        {
          v47 = *(void **)(v97 - 8);
          if ( (unsigned __int64)(v97 - (_QWORD)v47 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v47, v99 + 40);
        }
        goto LABEL_123;
      }
      goto LABEL_124;
    }
    if ( v102 != v29 + 8 )
    {
      v32 = v29 + 8;
      if ( v29[11] > 0xFu )
        v32 = (const void *)v29[8];
      sub_1E5DCC2A700((__int64)v102, v32, v29[10]);
    }
    if ( v101.m128i_i64[1] > 0xFuLL )
    {
      v33 = (void *)v100;
      if ( (unsigned __int64)(v101.m128i_i64[1] + 1) >= 0x1000 )
      {
        v34 = v101.m128i_i64[1] + 40;
        v33 = *(void **)(v100 - 8);
        if ( (unsigned __int64)(v100 - (_QWORD)v33 - 8) > 0x1F )
          goto LABEL_210;
      }
      operator_delete(v33);
    }
    if ( ++v12 >= 10 )
      goto LABEL_78;
  }
  sub_1E5DCC79690((__int64)v87, 1);
  v61 = sub_1E5DCC35AF0(v88, (__int64)"Could not parse url: '");
  v62 = (_BYTE *)v83;
  if ( *(_QWORD *)(v83 + 24) > 0xFu )
    v62 = *(_BYTE **)v83;
  v63 = sub_1E5DCC37980(v61, v62, *(_QWORD *)(v83 + 16));
  sub_1E5DCC35AF0(v63, (__int64)"'");
  v84 = &v76;
  v115 = 0;
  v116 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v115) = 0;
  v76 = 0;
  v77 = 0;
  v64 = sub_1E5DD09BEE4(96);
  *(_QWORD *)v64 = v64;
  *(_QWORD *)(v64 + 8) = v64;
  *(_QWORD *)(v64 + 16) = v64;
  *(_WORD *)(v64 + 24) = 257;
  v76 = v64;
  v110 = 0;
  v111 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v110) = 0;
  v81 = v7 | 8;
  v112 = 0;
  if ( (v95 & 0x22) == 2 || (v65 = *v92) == 0 )
  {
    if ( (v95 & 4) != 0 || !*v91 )
    {
      v67 = *((_QWORD *)&v112 + 1);
      v66 = (const void *)v112;
    }
    else
    {
      v66 = *v89;
      v67 = *v91 + *v93 - (_QWORD)*v89;
    }
  }
  else
  {
    v66 = *v90;
    if ( v65 < v94 )
      v65 = v94;
    v67 = v65 - (_QWORD)v66;
  }
  if ( v66 )
    sub_1E5DCC2A700((__int64)&v110, v66, v67);
  v68 = v78;
  sub_1E5DD0ACC80(v78, 0, 0, (size_t *)&v110, &v76, (size_t *)&v115);
  if ( v111.m128i_i64[1] > 0xFuLL )
  {
    v69 = (void *)v110;
    if ( (unsigned __int64)(v111.m128i_i64[1] + 1) >= 0x1000 )
    {
      v69 = *(void **)(v110 - 8);
      if ( (unsigned __int64)(v110 - (_QWORD)v69 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v69, v111.m128i_i64[1] + 40);
    }
    operator_delete(v69);
  }
  if ( v116.m128i_i64[1] > 0xFuLL )
  {
    v70 = (void *)v115;
    if ( (unsigned __int64)(v116.m128i_i64[1] + 1) >= 0x1000 )
    {
      v70 = *(void **)(v115 - 8);
      if ( (unsigned __int64)(v115 - (_QWORD)v70 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v70, v116.m128i_i64[1] + 40);
    }
    operator_delete(v70);
  }
  sub_1E5DCC734C0((__int64)v87);
  sub_1E5DD0A7CA0((__int64)v117);
  if ( v103.m128i_i64[1] > 0xFuLL )
  {
    v71 = (void *)v102[0];
    if ( (unsigned __int64)(v103.m128i_i64[1] + 1) >= 0x1000 )
    {
      v71 = *(void **)(v102[0] - 8LL);
      if ( (unsigned __int64)(v102[0] - (_QWORD)v71 - 8LL) > 0x1F )
        sub_1E5DD0C1FF4(v71, v103.m128i_i64[1] + 40);
    }
    operator_delete(v71);
  }
  v103 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v102[0]) = 0;
  if ( v109.m128i_i64[1] > 0xFuLL )
  {
    v72 = (void *)v108;
    if ( (unsigned __int64)(v109.m128i_i64[1] + 1) >= 0x1000 )
    {
      v72 = *(void **)(v108 - 8);
      if ( (unsigned __int64)(v108 - (_QWORD)v72 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v72, v109.m128i_i64[1] + 40);
    }
    operator_delete(v72);
  }
  v109 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v108) = 0;
  if ( v105.m128i_i64[1] > 0xFuLL )
  {
    v73 = (void *)v104;
    if ( (unsigned __int64)(v105.m128i_i64[1] + 1) >= 0x1000 )
    {
      v73 = *(void **)(v104 - 8);
      if ( (unsigned __int64)(v104 - (_QWORD)v73 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v73, v105.m128i_i64[1] + 40);
    }
    operator_delete(v73);
  }
  v105 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v104) = 0;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v74 = (void *)v106;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v74 = *(void **)(v106 - 8);
      if ( (unsigned __int64)(v106 - (_QWORD)v74 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v74, si128.m128i_i64[1] + 40);
    }
    operator_delete(v74);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v106) = 0;
  if ( v99 > 0xF )
  {
    v75 = (void *)v97;
    if ( v99 + 1 >= 0x1000 )
    {
      v75 = *(void **)(v97 - 8);
      if ( (unsigned __int64)(v97 - (_QWORD)v75 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v75, v99 + 40);
    }
    operator_delete(v75);
  }
  v98 = 0;
  v99 = 15;
  LOBYTE(v97) = 0;
  sub_1E5DD0A02D0(v8);
  return v68;
}

