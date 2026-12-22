// RVA 0x456210  size 4978 B  kind function
// class -
// symbol sub_1E5DD056210  category unclassified
// body is Hex-Rays output, unmodified: 00456210.c
// RVA 0x456210  EA 0x1E5DD056210  size 4978
// name sub_1E5DD056210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DD056210(
        const __m128i *a1,
        __m128 *a2,
        __m128i *a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6,
        __int64 a7,
        __int64 a8,
        const __m128i *a9)
{
  __int64 v9; // r15
  __m128i si128; // xmm6
  __int64 v13; // r8
  __int64 v14; // rdi
  __m128i v15; // xmm14
  unsigned __int64 v16; // r9
  __int64 v17; // rsi
  __m128i i; // xmm15
  __m128i v21; // xmm10
  __m128i v22; // xmm9
  __m128i v23; // xmm15
  __m128i v24; // xmm11
  __m128i v25; // xmm12
  __m128i v26; // xmm13
  __m128i v27; // xmm0
  __m128 v34; // xmm13
  __m128 v35; // xmm9
  __m128 v36; // xmm10
  __m128 v37; // xmm11
  __m128 v38; // xmm12
  __m128i v39; // xmm14
  __m128i v40; // xmm8
  __m128 v45; // xmm6
  __m128 v48; // xmm4
  __m128 v53; // xmm7
  __m128 v55; // xmm7
  __m128 v64; // xmm3
  __m128 v65; // xmm5
  __m128i v66; // xmm7
  __m128 v70; // xmm4
  __m128 v73; // xmm2
  const __m128i *v75; // rax
  __int64 v79; // rcx
  __m128 v80; // xmm6
  __m128 v85; // xmm3
  __m128 v89; // xmm5
  __m128 v92; // xmm4
  __m128 v96; // xmm2
  __m128 v99; // xmm3
  __m128 v104; // xmm4
  __m128 v109; // xmm6
  __m128 v114; // xmm1
  __m128 v115; // xmm5
  __m128 v122; // xmm3
  const __m128i *v126; // rcx
  __int64 v127; // rdx
  __m128 v135; // xmm10
  __m128 v136; // xmm1
  __m128 v137; // xmm11
  __m128 v138; // xmm13
  __m128 v139; // xmm4
  __m128i v140; // xmm2
  __m128 v141; // xmm14
  __m128i v142; // xmm10
  __m128i v143; // xmm4
  __m128i v144; // xmm2
  __int64 v145; // rdi
  __m128i v146; // xmm7
  __m128i v147; // xmm8
  const __m128i *v148; // rax
  __m128i v149; // xmm9
  __m128i v150; // xmm1
  __m128i v151; // xmm0
  __m128 v152; // xmm12
  __m128 v153; // xmm7
  __m128 v154; // xmm8
  __m128 v155; // xmm9
  __m128 v156; // xmm11
  __m128 v157; // xmm4
  __m128 v158; // xmm13
  __m128i v160; // xmm2
  __m128i v169; // xmm0
  const __m128i *v170; // rax
  __m128i v171; // xmm0
  __int64 v174; // rcx
  __m128 v176; // xmm0
  __m128 v178; // xmm3
  __m128 v191; // xmm4
  __m128 v193; // xmm5
  __m128 v195; // xmm6
  __m128 v197; // xmm7
  __m128 v199; // xmm8
  __m128 v200; // xmm0
  const __m128i *v201; // rcx
  __int64 v202; // r9
  __m128i v203; // xmm4
  __m128i v205; // xmm10
  __m128i v206; // xmm11
  __m128i v208; // xmm12
  __m128i v209; // xmm1
  __m128i v210; // xmm9
  __m128i v211; // xmm2
  __m128i v212; // xmm13
  __m128i v214; // xmm8
  __m128 v217; // xmm8
  __m128 v218; // xmm13
  __m128 v219; // xmm9
  __m128 v220; // xmm10
  __m128 v221; // xmm11
  __m128 v222; // xmm12
  __m128 v223; // xmm14
  __m128 v227; // xmm6
  __m128 v232; // xmm4
  __m128 v239; // xmm7
  __m128 v248; // xmm5
  __m128i v249; // xmm7
  __m128 v250; // xmm3
  __m128 v254; // xmm4
  const __m128i *v255; // rax
  __m128 v260; // xmm2
  __int64 v261; // rdx
  __m128 v264; // xmm6
  __m128 v270; // xmm3
  __m128 v273; // xmm5
  __m128 v276; // xmm4
  __m128 v278; // xmm5
  __m128 v284; // xmm2
  __m128 v288; // xmm6
  __m128 v292; // xmm7
  __m128i v297; // xmm4
  __m128i v299; // xmm1
  __m128 v303; // xmm0
  __m128 v305; // xmm2
  __m128 v317; // xmm10
  __m128 v319; // xmm11
  __m128 v321; // xmm12
  __m128 v323; // xmm13
  __m128 v325; // xmm14
  __m128 v326; // xmm0
  __m128i v328; // xmm9
  __m128i v329; // xmm10
  __int64 v331; // r11
  __int64 v332; // rcx
  __int8 *v333; // r9
  const __m128i *v334; // r10
  __int64 v335; // r15
  __m128 v337; // xmm4
  __m128i v338; // xmm1
  __m128i v342; // xmm0
  __m128i v343; // xmm1
  __m128i v345; // xmm0
  __m128 v352; // xmm5
  __m128 v355; // xmm6
  __m128 v359; // xmm0
  __m128 v365; // xmm7
  __m128 v369; // xmm8
  __m128 v373; // xmm5
  __m128 v374; // xmm2
  __m128i v381; // xmm4
  __m128 v384; // xmm0
  __m128i v387; // xmm2
  __m128 *v390; // rdx
  __int64 v391; // r8
  __int64 v394; // rcx
  __m128i v396; // xmm12
  __int64 v398; // rdx
  __int64 v399; // r11
  __int8 *v400; // r9
  const __m128i *v401; // r10
  __int64 v402; // r15
  __m128i v405; // xmm7
  __m128 *v406; // rdx
  __int64 v407; // r8
  __m128i v408; // xmm8
  __m128i v409; // xmm1
  __m128 v420; // xmm5
  __m128 v423; // xmm1
  __m128i v425; // xmm5
  __m128i v427; // xmm2
  __m128i v431; // xmm3
  __int64 v437; // rcx
  __int64 v439; // r8
  const __m128i *v441; // rdx
  __m128i v442; // xmm7
  __int64 v443; // r9
  __int64 v444; // r10
  __int64 v447; // rcx
  __m128i v455; // xmm0
  __m128 v456; // xmm3
  __m128i v457; // xmm2
  __m128 v461; // xmm0
  __int64 v466; // rcx
  const __m128i *v467; // rax
  __m128i v468; // xmm6
  __m128 v469; // xmm0
  __m128i *v472; // r13
  size_t v474; // r14
  __int64 v475; // rcx
  unsigned __int64 v476; // rax
  void *result; // rax
  __int64 v481; // [rsp+20h] [rbp-1A8h]
  __int64 v482; // [rsp+28h] [rbp-1A0h]
  __int64 v483; // [rsp+30h] [rbp-198h]
  __int64 v484; // [rsp+38h] [rbp-190h]
  const __m128i *v485; // [rsp+40h] [rbp-188h]
  __m128i *v486; // [rsp+48h] [rbp-180h]
  __m128i v487; // [rsp+50h] [rbp-178h] BYREF
  __m128i v488; // [rsp+60h] [rbp-168h]
  __m128i v489; // [rsp+70h] [rbp-158h]
  __m128i v490; // [rsp+80h] [rbp-148h]
  __m128 v491; // [rsp+90h] [rbp-138h]
  __m128 v492; // [rsp+A0h] [rbp-128h]
  __m128 v493; // [rsp+B0h] [rbp-118h]
  __m128i v494[2]; // [rsp+C0h] [rbp-108h] BYREF

  v9 = a4;
  _RBX = a1;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1250);
  v486 = a3;
  v13 = a5;
  v481 = a5;
  v483 = a4;
  v484 = a8;
  v485 = a9;
  if ( a7 && a8 )
  {
    sub_1E5DD059AC0(a1, a2, a7, a8 & 0xFFFFFFFFFFFFFFF0uLL);
    if ( (a8 & 0xF) != 0 )
    {
      v494[0] = 0;
      memmove(v494, (const void *)(a7 + a8 - (a8 & 0xF)), a8 & 0xF);
      sub_1E5DD059AC0(_RBX, a2, v494, 16);
    }
    v13 = v481;
  }
  v14 = 0;
  v15 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1270);
  v16 = 224;
  v17 = 13;
  for ( i = _mm_shuffle_epi8(_mm_loadu_si128(a9), v15); v16 <= a6; v14 = v145 + 112 )
  {
    _XMM3 = _mm_loadu_si128(_RBX + 28);
    _XMM2 = _mm_loadu_si128(_RBX + 27);
    v21 = _mm_add_epi64(si128, i);
    v22 = i;
    v23 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1270);
    v24 = _mm_add_epi64(v21, si128);
    v25 = _mm_add_epi64(v24, si128);
    v26 = _mm_add_epi64(v25, si128);
    v27 = _mm_add_epi64(v26, si128);
    _XMM1 = _mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)(v14 + v13 + 16)), v23);
    _XMM5 = _mm_xor_ps((__m128)_mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)(v13 + v14)), v23), *a2);
    _XMM4 = _XMM5;
    _XMM7 = _XMM1;
    __asm
    {
      pclmulqdq xmm7, xmm2, 10h
      pclmulqdq xmm4, xmm3, 0
    }
    v34 = (__m128)_mm_shuffle_epi8(v26, v15);
    v35 = (__m128)_mm_shuffle_epi8(v22, v15);
    v36 = (__m128)_mm_shuffle_epi8(v21, v15);
    v37 = (__m128)_mm_shuffle_epi8(v24, v15);
    v38 = (__m128)_mm_shuffle_epi8(v25, v15);
    v39 = v27;
    v487 = (__m128i)v35;
    v488 = (__m128i)v36;
    v40 = _mm_add_epi64(v27, si128);
    v489 = (__m128i)v37;
    v490 = (__m128i)v38;
    v494[0] = _mm_add_epi64(v40, si128);
    _XMM6 = _XMM5;
    _XMM0 = _XMM1;
    v491 = v34;
    __asm
    {
      pclmulqdq xmm0, xmm2, 11h
      pclmulqdq xmm6, xmm3, 11h
    }
    v45 = _mm_xor_ps(_XMM6, _XMM0);
    _XMM0 = _XMM1;
    __asm { pclmulqdq xmm0, xmm2, 0 }
    v48 = _mm_xor_ps(_XMM4, _XMM0);
    _XMM0 = _XMM5;
    __asm
    {
      pclmulqdq xmm0, xmm3, 10h
      pclmulqdq xmm1, xmm2, 1
      pclmulqdq xmm5, xmm3, 1
    }
    v53 = _mm_xor_ps(_XMM7, _XMM1);
    _XMM1 = _mm_loadu_si128(_RBX + 26);
    v55 = _mm_xor_ps(v53, _mm_xor_ps(_XMM0, _XMM5));
    _XMM5 = _mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)(v13 + v14 + 32)), v23);
    _XMM2 = _XMM5;
    __asm { pclmulqdq xmm2, xmm1, 11h }
    _XMM3 = _XMM5;
    __asm
    {
      pclmulqdq xmm0, xmm1, 1
      pclmulqdq xmm5, xmm1, 10h
    }
    __asm { pclmulqdq xmm3, xmm1, 0 }
    _XMM1 = _mm_loadu_si128(_RBX + 25);
    v64 = _mm_xor_ps(_XMM3, v48);
    v65 = _mm_xor_ps(_mm_xor_ps(_XMM5, _XMM0), v55);
    v66 = _mm_loadu_si128((const __m128i *)(v13 + v14 + 48));
    _XMM0 = _mm_shuffle_epi8(v66, v23);
    _XMM4 = _XMM0;
    __asm { pclmulqdq xmm4, xmm1, 11h }
    v70 = _mm_xor_ps(_XMM4, _mm_xor_ps(_XMM2, v45));
    _XMM2 = _XMM0;
    __asm { pclmulqdq xmm2, xmm1, 0 }
    v73 = _mm_xor_ps(_XMM2, v64);
    _XMM6 = _XMM0;
    v75 = _RBX + 1;
    __asm
    {
      pclmulqdq xmm0, xmm1, 1
      pclmulqdq xmm6, xmm1, 10h
    }
    _XMM1 = _mm_loadu_si128(_RBX + 24);
    v79 = 13;
    v80 = _mm_xor_ps(_mm_xor_ps(_XMM6, _XMM0), v65);
    _XMM0 = _mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)(v13 + v14 + 64)), v23);
    _XMM3 = _XMM0;
    _XMM5 = _XMM0;
    __asm { pclmulqdq xmm3, xmm1, 11h }
    v85 = _mm_xor_ps(_XMM3, v70);
    _XMM4 = _XMM0;
    __asm
    {
      pclmulqdq xmm0, xmm1, 1
      pclmulqdq xmm5, xmm1, 10h
    }
    v89 = _mm_xor_ps(_XMM5, _XMM0);
    __asm { pclmulqdq xmm4, xmm1, 0 }
    _XMM1 = _mm_loadu_si128(_RBX + 23);
    v92 = _mm_xor_ps(_XMM4, v73);
    _XMM0 = _mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)(v13 + v14 + 80)), v23);
    _XMM2 = _XMM0;
    __asm { pclmulqdq xmm2, xmm1, 11h }
    v96 = _mm_xor_ps(_XMM2, v85);
    _XMM3 = _XMM0;
    __asm { pclmulqdq xmm3, xmm1, 0 }
    v99 = _mm_xor_ps(_XMM3, v92);
    _XMM4 = _XMM0;
    __asm
    {
      pclmulqdq xmm0, xmm1, 1
      pclmulqdq xmm4, xmm1, 10h
    }
    _XMM1 = _mm_loadu_si128(_RBX + 22);
    v104 = _mm_xor_ps(_mm_xor_ps(_XMM4, _XMM0), _mm_xor_ps(v89, v80));
    _XMM0 = _mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)(v13 + v14 + 96)), v23);
    _XMM6 = _XMM0;
    _XMM5 = _XMM0;
    __asm { pclmulqdq xmm6, xmm1, 0 }
    v109 = _mm_xor_ps(_XMM6, v99);
    _XMM3 = _XMM0;
    __asm
    {
      pclmulqdq xmm3, xmm1, 10h
      pclmulqdq xmm5, xmm1, 11h
      pclmulqdq xmm0, xmm1, 1
    }
    v114 = (__m128)_mm_loadu_si128(_RBX);
    v115 = _mm_xor_ps(_XMM5, v96);
    _XMM10 = _mm_xor_ps(v36, v114);
    _XMM11 = _mm_xor_ps(v37, v114);
    _XMM12 = _mm_xor_ps(v38, v114);
    _XMM13 = _mm_xor_ps(v34, v114);
    _XMM14 = _mm_xor_ps((__m128)_mm_shuffle_epi8(v39, v23), v114);
    _XMM2 = _mm_xor_ps(v114, v35);
    v122 = _mm_xor_ps(_mm_xor_ps(_XMM3, _XMM0), v104);
    _XMM1 = _mm_xor_ps(v114, (__m128)_mm_shuffle_epi8(v40, v23));
    do
    {
      _XMM0 = _mm_loadu_si128(v75++);
      __asm
      {
        aesenc  xmm2, xmm0
        aesenc  xmm10, xmm0
        aesenc  xmm11, xmm0
        aesenc  xmm12, xmm0
        aesenc  xmm13, xmm0
        aesenc  xmm14, xmm0
        aesenc  xmm1, xmm0
      }
      --v79;
    }
    while ( v79 );
    _XMM0 = _mm_loadu_si128(_RBX + 14);
    v126 = _RBX + 21;
    v127 = 7;
    __asm
    {
      aesenclast xmm1, xmm0
      aesenclast xmm2, xmm0
      aesenclast xmm11, xmm0
      aesenclast xmm13, xmm0
      aesenclast xmm12, xmm0
    }
    __asm
    {
      aesenclast xmm10, xmm0
      aesenclast xmm14, xmm0
    }
    v135 = _mm_xor_ps(_XMM10, (__m128)_mm_loadu_si128((const __m128i *)(v14 + v13 + 16)));
    v136 = _mm_xor_ps(_XMM1, (__m128)_mm_loadu_si128((const __m128i *)(v13 + v14 + 96)));
    v137 = _mm_xor_ps(_XMM11, (__m128)_mm_loadu_si128((const __m128i *)(v13 + v14 + 32)));
    v138 = _mm_xor_ps(_XMM13, (__m128)_mm_loadu_si128((const __m128i *)(v13 + v14 + 64)));
    v139 = (__m128)_mm_loadu_si128((const __m128i *)(v13 + v14 + 80));
    *(__m128 *)(v9 + v14) = _mm_xor_ps(_XMM2, (__m128)_mm_loadu_si128((const __m128i *)(v13 + v14)));
    v140 = _mm_load_si128(v494);
    v141 = _mm_xor_ps(_XMM14, v139);
    *(__m128 *)(v9 + v14 + 16) = v135;
    v142 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1250);
    v143 = v140;
    *(__m128 *)(v9 + v14 + 32) = v137;
    *(__m128 *)(v9 + v14 + 48) = _mm_xor_ps(_XMM12, (__m128)v66);
    *(__m128 *)(v9 + v14 + 64) = v138;
    *(__m128 *)(v9 + v14 + 80) = v141;
    v15 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1270);
    v144 = _mm_add_epi64(v140, v142);
    *(__m128 *)(v9 + v14 + 96) = v136;
    v145 = v14 + 112;
    v146 = _mm_add_epi64(v142, v144);
    v147 = _mm_add_epi64(v142, v146);
    v148 = (const __m128i *)(v13 + v145);
    v149 = _mm_add_epi64(v142, v147);
    v150 = _mm_add_epi64(v142, v149);
    v151 = _mm_add_epi64(v142, v150);
    i = _mm_add_epi64(v142, v151);
    v152 = (__m128)_mm_shuffle_epi8(v151, v15);
    v153 = (__m128)_mm_shuffle_epi8(v146, v15);
    v154 = (__m128)_mm_shuffle_epi8(v147, v15);
    v155 = (__m128)_mm_shuffle_epi8(v149, v15);
    v156 = (__m128)_mm_shuffle_epi8(v150, v15);
    v493 = v152;
    v157 = (__m128)_mm_shuffle_epi8(v143, v15);
    v158 = (__m128)_mm_shuffle_epi8(v144, v15);
    v489 = (__m128i)v153;
    v490 = (__m128i)v154;
    v491 = v155;
    v492 = v156;
    do
    {
      _XMM1 = _mm_loadu_si128(v126--);
      v160 = _mm_loadu_si128(v148++);
      _XMM2 = _mm_shuffle_epi8(v160, v15);
      _XMM0 = _XMM2;
      __asm { pclmulqdq xmm0, xmm1, 11h }
      v115 = _mm_xor_ps(v115, _XMM0);
      _XMM0 = _XMM2;
      __asm { pclmulqdq xmm0, xmm1, 0 }
      v109 = _mm_xor_ps(v109, _XMM0);
      _XMM0 = _XMM2;
      __asm
      {
        pclmulqdq xmm0, xmm1, 10h
        pclmulqdq xmm2, xmm1, 1
      }
      v169 = (__m128i)_mm_xor_ps(_mm_xor_ps(_XMM0, _XMM2), v122);
      v122 = (__m128)v169;
      --v127;
    }
    while ( v127 );
    v170 = _RBX + 1;
    v171 = (__m128i)_mm_xor_ps((__m128)_mm_slli_si128(v169, 8), v109);
    _XMM1 = v171;
    __asm { pclmulqdq xmm1, cs:xmmword_1E5DD1C1260, 0 }
    v174 = 13;
    _XMM2 = (__m128i)_mm_xor_ps(_XMM1, (__m128)_mm_shuffle_epi32(v171, 78));
    v176 = (__m128)_mm_shuffle_epi32(_XMM2, 78);
    __asm { pclmulqdq xmm2, cs:xmmword_1E5DD1C1260, 0 }
    *a2 = _mm_xor_ps(_mm_xor_ps(_XMM2, v176), _mm_xor_ps((__m128)_mm_srli_si128((__m128i)v122, 8), v115));
    v178 = (__m128)_mm_loadu_si128(_RBX);
    _XMM2 = _mm_xor_ps(v178, v157);
    _XMM5 = _mm_xor_ps(v178, v153);
    _XMM6 = _mm_xor_ps(v178, v154);
    _XMM4 = _mm_xor_ps(v178, v158);
    _XMM7 = _mm_xor_ps(v178, v155);
    _XMM8 = _mm_xor_ps(v178, v156);
    _XMM3 = _mm_xor_ps(v178, v152);
    do
    {
      _XMM0 = _mm_loadu_si128(v170++);
      __asm
      {
        aesenc  xmm2, xmm0
        aesenc  xmm4, xmm0
        aesenc  xmm5, xmm0
        aesenc  xmm6, xmm0
        aesenc  xmm7, xmm0
        aesenc  xmm8, xmm0
        aesenc  xmm3, xmm0
      }
      --v174;
    }
    while ( v174 );
    _XMM1 = _mm_loadu_si128(_RBX + 14);
    v16 += 224LL;
    __asm
    {
      aesenclast xmm6, xmm1
      aesenclast xmm2, xmm1
    }
    __asm { aesenclast xmm4, xmm1 }
    v191 = _mm_xor_ps(_XMM4, (__m128)_mm_loadu_si128((const __m128i *)(v145 + v13 + 16)));
    __asm { aesenclast xmm5, xmm1 }
    v193 = _mm_xor_ps(_XMM5, (__m128)_mm_loadu_si128((const __m128i *)(v13 + v145 + 32)));
    __asm { aesenclast xmm7, xmm1 }
    v195 = _mm_xor_ps(_XMM6, (__m128)_mm_loadu_si128((const __m128i *)(v13 + v145 + 48)));
    __asm { aesenclast xmm8, xmm1 }
    v197 = _mm_xor_ps(_XMM7, (__m128)_mm_loadu_si128((const __m128i *)(v13 + v145 + 64)));
    __asm { aesenclast xmm3, xmm1 }
    v199 = _mm_xor_ps(_XMM8, (__m128)_mm_loadu_si128((const __m128i *)(v13 + v145 + 80)));
    v200 = (__m128)_mm_loadu_si128((const __m128i *)(v13 + v145 + 96));
    *(__m128 *)(v9 + v145) = _mm_xor_ps(_XMM2, (__m128)_mm_loadu_si128((const __m128i *)(v13 + v145)));
    *(__m128 *)(v9 + v145 + 16) = v191;
    *(__m128 *)(v9 + v145 + 32) = v193;
    *(__m128 *)(v9 + v145 + 48) = v195;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1250);
    *(__m128 *)(v9 + v145 + 64) = v197;
    *(__m128 *)(v9 + v145 + 80) = v199;
    *(__m128 *)(v9 + v145 + 96) = _mm_xor_ps(_XMM3, v200);
  }
  if ( v14 + 112 <= a6 )
  {
    v201 = (const __m128i *)(v13 + v14 + 16);
    v202 = v9 - v13;
    while ( 1 )
    {
      v203 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1270);
      _XMM3 = _mm_loadu_si128(_RBX + 21);
      v205 = _mm_add_epi64(si128, i);
      v206 = _mm_add_epi64(si128, v205);
      _XMM5 = _mm_xor_ps((__m128)_mm_shuffle_epi8(_mm_loadu_si128(v201 - 1), v203), *a2);
      v208 = _mm_add_epi64(si128, v206);
      v209 = _mm_add_epi64(si128, v208);
      v210 = i;
      v211 = _mm_add_epi64(si128, v209);
      v212 = v209;
      _XMM1 = _mm_loadu_si128(_RBX + 20);
      v214 = _mm_add_epi64(si128, v211);
      i = _mm_add_epi64(si128, v214);
      _XMM0 = _XMM5;
      __asm { pclmulqdq xmm0, xmm3, 11h }
      v217 = (__m128)_mm_shuffle_epi8(v214, v203);
      v218 = (__m128)_mm_shuffle_epi8(v212, v15);
      v219 = (__m128)_mm_shuffle_epi8(v210, v15);
      v220 = (__m128)_mm_shuffle_epi8(v205, v15);
      v221 = (__m128)_mm_shuffle_epi8(v206, v15);
      v222 = (__m128)_mm_shuffle_epi8(v208, v15);
      v487 = (__m128i)v219;
      v223 = (__m128)_mm_shuffle_epi8(v211, v203);
      _XMM2 = _mm_shuffle_epi8(_mm_loadu_si128(v201), v203);
      v488 = (__m128i)v220;
      _XMM6 = _XMM2;
      v489 = (__m128i)v221;
      __asm { pclmulqdq xmm6, xmm1, 11h }
      v227 = _mm_xor_ps(_XMM6, _XMM0);
      v490 = (__m128i)v222;
      _XMM0 = _XMM5;
      v491 = v218;
      __asm { pclmulqdq xmm0, xmm3, 0 }
      _XMM4 = _XMM2;
      v492 = v223;
      __asm { pclmulqdq xmm4, xmm1, 0 }
      v232 = _mm_xor_ps(_XMM4, _XMM0);
      v493 = v217;
      _XMM0 = _XMM5;
      _XMM7 = _XMM2;
      __asm
      {
        pclmulqdq xmm2, xmm1, 1
        pclmulqdq xmm7, xmm1, 10h
      }
      __asm { pclmulqdq xmm5, xmm3, 1 }
      __asm { pclmulqdq xmm0, xmm3, 10h }
      v239 = _mm_xor_ps(_mm_xor_ps(_XMM7, _XMM2), _mm_xor_ps(_XMM0, _XMM5));
      _XMM0 = _mm_loadu_si128(_RBX + 19);
      _XMM2 = _mm_shuffle_epi8(_mm_loadu_si128(v201 + 1), (__m128i)xmmword_1E5DD1C1270);
      _XMM3 = _XMM2;
      __asm
      {
        pclmulqdq xmm1, xmm0, 1
        pclmulqdq xmm5, xmm0, 10h
      }
      __asm
      {
        pclmulqdq xmm3, xmm0, 0
        pclmulqdq xmm2, xmm0, 11h
      }
      _XMM0 = _mm_loadu_si128(_RBX + 18);
      v248 = _mm_xor_ps(_mm_xor_ps(_XMM5, _XMM1), v239);
      v249 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1270);
      v250 = _mm_xor_ps(_XMM3, v232);
      _XMM1 = _mm_shuffle_epi8(_mm_loadu_si128(v201 + 2), v249);
      _XMM4 = _XMM1;
      __asm { pclmulqdq xmm4, xmm0, 11h }
      v254 = _mm_xor_ps(_XMM4, _mm_xor_ps(_XMM2, v227));
      v255 = _RBX + 1;
      _XMM6 = _XMM1;
      _XMM2 = _XMM1;
      __asm
      {
        pclmulqdq xmm1, xmm0, 1
        pclmulqdq xmm2, xmm0, 0
      }
      v260 = _mm_xor_ps(_XMM2, v250);
      v261 = 13;
      __asm { pclmulqdq xmm6, xmm0, 10h }
      _XMM0 = _mm_loadu_si128(_RBX + 17);
      v264 = _mm_xor_ps(_mm_xor_ps(_XMM6, _XMM1), v248);
      _XMM1 = _mm_shuffle_epi8(_mm_loadu_si128(v201 + 3), v249);
      _XMM3 = _XMM1;
      _XMM5 = _XMM1;
      __asm
      {
        pclmulqdq xmm5, xmm0, 10h
        pclmulqdq xmm3, xmm0, 11h
      }
      v270 = _mm_xor_ps(_XMM3, v254);
      _XMM4 = _XMM1;
      __asm { pclmulqdq xmm1, xmm0, 1 }
      v273 = _mm_xor_ps(_XMM5, _XMM1);
      __asm { pclmulqdq xmm4, xmm0, 0 }
      _XMM0 = _mm_loadu_si128(_RBX + 16);
      v276 = _mm_xor_ps(_XMM4, v260);
      _XMM1 = _mm_shuffle_epi8(_mm_loadu_si128(v201 + 4), v249);
      v278 = _mm_xor_ps(v273, v264);
      _XMM2 = _XMM1;
      _XMM7 = _XMM1;
      __asm { pclmulqdq xmm2, xmm0, 10h }
      _XMM6 = _XMM1;
      __asm { pclmulqdq xmm1, xmm0, 1 }
      v284 = _mm_xor_ps(_mm_xor_ps(_XMM2, _XMM1), v278);
      __asm { pclmulqdq xmm7, xmm0, 11h }
      _XMM5 = _mm_shuffle_epi8(_mm_loadu_si128(v201 + 5), (__m128i)xmmword_1E5DD1C1270);
      __asm { pclmulqdq xmm6, xmm0, 0 }
      v288 = _mm_xor_ps(_XMM6, v276);
      _XMM0 = _XMM5;
      _XMM4 = _XMM5;
      _XMM1 = _XMM5;
      v292 = _mm_xor_ps(_XMM7, v270);
      _XMM3 = _mm_loadu_si128(_RBX + 15);
      __asm
      {
        pclmulqdq xmm0, xmm3, 1
        pclmulqdq xmm1, xmm3, 0
        pclmulqdq xmm4, xmm3, 10h
      }
      v297 = (__m128i)_mm_xor_ps(_mm_xor_ps(_XMM4, _XMM0), v284);
      __asm { pclmulqdq xmm5, xmm3, 11h }
      v299 = (__m128i)_mm_xor_ps(_mm_xor_ps(_XMM1, v288), (__m128)_mm_slli_si128(v297, 8));
      _XMM2 = v299;
      __asm { pclmulqdq xmm2, cs:xmmword_1E5DD1C1260, 0 }
      _XMM1 = (__m128i)_mm_xor_ps(_XMM2, (__m128)_mm_shuffle_epi32(v299, 78));
      v303 = (__m128)_mm_shuffle_epi32(_XMM1, 78);
      __asm { pclmulqdq xmm1, cs:xmmword_1E5DD1C1260, 0 }
      *a2 = _mm_xor_ps(_mm_xor_ps(_mm_xor_ps(_XMM5, v292), (__m128)_mm_srli_si128(v297, 8)), _mm_xor_ps(_XMM1, v303));
      v305 = (__m128)_mm_loadu_si128(_RBX);
      _XMM10 = _mm_xor_ps(v220, v305);
      _XMM11 = _mm_xor_ps(v221, v305);
      _XMM12 = _mm_xor_ps(v222, v305);
      _XMM13 = _mm_xor_ps(v218, v305);
      _XMM14 = _mm_xor_ps(v223, v305);
      _XMM3 = _mm_xor_ps(v305, v219);
      _XMM2 = _mm_xor_ps(v305, v217);
      do
      {
        _XMM0 = _mm_loadu_si128(v255++);
        __asm
        {
          aesenc  xmm3, xmm0
          aesenc  xmm10, xmm0
          aesenc  xmm11, xmm0
          aesenc  xmm12, xmm0
          aesenc  xmm13, xmm0
          aesenc  xmm14, xmm0
          aesenc  xmm2, xmm0
        }
        --v261;
      }
      while ( v261 );
      _XMM1 = _mm_loadu_si128(_RBX + 14);
      v14 += 112;
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1250);
      __asm { aesenclast xmm3, xmm1 }
      __asm { aesenclast xmm10, xmm1 }
      v317 = _mm_xor_ps(_XMM10, (__m128)_mm_loadu_si128(v201));
      __asm { aesenclast xmm11, xmm1 }
      v319 = _mm_xor_ps(_XMM11, (__m128)_mm_loadu_si128(v201 + 1));
      __asm { aesenclast xmm12, xmm1 }
      v321 = _mm_xor_ps(_XMM12, (__m128)_mm_loadu_si128(v201 + 2));
      __asm { aesenclast xmm13, xmm1 }
      v323 = _mm_xor_ps(_XMM13, (__m128)_mm_loadu_si128(v201 + 3));
      __asm { aesenclast xmm14, xmm1 }
      v325 = _mm_xor_ps(_XMM14, (__m128)_mm_loadu_si128(v201 + 4));
      v326 = (__m128)_mm_loadu_si128(v201 + 5);
      *(__m128 *)((char *)&v201[-1] + v202) = _mm_xor_ps(_XMM3, (__m128)_mm_loadu_si128(v201 - 1));
      *(__m128 *)((char *)v201 + v202) = v317;
      *(__m128 *)((char *)v201 + v202 + 16) = v319;
      *(__m128 *)((char *)v201 + v202 + 32) = v321;
      *(__m128 *)((char *)v201 + v202 + 48) = v323;
      *(__m128 *)((char *)v201 + v202 + 64) = v325;
      __asm { aesenclast xmm2, xmm1 }
      *(__m128 *)((char *)&v201[5] + v202) = _mm_xor_ps(_XMM2, v326);
      v201 += 7;
      if ( (unsigned __int64)v201->m128i_u64 + 96 - v13 > a6 )
        break;
      v15 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1270);
    }
  }
  v328 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1270);
  v329 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1250);
  if ( v14 + 64 <= a6 )
  {
    _XMM11 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1260);
    v331 = v13 - v9;
    v332 = v9 - v13 - 16;
    v333 = &v487.m128i_i8[-v9 - v14];
    v334 = (const __m128i *)(v13 + v14 + 16);
    v494[0].m128i_i64[0] = v332;
    v335 = 48 - v13;
    do
    {
      _XMM3 = _mm_loadu_si128(_RBX + 18);
      v337 = (__m128)_mm_shuffle_epi8(_mm_loadu_si128(v334 - 1), v328);
      v487 = _mm_shuffle_epi8(i, v328);
      v338 = _mm_add_epi64(v329, i);
      _XMM5 = _mm_xor_ps(v337, *a2);
      _XMM6 = _XMM5;
      _XMM7 = _XMM5;
      v488 = _mm_shuffle_epi8(v338, v328);
      v342 = _mm_add_epi64(v329, v338);
      v343 = _mm_add_epi64(v329, v342);
      _XMM2 = _mm_shuffle_epi8(_mm_loadu_si128(v334), v328);
      v489 = _mm_shuffle_epi8(v342, v328);
      i = _mm_add_epi64(v329, v343);
      v345 = v343;
      _XMM1 = _mm_loadu_si128(_RBX + 17);
      __asm { pclmulqdq xmm6, xmm3, 0 }
      v490 = _mm_shuffle_epi8(v345, v328);
      _XMM0 = _XMM2;
      __asm
      {
        pclmulqdq xmm0, xmm1, 11h
        pclmulqdq xmm4, xmm3, 1
        pclmulqdq xmm5, xmm3, 11h
      }
      v352 = _mm_xor_ps(_XMM5, _XMM0);
      _XMM0 = _XMM2;
      __asm { pclmulqdq xmm0, xmm1, 0 }
      v355 = _mm_xor_ps(_XMM6, _XMM0);
      _XMM0 = _XMM2;
      __asm
      {
        pclmulqdq xmm2, xmm1, 1
        pclmulqdq xmm0, xmm1, 10h
      }
      v359 = _mm_xor_ps(_XMM0, _XMM2);
      _XMM1 = _mm_shuffle_epi8(_mm_loadu_si128(v334 + 1), v328);
      __asm { pclmulqdq xmm7, xmm3, 10h }
      _XMM3 = _mm_loadu_si128(_RBX + 15);
      _XMM8 = _XMM1;
      _XMM2 = _XMM1;
      v365 = _mm_xor_ps(_mm_xor_ps(_XMM7, _XMM4), v359);
      _XMM0 = _mm_loadu_si128(_RBX + 16);
      __asm
      {
        pclmulqdq xmm2, xmm0, 10h
        pclmulqdq xmm8, xmm0, 11h
      }
      v369 = _mm_xor_ps(_XMM8, v352);
      _XMM5 = _XMM1;
      __asm { pclmulqdq xmm1, xmm0, 1 }
      __asm { pclmulqdq xmm5, xmm0, 0 }
      v373 = _mm_xor_ps(_XMM5, v355);
      v374 = _mm_xor_ps(_mm_xor_ps(_XMM2, _XMM1), v365);
      _XMM6 = _mm_shuffle_epi8(_mm_loadu_si128(v334 + 2), v328);
      _XMM4 = _XMM6;
      _XMM0 = _XMM6;
      __asm { pclmulqdq xmm0, xmm3, 1 }
      _XMM1 = _XMM6;
      __asm { pclmulqdq xmm4, xmm3, 10h }
      v381 = (__m128i)_mm_xor_ps(_mm_xor_ps(_XMM4, _XMM0), v374);
      __asm { pclmulqdq xmm1, xmm3, 0 }
      _XMM2 = (__m128i)_mm_xor_ps(_mm_xor_ps(_XMM1, v373), (__m128)_mm_slli_si128(v381, 8));
      v384 = (__m128)_mm_shuffle_epi32(_XMM2, 78);
      __asm
      {
        pclmulqdq xmm2, xmm11, 0
        pclmulqdq xmm6, xmm3, 11h
      }
      v387 = (__m128i)_mm_xor_ps(_XMM2, v384);
      _XMM1 = v387;
      __asm { pclmulqdq xmm1, xmm11, 0 }
      v390 = (__m128 *)&v334->m128i_i8[v332];
      v391 = 4;
      *a2 = _mm_xor_ps(
              _mm_xor_ps(_mm_xor_ps(_XMM6, v369), (__m128)_mm_srli_si128(v381, 8)),
              _mm_xor_ps(_XMM1, (__m128)_mm_shuffle_epi32(v387, 78)));
      do
      {
        _RAX = _RBX + 1;
        _XMM1 = _mm_xor_ps((__m128)_mm_loadu_si128((const __m128i *)&v333[(_QWORD)v390]), *(__m128 *)_RBX);
        v394 = 13;
        do
        {
          __asm { aesenc  xmm1, xmmword ptr [rax] }
          ++_RAX;
          --v394;
        }
        while ( v394 );
        __asm { aesenclast xmm1, xmmword ptr [rbx+0E0h] }
        *v390 = _mm_xor_ps(_XMM1, (__m128)_mm_loadu_si128((const __m128i *)((char *)v390 + v331)));
        ++v390;
        --v391;
      }
      while ( v391 );
      v332 = v494[0].m128i_i64[0];
      v334 += 4;
      v14 += 64;
      v333 -= 64;
    }
    while ( (unsigned __int64)v334->m128i_u64 + v335 <= a6 );
    v9 = v483;
  }
  if ( v14 + 32 <= a6 )
  {
    v396 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1270);
    _XMM11 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1260);
    v398 = v9 - v481;
    v399 = v481 - v9;
    v482 = v9 - v481;
    v400 = &v487.m128i_i8[-v9 - v14];
    v401 = (const __m128i *)(v481 + v14);
    v402 = 32 - v481;
    do
    {
      _XMM6 = _mm_loadu_si128(_RBX + 16);
      _XMM4 = _mm_loadu_si128(_RBX + 15);
      v405 = _mm_loadu_si128(v401);
      v406 = (__m128 *)&v401->m128i_i8[v398];
      v407 = 2;
      v408 = _mm_loadu_si128(v401 + 1);
      v409 = _mm_add_epi64(v329, i);
      v487 = _mm_shuffle_epi8(i, v328);
      i = _mm_add_epi64(v329, v409);
      _XMM8 = _mm_shuffle_epi8(v408, v396);
      v488 = _mm_shuffle_epi8(v409, v328);
      _XMM1 = _XMM8;
      _XMM2 = _XMM8;
      __asm { pclmulqdq xmm1, xmm4, 10h }
      __asm { pclmulqdq xmm2, xmm4, 0 }
      _XMM7 = _mm_xor_ps((__m128)_mm_shuffle_epi8(v405, v328), *a2);
      _XMM0 = _XMM7;
      _XMM5 = _XMM7;
      __asm
      {
        pclmulqdq xmm0, xmm6, 1
        pclmulqdq xmm5, xmm6, 10h
      }
      v420 = _mm_xor_ps(_XMM5, _XMM0);
      _XMM0 = _XMM8;
      __asm { pclmulqdq xmm0, xmm4, 1 }
      v423 = _mm_xor_ps(_XMM1, _XMM0);
      _XMM0 = _XMM7;
      v425 = (__m128i)_mm_xor_ps(v420, v423);
      __asm { pclmulqdq xmm0, xmm6, 0 }
      v427 = (__m128i)_mm_xor_ps(_mm_xor_ps(_XMM2, _XMM0), (__m128)_mm_slli_si128(v425, 8));
      __asm { pclmulqdq xmm8, xmm4, 11h }
      _XMM3 = v427;
      __asm { pclmulqdq xmm3, xmm11, 0 }
      v431 = (__m128i)_mm_xor_ps(_XMM3, (__m128)_mm_shuffle_epi32(v427, 78));
      _XMM1 = v431;
      __asm { pclmulqdq xmm7, xmm6, 11h }
      __asm { pclmulqdq xmm1, xmm11, 0 }
      *a2 = _mm_xor_ps(
              _mm_xor_ps(_mm_xor_ps(_XMM8, _XMM7), (__m128)_mm_srli_si128(v425, 8)),
              _mm_xor_ps(_XMM1, (__m128)_mm_shuffle_epi32(v431, 78)));
      do
      {
        _RAX = _RBX + 1;
        _XMM1 = _mm_xor_ps((__m128)_mm_loadu_si128((const __m128i *)&v400[(_QWORD)v406]), *(__m128 *)_RBX);
        v437 = 13;
        do
        {
          __asm { aesenc  xmm1, xmmword ptr [rax] }
          ++_RAX;
          --v437;
        }
        while ( v437 );
        __asm { aesenclast xmm1, xmmword ptr [rbx+0E0h] }
        *v406 = _mm_xor_ps(_XMM1, (__m128)_mm_loadu_si128((const __m128i *)((char *)v406 + v399)));
        ++v406;
        --v407;
      }
      while ( v407 );
      v398 = v482;
      v401 += 2;
      v14 += 32;
      v400 -= 32;
    }
    while ( (unsigned __int64)v401->m128i_u64 + v402 <= a6 );
    v9 = v483;
  }
  v439 = v481;
  if ( v14 + 16 < a6 )
  {
    _XMM6 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1260);
    v441 = (const __m128i *)(v481 + v14);
    v442 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1270);
    v443 = v9 - v481;
    v444 = 16 - v481;
    do
    {
      _XMM4 = _mm_loadu_si128(_RBX + 15);
      _RAX = _RBX + 1;
      v447 = 13;
      _XMM5 = _mm_xor_ps((__m128)_mm_shuffle_epi8(_mm_loadu_si128(v441), v442), *a2);
      _XMM3 = _XMM5;
      _XMM0 = _XMM5;
      __asm { pclmulqdq xmm0, xmm4, 1 }
      _XMM2 = _XMM5;
      __asm
      {
        pclmulqdq xmm2, xmm4, 0
        pclmulqdq xmm3, xmm4, 10h
      }
      v455 = (__m128i)_mm_xor_ps(_XMM3, _XMM0);
      v456 = (__m128)_mm_srli_si128(v455, 8);
      v457 = (__m128i)_mm_xor_ps(_XMM2, (__m128)_mm_slli_si128(v455, 8));
      _XMM1 = v457;
      __asm { pclmulqdq xmm1, xmm6, 0 }
      _XMM2 = (__m128i)_mm_xor_ps(_XMM1, (__m128)_mm_shuffle_epi32(v457, 78));
      v461 = (__m128)_mm_shuffle_epi32(_XMM2, 78);
      __asm
      {
        pclmulqdq xmm2, xmm6, 0
        pclmulqdq xmm5, xmm4, 11h
      }
      *a2 = _mm_xor_ps(_mm_xor_ps(_XMM2, v461), _mm_xor_ps(_XMM5, v456));
      _XMM1 = _mm_xor_ps((__m128)_mm_shuffle_epi8(i, v442), *(__m128 *)_RBX);
      do
      {
        __asm { aesenc  xmm1, xmmword ptr [rax] }
        ++_RAX;
        --v447;
      }
      while ( v447 );
      v14 += 16;
      __asm { aesenclast xmm1, xmmword ptr [rbx+0E0h] }
      i = _mm_add_epi64(i, v329);
      *(__m128 *)((char *)v441 + v443) = _mm_xor_ps(_XMM1, (__m128)_mm_loadu_si128(v441));
      ++v441;
    }
    while ( (unsigned __int64)v441->m128i_u64 + v444 < a6 );
  }
  v466 = 13;
  v467 = v485;
  v468 = _mm_shuffle_epi8(
           _mm_unpacklo_epi64((__m128i)(8 * a6), (__m128i)(unsigned __int64)(8 * v484)),
           (__m128i)xmmword_1E5DD1C1270);
  v485->m128i_i32[3] = 0x1000000;
  v469 = (__m128)_mm_loadu_si128(v467);
  _RAX = _RBX + 1;
  _XMM0 = _mm_xor_ps(v469, *(__m128 *)_RBX);
  do
  {
    __asm { aesenc  xmm0, xmmword ptr [rax] }
    ++_RAX;
    --v466;
  }
  while ( v466 );
  v472 = v486;
  __asm { aesenclast xmm0, xmmword ptr [rbx+0E0h] }
  *v486 = _XMM0;
  v474 = a6 - v14;
  if ( a6 == v14 )
  {
    v494[0] = v468;
    result = (void *)sub_1E5DD059AC0(_RBX, a2, v494, 16);
  }
  else
  {
    memmove(v494, (const void *)(v439 + v14), v474);
    v476 = a6 - v14;
    if ( v474 < 0x10 )
    {
      do
      {
        if ( v476 >= 0x20 )
          sub_1E5DD09CAD8(v475);
        v494[0].m128i_i8[v476++] = 0;
      }
      while ( v476 < 0x10 );
    }
    v494[1] = v468;
    sub_1E5DD059AC0(_RBX, a2, v494, 32);
    _RAX = _RBX + 1;
    _XMM15 = _mm_xor_ps((__m128)_mm_shuffle_epi8(i, (__m128i)xmmword_1E5DD1C1270), *(__m128 *)_RBX);
    do
    {
      __asm { aesenc  xmm15, xmmword ptr [rax] }
      ++_RAX;
      --v17;
    }
    while ( v17 );
    __asm { aesenclast xmm15, xmmword ptr [rbx+0E0h] }
    v494[0] = (__m128i)_mm_xor_ps(_XMM15, (__m128)v494[0]);
    result = memmove((void *)(v9 + v14), v494, v474);
  }
  *(__m128 *)v472 = _mm_xor_ps(
                      (__m128)_mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)a2), (__m128i)xmmword_1E5DD1C1270),
                      (__m128)_mm_loadu_si128(v472));
  return result;
}

