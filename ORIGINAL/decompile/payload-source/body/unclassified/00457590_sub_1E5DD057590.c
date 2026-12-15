// RVA 0x457590  size 6467 B  kind function
// class -
// symbol sub_1E5DD057590  category unclassified
// body is Hex-Rays output, unmodified: 00457590.c
// RVA 0x457590  EA 0x1E5DD057590  size 6467
// name sub_1E5DD057590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128i *__fastcall sub_1E5DD057590(
        const __m128i *a1,
        __m128 *a2,
        const __m128i *a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6,
        __int64 a7,
        __int64 a8,
        const __m128i *a9)
{
  __int64 v9; // r12
  __int64 v12; // r11
  __m128i si128; // xmm14
  __int64 v14; // rsi
  __m128i v15; // xmm11
  __int64 v16; // rdi
  __m128i v17; // xmm9
  __m128i v18; // xmm1
  __m128i v19; // xmm2
  __m128i v20; // xmm1
  __m128i v21; // xmm0
  __m128i v22; // xmm2
  __m128i v23; // xmm1
  __m128i v24; // xmm0
  __m128i v25; // xmm2
  __int64 v26; // rdx
  __int64 v27; // r9
  __m128 v28; // xmm7
  const __m128i *v29; // rax
  __m128i v30; // xmm6
  __m128i v31; // xmm5
  __m128i v32; // xmm0
  __m128i v33; // xmm1
  __int64 v34; // rcx
  __m128 v36; // xmm3
  __m128i v38; // xmm2
  __m128i v40; // xmm1
  __m128 v42; // xmm3
  __m128i v43; // xmm15
  const __m128i *v49; // rcx
  __m128 v52; // xmm8
  __m128 v54; // xmm6
  __m128 v56; // xmm5
  __m128 v58; // xmm4
  __m128 v60; // xmm3
  __m128 v61; // xmm0
  __m128 v71; // xmm6
  __m128 v78; // xmm5
  __m128 v82; // xmm0
  __m128 v87; // xmm7
  __m128 v90; // xmm3
  __m128 v94; // xmm2
  __m128 v97; // xmm5
  __m128 v102; // xmm4
  __m128 v106; // xmm2
  __m128 v109; // xmm6
  __m128 v114; // xmm3
  __m128 v118; // xmm4
  __m128 v121; // xmm5
  __m128 v125; // xmm2
  __m128 v128; // xmm3
  __m128 v132; // xmm4
  const __m128i *v134; // rax
  __int64 v135; // r8
  __m128 v141; // xmm13
  __m128i v143; // xmm3
  __m128 v146; // xmm0
  __m128 v147; // xmm12
  __m128 v148; // xmm10
  __m128i v149; // xmm4
  __m128i v151; // xmm5
  __m128i v152; // xmm6
  __m128i v153; // xmm7
  __m128i v154; // xmm8
  __int64 v163; // r8
  __m128 v166; // xmm3
  __m128 v168; // xmm4
  __m128 v170; // xmm5
  __m128 v172; // xmm6
  __m128 v174; // xmm7
  __m128 v175; // xmm0
  const __m128i *v177; // rax
  __int64 v178; // rdx
  __m128i v180; // xmm2
  __m128i v189; // xmm0
  __m128i v190; // xmm0
  __m128i v193; // xmm1
  __m128i v196; // xmm8
  __m128 v205; // xmm6
  __m128 v211; // xmm5
  __m128 v218; // xmm0
  __m128 v221; // xmm7
  __m128 v224; // xmm3
  __m128 v228; // xmm5
  __m128 v231; // xmm2
  __m128 v236; // xmm4
  __m128 v240; // xmm2
  __m128 v243; // xmm6
  __m128 v248; // xmm3
  __m128 v252; // xmm5
  __m128 v255; // xmm4
  __m128 v260; // xmm7
  __m128 v263; // xmm3
  __m128 v267; // xmm2
  __m128i v276; // xmm0
  __m128 v277; // xmm5
  __m128i v278; // xmm1
  __m128 v282; // xmm0
  __m128i v284; // xmm3
  __m128i v285; // xmm4
  __m128i v286; // xmm1
  __m128i v287; // xmm2
  __m128i v288; // xmm1
  __m128i v289; // xmm0
  __m128i v290; // xmm2
  __m128i v291; // xmm1
  __m128i v292; // xmm0
  __m128i v293; // xmm2
  __m128i v294; // xmm11
  __m128i v295; // xmm10
  __int64 v297; // rdx
  __int64 v298; // r8
  const __m128i *v299; // rax
  __int64 v300; // rcx
  __m128i v301; // xmm4
  __m128i v302; // xmm5
  __m128i v303; // xmm6
  __m128i v304; // xmm1
  __m128i v305; // xmm8
  __m128i v306; // xmm0
  __m128 v307; // xmm2
  __m128 v323; // xmm4
  __m128 v325; // xmm5
  __m128 v326; // xmm6
  __m128 v327; // xmm7
  __m128 v328; // xmm8
  __m128 v329; // xmm0
  __m128 v342; // xmm6
  __m128 v345; // xmm4
  __m128 v350; // xmm7
  __m128 v355; // xmm2
  __m128 v359; // xmm5
  __m128 v362; // xmm3
  __m128 v367; // xmm4
  __m128 v370; // xmm2
  __m128 v374; // xmm6
  __m128 v380; // xmm3
  __m128 v383; // xmm5
  __m128 v386; // xmm4
  __m128 v388; // xmm5
  __m128 v394; // xmm2
  __m128i v395; // xmm5
  __m128 v397; // xmm7
  __m128 v401; // xmm6
  __m128i v408; // xmm0
  __m128i v409; // xmm1
  __m128i v413; // xmm2
  __m128i v416; // xmm8
  __m128 v428; // xmm6
  __m128 v431; // xmm5
  __m128 v438; // xmm0
  __m128 v441; // xmm7
  __m128 v444; // xmm3
  __m128 v448; // xmm5
  __m128 v451; // xmm2
  __m128 v456; // xmm4
  __m128 v460; // xmm2
  __m128 v463; // xmm6
  __m128 v468; // xmm3
  __m128 v472; // xmm5
  __m128 v475; // xmm4
  __m128 v480; // xmm7
  __m128 v483; // xmm3
  __m128 v487; // xmm2
  __m128i v496; // xmm0
  __m128 v497; // xmm5
  __m128i v498; // xmm1
  __m128 v502; // xmm0
  __m128i v504; // xmm11
  __m128i v505; // xmm10
  __int64 v507; // r11
  char *v508; // r9
  const __m128i *v509; // r10
  __int64 v510; // r12
  __m128 *v511; // rdx
  __int64 v512; // r8
  __m128i v513; // xmm1
  __m128i v514; // xmm2
  __m128i v515; // xmm1
  __int64 v518; // rcx
  __m128 v531; // xmm5
  __m128 v534; // xmm6
  __m128 v538; // xmm0
  __m128 v544; // xmm7
  __m128 v548; // xmm8
  __m128 v552; // xmm5
  __m128 v553; // xmm2
  __m128i v554; // xmm6
  __m128i v562; // xmm0
  __m128i v563; // xmm1
  __m128i v567; // xmm2
  __int64 v570; // r13
  __m128i v571; // xmm11
  const __m128i *v572; // r11
  __m128i v573; // xmm10
  __int64 v575; // r10
  char *v576; // r9
  __int64 v577; // r12
  __m128i v578; // xmm0
  __m128 *v579; // rdx
  __int64 v580; // r8
  __m128i v581; // xmm1
  __int64 v584; // rcx
  __m128i v588; // xmm8
  __m128i v589; // xmm7
  __m128 v599; // xmm5
  __m128 v602; // xmm1
  __m128i v604; // xmm1
  __m128 v605; // xmm5
  __m128i v609; // xmm2
  __m128i v612; // xmm3
  __int64 v616; // r11
  __m128i v617; // xmm6
  __m128i *v618; // rdx
  __int64 v621; // rcx
  __m128i v624; // xmm5
  __m128i v633; // xmm0
  __m128i v634; // xmm2
  __m128i v637; // xmm1
  __int64 v641; // rcx
  const __m128i *v642; // rax
  __m128 v643; // xmm6
  __m128 v644; // xmm0
  size_t v648; // r15
  unsigned __int64 v649; // rcx
  __m128i *result; // rax
  __int64 v654; // [rsp+20h] [rbp-1A8h]
  __int64 v655; // [rsp+28h] [rbp-1A0h]
  __m128i *v656; // [rsp+30h] [rbp-198h]
  __int64 v657; // [rsp+38h] [rbp-190h]
  const __m128i *v658; // [rsp+40h] [rbp-188h]
  __m128 v659; // [rsp+50h] [rbp-178h] BYREF
  __m128 v660; // [rsp+60h] [rbp-168h]
  __m128 v661; // [rsp+70h] [rbp-158h]
  __m128 v662; // [rsp+80h] [rbp-148h]
  __m128 v663; // [rsp+90h] [rbp-138h]
  __m128 v664; // [rsp+A0h] [rbp-128h]
  __m128 v665; // [rsp+B0h] [rbp-118h]
  __m128 v666[2]; // [rsp+C0h] [rbp-108h] BYREF

  v9 = a4;
  _RBX = a1;
  v12 = a5;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1250);
  v654 = a5;
  v655 = a4;
  v656 = (__m128i *)a3;
  v657 = a8;
  v658 = a9;
  if ( a7 && a8 )
  {
    sub_1E5DD059AC0(a1, a2, a7, a8 & 0xFFFFFFFFFFFFFFF0uLL);
    if ( (a8 & 0xF) != 0 )
    {
      v666[0] = 0;
      memmove(v666, (const void *)(a7 + a8 - (a8 & 0xF)), a8 & 0xF);
      sub_1E5DD059AC0(_RBX, a2, v666, 16);
    }
    v12 = v654;
  }
  v14 = 0;
  v15 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1270);
  v16 = 13;
  v17 = _mm_shuffle_epi8(_mm_loadu_si128(a9), v15);
  if ( a6 >= 0xE0 )
  {
    v659 = (__m128)_mm_shuffle_epi8(v17, v15);
    v18 = _mm_add_epi64(si128, v17);
    v19 = _mm_add_epi64(si128, v18);
    v660 = (__m128)_mm_shuffle_epi8(v18, v15);
    v20 = _mm_add_epi64(si128, v19);
    v21 = _mm_shuffle_epi8(v19, v15);
    v22 = _mm_add_epi64(si128, v20);
    v661 = (__m128)v21;
    v662 = (__m128)_mm_shuffle_epi8(v20, v15);
    v23 = _mm_add_epi64(si128, v22);
    v24 = _mm_shuffle_epi8(v22, v15);
    v25 = _mm_add_epi64(si128, v23);
    v663 = (__m128)v24;
    v17 = _mm_add_epi64(si128, v25);
    v664 = (__m128)_mm_shuffle_epi8(v23, v15);
    v665 = (__m128)_mm_shuffle_epi8(v25, v15);
    sub_1E5DD059720(_RBX, v9, v12, &v659);
    v14 = 112;
    if ( a6 >= 0x150 )
    {
      v26 = v9 + 16;
      v27 = v654 - v9;
      do
      {
        v28 = (__m128)_mm_loadu_si128(_RBX);
        v29 = _RBX + 1;
        v30 = _mm_add_epi64(si128, v17);
        v31 = _mm_add_epi64(si128, v30);
        v32 = _mm_add_epi64(si128, v31);
        v33 = _mm_add_epi64(si128, v32);
        v34 = 13;
        _XMM8 = _mm_xor_ps(v28, (__m128)_mm_shuffle_epi8(v30, v15));
        v36 = (__m128)_mm_shuffle_epi8(v33, v15);
        _XMM6 = _mm_xor_ps(v28, (__m128)_mm_shuffle_epi8(v31, v15));
        v38 = _mm_add_epi64(si128, v33);
        _XMM5 = _mm_xor_ps(v28, (__m128)_mm_shuffle_epi8(v32, v15));
        v40 = _mm_add_epi64(si128, v38);
        _XMM4 = _mm_xor_ps(v28, v36);
        v42 = v28;
        v43 = _mm_add_epi64(si128, v40);
        _XMM9 = _mm_xor_ps((__m128)_mm_shuffle_epi8(v17, v15), v28);
        _XMM7 = _mm_xor_ps(v28, (__m128)_mm_shuffle_epi8(v40, v15));
        _XMM3 = _mm_xor_ps(v42, (__m128)_mm_shuffle_epi8(v38, v15));
        do
        {
          _XMM0 = _mm_loadu_si128(v29++);
          __asm
          {
            aesenc  xmm9, xmm0
            aesenc  xmm8, xmm0
            aesenc  xmm6, xmm0
            aesenc  xmm5, xmm0
            aesenc  xmm4, xmm0
            aesenc  xmm3, xmm0
            aesenc  xmm7, xmm0
          }
          --v34;
        }
        while ( v34 );
        _XMM1 = _mm_loadu_si128(_RBX + 14);
        v49 = (const __m128i *)(v26 + 96);
        __asm { aesenclast xmm9, xmm1 }
        __asm { aesenclast xmm8, xmm1 }
        v52 = _mm_xor_ps(_XMM8, (__m128)_mm_loadu_si128((const __m128i *)(v26 + v27 + 112)));
        __asm { aesenclast xmm6, xmm1 }
        v54 = _mm_xor_ps(_XMM6, (__m128)_mm_loadu_si128((const __m128i *)(v26 + v27 + 128)));
        __asm { aesenclast xmm5, xmm1 }
        v56 = _mm_xor_ps(_XMM5, (__m128)_mm_loadu_si128((const __m128i *)(v26 + v27 + 144)));
        __asm { aesenclast xmm4, xmm1 }
        v58 = _mm_xor_ps(_XMM4, (__m128)_mm_loadu_si128((const __m128i *)(v26 + v27 + 160)));
        __asm { aesenclast xmm3, xmm1 }
        v60 = _mm_xor_ps(_XMM3, (__m128)_mm_loadu_si128((const __m128i *)(v26 + v27 + 176)));
        v61 = (__m128)_mm_loadu_si128((const __m128i *)(v26 + v27 + 192));
        *(__m128 *)(v26 + 96) = _mm_xor_ps(_XMM9, (__m128)_mm_loadu_si128((const __m128i *)(v26 + v27 + 96)));
        *(__m128 *)(v26 + 112) = v52;
        *(__m128 *)(v26 + 128) = v54;
        *(__m128 *)(v26 + 144) = v56;
        *(__m128 *)(v26 + 160) = v58;
        __asm { aesenclast xmm7, xmm1 }
        *(__m128 *)(v26 + 176) = v60;
        *(__m128 *)(v26 + 192) = _mm_xor_ps(_XMM7, v61);
        _mm_prefetch((const char *)(v27 + v26 + 208), 2);
        _mm_prefetch((const char *)(v27 + v26 + 272), 2);
        _XMM3 = _mm_loadu_si128(_RBX + 28);
        _XMM1 = _mm_loadu_si128(_RBX + 27);
        _XMM2 = _mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)v26), v15);
        _XMM4 = _mm_xor_ps((__m128)_mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)(v26 - 16)), v15), *a2);
        _XMM0 = _XMM4;
        _XMM6 = _XMM2;
        __asm
        {
          pclmulqdq xmm0, xmm3, 11h
          pclmulqdq xmm6, xmm1, 11h
        }
        v71 = _mm_xor_ps(_XMM6, _XMM0);
        _XMM5 = _XMM2;
        __asm { pclmulqdq xmm5, xmm1, 0 }
        _XMM0 = _XMM4;
        _XMM7 = _XMM4;
        __asm
        {
          pclmulqdq xmm4, xmm3, 1
          pclmulqdq xmm0, xmm3, 0
        }
        v78 = _mm_xor_ps(_XMM5, _XMM0);
        _XMM0 = _XMM2;
        __asm
        {
          pclmulqdq xmm2, xmm1, 1
          pclmulqdq xmm0, xmm1, 10h
        }
        v82 = _mm_xor_ps(_XMM0, _XMM2);
        _XMM1 = _mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)(v26 + 16)), v15);
        __asm { pclmulqdq xmm7, xmm3, 10h }
        _XMM3 = _XMM1;
        _XMM2 = _XMM1;
        v87 = _mm_xor_ps(_mm_xor_ps(_XMM7, _XMM4), v82);
        _XMM0 = _mm_loadu_si128(_RBX + 26);
        __asm { pclmulqdq xmm3, xmm0, 0 }
        v90 = _mm_xor_ps(_XMM3, v78);
        _XMM5 = _XMM1;
        __asm
        {
          pclmulqdq xmm1, xmm0, 1
          pclmulqdq xmm2, xmm0, 11h
        }
        v94 = _mm_xor_ps(_XMM2, v71);
        __asm { pclmulqdq xmm5, xmm0, 10h }
        _XMM0 = _mm_loadu_si128(_RBX + 25);
        v97 = _mm_xor_ps(_XMM5, _XMM1);
        _XMM1 = _mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)(v26 + 32)), v15);
        _XMM4 = _XMM1;
        _XMM6 = _XMM1;
        __asm { pclmulqdq xmm4, xmm0, 11h }
        v102 = _mm_xor_ps(_XMM4, v94);
        _XMM2 = _XMM1;
        __asm
        {
          pclmulqdq xmm1, xmm0, 1
          pclmulqdq xmm2, xmm0, 0
        }
        v106 = _mm_xor_ps(_XMM2, v90);
        __asm { pclmulqdq xmm6, xmm0, 10h }
        _XMM0 = _mm_loadu_si128(_RBX + 24);
        v109 = _mm_xor_ps(_mm_xor_ps(_XMM6, _XMM1), _mm_xor_ps(v97, v87));
        _XMM1 = _mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)(v26 + 48)), v15);
        _XMM3 = _XMM1;
        _XMM5 = _XMM1;
        __asm { pclmulqdq xmm3, xmm0, 11h }
        v114 = _mm_xor_ps(_XMM3, v102);
        _XMM4 = _XMM1;
        __asm
        {
          pclmulqdq xmm1, xmm0, 1
          pclmulqdq xmm4, xmm0, 0
        }
        v118 = _mm_xor_ps(_XMM4, v106);
        __asm { pclmulqdq xmm5, xmm0, 10h }
        _XMM0 = _mm_loadu_si128(_RBX + 23);
        v121 = _mm_xor_ps(_XMM5, _XMM1);
        _XMM1 = _mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)(v26 + 64)), v15);
        _XMM2 = _XMM1;
        __asm { pclmulqdq xmm2, xmm0, 11h }
        v125 = _mm_xor_ps(_XMM2, v114);
        _XMM3 = _XMM1;
        __asm { pclmulqdq xmm3, xmm0, 0 }
        v128 = _mm_xor_ps(_XMM3, v118);
        _XMM4 = _XMM1;
        __asm
        {
          pclmulqdq xmm4, xmm0, 10h
          pclmulqdq xmm1, xmm0, 1
        }
        v132 = _mm_xor_ps(_XMM4, _XMM1);
        _XMM0 = _mm_loadu_si128(_RBX + 22);
        v134 = _RBX + 1;
        v135 = 13;
        _XMM1 = _mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)(v26 + 80)), v15);
        _XMM13 = _XMM1;
        _XMM10 = _XMM1;
        __asm
        {
          pclmulqdq xmm10, xmm0, 10h
          pclmulqdq xmm13, xmm0, 0
        }
        v141 = _mm_xor_ps(_XMM13, v128);
        _XMM12 = _XMM1;
        v143 = _mm_add_epi64(si128, v43);
        __asm
        {
          pclmulqdq xmm1, xmm0, 1
          pclmulqdq xmm12, xmm0, 11h
        }
        v146 = (__m128)_mm_loadu_si128(_RBX);
        v147 = _mm_xor_ps(_XMM12, v125);
        v148 = _mm_xor_ps(_mm_xor_ps(_XMM10, _XMM1), _mm_xor_ps(v132, _mm_xor_ps(v121, v109)));
        v660 = (__m128)_mm_shuffle_epi8(v143, v15);
        v149 = _mm_add_epi64(v143, si128);
        _XMM3 = _mm_xor_ps(v660, v146);
        v151 = _mm_add_epi64(v149, si128);
        v152 = _mm_add_epi64(v151, si128);
        v153 = _mm_add_epi64(v152, si128);
        v154 = _mm_add_epi64(v153, si128);
        v17 = _mm_add_epi64(v154, si128);
        v665 = (__m128)_mm_shuffle_epi8(v154, v15);
        _XMM8 = _mm_xor_ps(v665, v146);
        v659 = (__m128)_mm_shuffle_epi8(v43, v15);
        _XMM2 = _mm_xor_ps(v659, v146);
        v661 = (__m128)_mm_shuffle_epi8(v149, v15);
        _XMM4 = _mm_xor_ps(v661, v146);
        v662 = (__m128)_mm_shuffle_epi8(v151, v15);
        _XMM5 = _mm_xor_ps(v662, v146);
        v663 = (__m128)_mm_shuffle_epi8(v152, v15);
        _XMM6 = _mm_xor_ps(v663, v146);
        v664 = (__m128)_mm_shuffle_epi8(v153, v15);
        _XMM7 = _mm_xor_ps(v664, v146);
        do
        {
          _XMM0 = _mm_loadu_si128(v134++);
          __asm
          {
            aesenc  xmm2, xmm0
            aesenc  xmm3, xmm0
            aesenc  xmm4, xmm0
            aesenc  xmm5, xmm0
            aesenc  xmm6, xmm0
            aesenc  xmm7, xmm0
            aesenc  xmm8, xmm0
          }
          --v135;
        }
        while ( v135 );
        _XMM1 = _mm_loadu_si128(_RBX + 14);
        v163 = v26 + 224;
        __asm { aesenclast xmm2, xmm1 }
        __asm { aesenclast xmm3, xmm1 }
        v166 = _mm_xor_ps(_XMM3, (__m128)_mm_loadu_si128((const __m128i *)(v26 + v27 + 224)));
        __asm { aesenclast xmm4, xmm1 }
        v168 = _mm_xor_ps(_XMM4, (__m128)_mm_loadu_si128((const __m128i *)(v26 + v27 + 240)));
        __asm { aesenclast xmm5, xmm1 }
        v170 = _mm_xor_ps(_XMM5, (__m128)_mm_loadu_si128((const __m128i *)(v26 + v27 + 256)));
        __asm { aesenclast xmm6, xmm1 }
        v172 = _mm_xor_ps(_XMM6, (__m128)_mm_loadu_si128((const __m128i *)(v27 + v26 + 272)));
        __asm { aesenclast xmm7, xmm1 }
        v174 = _mm_xor_ps(_XMM7, (__m128)_mm_loadu_si128((const __m128i *)(v26 + v27 + 288)));
        v175 = (__m128)_mm_loadu_si128((const __m128i *)(v26 + v27 + 304));
        *(__m128 *)(v26 + 208) = _mm_xor_ps(_XMM2, (__m128)_mm_loadu_si128((const __m128i *)(v27 + v26 + 208)));
        *(__m128 *)(v26 + 224) = v166;
        *(__m128 *)(v26 + 240) = v168;
        *(__m128 *)(v26 + 256) = v170;
        *(__m128 *)(v26 + 272) = v172;
        __asm { aesenclast xmm8, xmm1 }
        *(__m128 *)(v26 + 288) = v174;
        *(__m128 *)(v26 + 304) = _mm_xor_ps(_XMM8, v175);
        _mm_prefetch((const char *)(v27 + v26 + 320), 2);
        _mm_prefetch((const char *)(v27 + v26 + 384), 2);
        v177 = _RBX + 21;
        v178 = 7;
        do
        {
          _XMM1 = _mm_loadu_si128(v177--);
          v180 = _mm_loadu_si128(v49++);
          _XMM2 = _mm_shuffle_epi8(v180, v15);
          _XMM0 = _XMM2;
          __asm { pclmulqdq xmm0, xmm1, 11h }
          v147 = _mm_xor_ps(v147, _XMM0);
          _XMM0 = _XMM2;
          __asm { pclmulqdq xmm0, xmm1, 0 }
          v141 = _mm_xor_ps(v141, _XMM0);
          _XMM0 = _XMM2;
          __asm
          {
            pclmulqdq xmm0, xmm1, 10h
            pclmulqdq xmm2, xmm1, 1
          }
          v189 = (__m128i)_mm_xor_ps(_mm_xor_ps(_XMM0, _XMM2), v148);
          v148 = (__m128)v189;
          --v178;
        }
        while ( v178 );
        v190 = (__m128i)_mm_xor_ps((__m128)_mm_slli_si128(v189, 8), v141);
        _XMM1 = v190;
        __asm { pclmulqdq xmm1, cs:xmmword_1E5DD1C1260, 0 }
        v14 += 224;
        v193 = (__m128i)_mm_xor_ps(_XMM1, (__m128)_mm_shuffle_epi32(v190, 78));
        v26 = v163;
        _XMM2 = v193;
        __asm { pclmulqdq xmm2, cs:xmmword_1E5DD1C1260, 0 }
        *a2 = _mm_xor_ps(
                _mm_xor_ps(_XMM2, (__m128)_mm_shuffle_epi32(v193, 78)),
                _mm_xor_ps((__m128)_mm_srli_si128((__m128i)v148, 8), v147));
      }
      while ( 320 - v9 + v163 <= a6 );
      v12 = v654;
    }
    v196 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1270);
    _XMM3 = _mm_loadu_si128(_RBX + 21);
    _XMM1 = _mm_loadu_si128(_RBX + 20);
    _XMM2 = _mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)(v9 + v14 - 96)), v196);
    _XMM4 = _mm_xor_ps(
              (__m128)_mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)(v9 + v14 - 112)), (__m128i)xmmword_1E5DD1C1270),
              *a2);
    _XMM0 = _XMM2;
    _XMM6 = _XMM4;
    __asm
    {
      pclmulqdq xmm0, xmm1, 11h
      pclmulqdq xmm6, xmm3, 11h
    }
    v205 = _mm_xor_ps(_XMM6, _XMM0);
    _XMM5 = _XMM4;
    __asm { pclmulqdq xmm5, xmm3, 0 }
    _XMM0 = _XMM2;
    _XMM7 = _XMM4;
    __asm { pclmulqdq xmm0, xmm1, 0 }
    v211 = _mm_xor_ps(_XMM5, _XMM0);
    _XMM0 = _XMM2;
    __asm
    {
      pclmulqdq xmm2, xmm1, 1
      pclmulqdq xmm0, xmm1, 10h
    }
    __asm
    {
      pclmulqdq xmm4, xmm3, 1
      pclmulqdq xmm7, xmm3, 10h
    }
    _XMM1 = _mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)(v9 + v14 - 80)), v196);
    v218 = _mm_xor_ps(_XMM0, _XMM2);
    _XMM3 = _XMM1;
    _XMM2 = _XMM1;
    v221 = _mm_xor_ps(_mm_xor_ps(_XMM7, _XMM4), v218);
    _XMM0 = _mm_loadu_si128(_RBX + 19);
    __asm { pclmulqdq xmm3, xmm0, 0 }
    v224 = _mm_xor_ps(_XMM3, v211);
    _XMM5 = _XMM1;
    __asm
    {
      pclmulqdq xmm1, xmm0, 1
      pclmulqdq xmm5, xmm0, 10h
    }
    v228 = _mm_xor_ps(_XMM5, _XMM1);
    __asm { pclmulqdq xmm2, xmm0, 11h }
    _XMM0 = _mm_loadu_si128(_RBX + 18);
    v231 = _mm_xor_ps(_XMM2, v205);
    _XMM1 = _mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)(v9 + v14 - 64)), v196);
    _XMM4 = _XMM1;
    _XMM6 = _XMM1;
    __asm { pclmulqdq xmm4, xmm0, 11h }
    v236 = _mm_xor_ps(_XMM4, v231);
    _XMM2 = _XMM1;
    __asm
    {
      pclmulqdq xmm1, xmm0, 1
      pclmulqdq xmm2, xmm0, 0
    }
    v240 = _mm_xor_ps(_XMM2, v224);
    __asm { pclmulqdq xmm6, xmm0, 10h }
    _XMM0 = _mm_loadu_si128(_RBX + 17);
    v243 = _mm_xor_ps(_mm_xor_ps(_XMM6, _XMM1), _mm_xor_ps(v228, v221));
    _XMM1 = _mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)(v9 + v14 - 48)), v196);
    _XMM3 = _XMM1;
    _XMM5 = _XMM1;
    __asm { pclmulqdq xmm3, xmm0, 11h }
    v248 = _mm_xor_ps(_XMM3, v236);
    _XMM4 = _XMM1;
    __asm
    {
      pclmulqdq xmm1, xmm0, 1
      pclmulqdq xmm5, xmm0, 10h
    }
    v252 = _mm_xor_ps(_XMM5, _XMM1);
    __asm { pclmulqdq xmm4, xmm0, 0 }
    _XMM0 = _mm_loadu_si128(_RBX + 16);
    v255 = _mm_xor_ps(_XMM4, v240);
    _XMM1 = _mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)(v9 + v14 - 32)), v196);
    _XMM7 = _XMM1;
    _XMM2 = _XMM1;
    __asm { pclmulqdq xmm7, xmm0, 11h }
    v260 = _mm_xor_ps(_XMM7, v248);
    _XMM3 = _XMM1;
    __asm { pclmulqdq xmm3, xmm0, 0 }
    v263 = _mm_xor_ps(_XMM3, v255);
    __asm
    {
      pclmulqdq xmm2, xmm0, 10h
      pclmulqdq xmm1, xmm0, 1
    }
    _XMM4 = _mm_loadu_si128(_RBX + 15);
    v267 = _mm_xor_ps(_mm_xor_ps(_XMM2, _XMM1), _mm_xor_ps(v252, v243));
    _XMM6 = _mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)(v9 + v14 - 16)), v196);
    _XMM5 = _XMM6;
    _XMM0 = _XMM6;
    __asm { pclmulqdq xmm0, xmm4, 1 }
    _XMM1 = _XMM6;
    __asm { pclmulqdq xmm1, xmm4, 0 }
    __asm { pclmulqdq xmm5, xmm4, 10h }
    __asm { pclmulqdq xmm6, xmm4, 11h }
    v276 = (__m128i)_mm_xor_ps(_mm_xor_ps(_XMM5, _XMM0), v267);
    v277 = (__m128)_mm_srli_si128(v276, 8);
    v278 = (__m128i)_mm_xor_ps(_mm_xor_ps(_XMM1, v263), (__m128)_mm_slli_si128(v276, 8));
    _XMM3 = v278;
    __asm { pclmulqdq xmm3, cs:xmmword_1E5DD1C1260, 0 }
    _XMM1 = (__m128i)_mm_xor_ps(_XMM3, (__m128)_mm_shuffle_epi32(v278, 78));
    v282 = (__m128)_mm_shuffle_epi32(_XMM1, 78);
    __asm { pclmulqdq xmm1, cs:xmmword_1E5DD1C1260, 0 }
    *a2 = _mm_xor_ps(_mm_xor_ps(_mm_xor_ps(_XMM6, v260), v277), _mm_xor_ps(_XMM1, v282));
  }
  if ( a6 - v14 >= 0x70 )
  {
    v284 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1270);
    v285 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1250);
    v659 = (__m128)_mm_shuffle_epi8(v17, v284);
    v286 = _mm_add_epi64(v285, v17);
    v287 = _mm_add_epi64(v285, v286);
    v660 = (__m128)_mm_shuffle_epi8(v286, v284);
    v288 = _mm_add_epi64(v285, v287);
    v289 = _mm_shuffle_epi8(v287, v284);
    v290 = _mm_add_epi64(v285, v288);
    v661 = (__m128)v289;
    v662 = (__m128)_mm_shuffle_epi8(v288, v284);
    v291 = _mm_add_epi64(v285, v290);
    v292 = _mm_shuffle_epi8(v290, v284);
    v293 = _mm_add_epi64(v285, v291);
    v663 = (__m128)v292;
    v17 = _mm_add_epi64(v285, v293);
    v664 = (__m128)_mm_shuffle_epi8(v291, v284);
    v665 = (__m128)_mm_shuffle_epi8(v293, v284);
    sub_1E5DD059720(_RBX, v9 + v14, v12 + v14, &v659);
    v14 += 112;
    if ( v14 + 112 <= a6 )
    {
      v294 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1250);
      v295 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1270);
      _XMM12 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1260);
      v297 = v14 + v9 - 96;
      v298 = v12 - v9;
      do
      {
        v299 = _RBX + 1;
        v300 = 13;
        v659 = (__m128)_mm_shuffle_epi8(v17, v295);
        v301 = _mm_add_epi64(v294, v17);
        v302 = _mm_add_epi64(v294, v301);
        v303 = _mm_add_epi64(v294, v302);
        v304 = _mm_add_epi64(v294, v303);
        v305 = _mm_add_epi64(v294, v304);
        v306 = _mm_add_epi64(v294, v305);
        v307 = (__m128)_mm_loadu_si128(_RBX);
        v664 = (__m128)_mm_shuffle_epi8(v305, v295);
        v660 = (__m128)_mm_shuffle_epi8(v301, v295);
        _XMM8 = _mm_xor_ps(v664, v307);
        v661 = (__m128)_mm_shuffle_epi8(v302, v295);
        _XMM3 = _mm_xor_ps(v659, v307);
        v662 = (__m128)_mm_shuffle_epi8(v303, v295);
        _XMM4 = _mm_xor_ps(v660, v307);
        v663 = (__m128)_mm_shuffle_epi8(v304, v295);
        _XMM5 = _mm_xor_ps(v661, v307);
        _XMM6 = _mm_xor_ps(v662, v307);
        v665 = (__m128)_mm_shuffle_epi8(v306, v295);
        _XMM7 = _mm_xor_ps(v663, v307);
        v17 = _mm_add_epi64(v294, v306);
        _XMM2 = _mm_xor_ps(v307, v665);
        do
        {
          _XMM0 = _mm_loadu_si128(v299++);
          __asm
          {
            aesenc  xmm3, xmm0
            aesenc  xmm4, xmm0
            aesenc  xmm5, xmm0
            aesenc  xmm6, xmm0
            aesenc  xmm7, xmm0
            aesenc  xmm8, xmm0
            aesenc  xmm2, xmm0
          }
          --v300;
        }
        while ( v300 );
        _XMM1 = _mm_loadu_si128(_RBX + 14);
        __asm
        {
          aesenclast xmm2, xmm1
          aesenclast xmm5, xmm1
          aesenclast xmm4, xmm1
          aesenclast xmm6, xmm1
          aesenclast xmm3, xmm1
        }
        __asm { aesenclast xmm7, xmm1 }
        v323 = _mm_xor_ps(_XMM4, (__m128)_mm_loadu_si128((const __m128i *)(v297 + v298 + 112)));
        __asm { aesenclast xmm8, xmm1 }
        v325 = _mm_xor_ps(_XMM5, (__m128)_mm_loadu_si128((const __m128i *)(v297 + v298 + 128)));
        v326 = _mm_xor_ps(_XMM6, (__m128)_mm_loadu_si128((const __m128i *)(v297 + v298 + 144)));
        v327 = _mm_xor_ps(_XMM7, (__m128)_mm_loadu_si128((const __m128i *)(v297 + v298 + 160)));
        v328 = _mm_xor_ps(_XMM8, (__m128)_mm_loadu_si128((const __m128i *)(v297 + v298 + 176)));
        v329 = (__m128)_mm_loadu_si128((const __m128i *)(v297 + v298 + 192));
        *(__m128 *)(v297 + 96) = _mm_xor_ps(_XMM3, (__m128)_mm_loadu_si128((const __m128i *)(v297 + v298 + 96)));
        *(__m128 *)(v297 + 112) = v323;
        *(__m128 *)(v297 + 128) = v325;
        *(__m128 *)(v297 + 144) = v326;
        *(__m128 *)(v297 + 160) = v327;
        *(__m128 *)(v297 + 176) = v328;
        *(__m128 *)(v297 + 192) = _mm_xor_ps(_XMM2, v329);
        _XMM3 = _mm_loadu_si128(_RBX + 21);
        _XMM1 = _mm_loadu_si128(_RBX + 20);
        _XMM2 = _mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)v297), v295);
        _XMM5 = _mm_xor_ps((__m128)_mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)(v297 - 16)), v295), *a2);
        _XMM6 = _XMM2;
        _XMM4 = _XMM2;
        __asm
        {
          pclmulqdq xmm4, xmm1, 0
          pclmulqdq xmm6, xmm1, 11h
        }
        _XMM7 = _XMM2;
        _XMM0 = _XMM5;
        __asm
        {
          pclmulqdq xmm2, xmm1, 1
          pclmulqdq xmm0, xmm3, 11h
        }
        v342 = _mm_xor_ps(_XMM6, _XMM0);
        _XMM0 = _XMM5;
        __asm { pclmulqdq xmm0, xmm3, 0 }
        v345 = _mm_xor_ps(_XMM4, _XMM0);
        _XMM0 = _XMM5;
        __asm
        {
          pclmulqdq xmm5, xmm3, 1
          pclmulqdq xmm7, xmm1, 10h
        }
        __asm { pclmulqdq xmm0, xmm3, 10h }
        v350 = _mm_xor_ps(_mm_xor_ps(_XMM7, _XMM2), _mm_xor_ps(_XMM0, _XMM5));
        _XMM0 = _mm_loadu_si128(_RBX + 19);
        _XMM5 = _mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)(v297 + 16)), v295);
        _XMM2 = _XMM5;
        __asm { pclmulqdq xmm2, xmm0, 11h }
        v355 = _mm_xor_ps(_XMM2, v342);
        _XMM3 = _XMM5;
        __asm
        {
          pclmulqdq xmm1, xmm0, 1
          pclmulqdq xmm5, xmm0, 10h
        }
        v359 = _mm_xor_ps(_XMM5, _XMM1);
        __asm { pclmulqdq xmm3, xmm0, 0 }
        _XMM0 = _mm_loadu_si128(_RBX + 18);
        v362 = _mm_xor_ps(_XMM3, v345);
        _XMM1 = _mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)(v297 + 32)), v295);
        _XMM4 = _XMM1;
        _XMM6 = _XMM1;
        __asm { pclmulqdq xmm4, xmm0, 11h }
        v367 = _mm_xor_ps(_XMM4, v355);
        _XMM2 = _XMM1;
        __asm { pclmulqdq xmm2, xmm0, 0 }
        v370 = _mm_xor_ps(_XMM2, v362);
        __asm
        {
          pclmulqdq xmm6, xmm0, 10h
          pclmulqdq xmm1, xmm0, 1
        }
        _XMM0 = _mm_loadu_si128(_RBX + 17);
        v14 += 112;
        v374 = _mm_xor_ps(_mm_xor_ps(_XMM6, _XMM1), _mm_xor_ps(v359, v350));
        _XMM1 = _mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)(v297 + 48)), v295);
        _XMM3 = _XMM1;
        _XMM5 = _XMM1;
        __asm
        {
          pclmulqdq xmm5, xmm0, 10h
          pclmulqdq xmm3, xmm0, 11h
        }
        v380 = _mm_xor_ps(_XMM3, v367);
        _XMM4 = _XMM1;
        __asm { pclmulqdq xmm1, xmm0, 1 }
        v383 = _mm_xor_ps(_XMM5, _XMM1);
        __asm { pclmulqdq xmm4, xmm0, 0 }
        _XMM0 = _mm_loadu_si128(_RBX + 16);
        v386 = _mm_xor_ps(_XMM4, v370);
        _XMM1 = _mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)(v297 + 64)), v295);
        v388 = _mm_xor_ps(v383, v374);
        _XMM2 = _XMM1;
        _XMM7 = _XMM1;
        __asm { pclmulqdq xmm2, xmm0, 10h }
        _XMM6 = _XMM1;
        __asm { pclmulqdq xmm1, xmm0, 1 }
        v394 = _mm_xor_ps(_mm_xor_ps(_XMM2, _XMM1), v388);
        v395 = _mm_loadu_si128((const __m128i *)(v297 + 80));
        v297 += 112;
        __asm { pclmulqdq xmm7, xmm0, 11h }
        v397 = _mm_xor_ps(_XMM7, v380);
        _XMM3 = _mm_loadu_si128(_RBX + 15);
        _XMM5 = _mm_shuffle_epi8(v395, v295);
        __asm { pclmulqdq xmm6, xmm0, 0 }
        v401 = _mm_xor_ps(_XMM6, v386);
        _XMM4 = _XMM5;
        _XMM0 = _XMM5;
        _XMM1 = _XMM5;
        __asm
        {
          pclmulqdq xmm0, xmm3, 1
          pclmulqdq xmm1, xmm3, 0
        }
        __asm { pclmulqdq xmm4, xmm3, 10h }
        v408 = (__m128i)_mm_xor_ps(_mm_xor_ps(_XMM4, _XMM0), v394);
        v409 = (__m128i)_mm_xor_ps(_mm_xor_ps(_XMM1, v401), (__m128)_mm_slli_si128(v408, 8));
        _XMM2 = v409;
        __asm { pclmulqdq xmm5, xmm3, 11h }
        __asm { pclmulqdq xmm2, xmm12, 0 }
        v413 = (__m128i)_mm_xor_ps(_XMM2, (__m128)_mm_shuffle_epi32(v409, 78));
        _XMM1 = v413;
        __asm { pclmulqdq xmm1, xmm12, 0 }
        *a2 = _mm_xor_ps(
                _mm_xor_ps(_mm_xor_ps(_XMM5, v397), (__m128)_mm_srli_si128(v408, 8)),
                _mm_xor_ps(_XMM1, (__m128)_mm_shuffle_epi32(v413, 78)));
      }
      while ( 208 - v9 + v297 <= a6 );
    }
    v416 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1270);
    _XMM3 = _mm_loadu_si128(_RBX + 21);
    _XMM1 = _mm_loadu_si128(_RBX + 20);
    _XMM2 = _mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)(v9 + v14 - 96)), v416);
    _XMM4 = _mm_xor_ps(
              (__m128)_mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)(v9 + v14 - 112)), (__m128i)xmmword_1E5DD1C1270),
              *a2);
    _XMM6 = _XMM2;
    _XMM5 = _XMM2;
    __asm
    {
      pclmulqdq xmm5, xmm1, 0
      pclmulqdq xmm6, xmm1, 11h
    }
    _XMM0 = _XMM4;
    _XMM7 = _XMM4;
    __asm { pclmulqdq xmm0, xmm3, 11h }
    v428 = _mm_xor_ps(_XMM6, _XMM0);
    _XMM0 = _XMM4;
    __asm { pclmulqdq xmm0, xmm3, 0 }
    v431 = _mm_xor_ps(_XMM5, _XMM0);
    _XMM0 = _XMM2;
    __asm
    {
      pclmulqdq xmm2, xmm1, 1
      pclmulqdq xmm0, xmm1, 10h
    }
    __asm
    {
      pclmulqdq xmm4, xmm3, 1
      pclmulqdq xmm7, xmm3, 10h
    }
    _XMM1 = _mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)(v9 + v14 - 80)), v416);
    v438 = _mm_xor_ps(_XMM0, _XMM2);
    _XMM3 = _XMM1;
    _XMM2 = _XMM1;
    v441 = _mm_xor_ps(_mm_xor_ps(_XMM7, _XMM4), v438);
    _XMM0 = _mm_loadu_si128(_RBX + 19);
    __asm { pclmulqdq xmm3, xmm0, 0 }
    v444 = _mm_xor_ps(_XMM3, v431);
    _XMM5 = _XMM1;
    __asm
    {
      pclmulqdq xmm1, xmm0, 1
      pclmulqdq xmm5, xmm0, 10h
    }
    v448 = _mm_xor_ps(_XMM5, _XMM1);
    __asm { pclmulqdq xmm2, xmm0, 11h }
    _XMM0 = _mm_loadu_si128(_RBX + 18);
    v451 = _mm_xor_ps(_XMM2, v428);
    _XMM1 = _mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)(v9 + v14 - 64)), v416);
    _XMM4 = _XMM1;
    _XMM6 = _XMM1;
    __asm { pclmulqdq xmm4, xmm0, 11h }
    v456 = _mm_xor_ps(_XMM4, v451);
    _XMM2 = _XMM1;
    __asm
    {
      pclmulqdq xmm1, xmm0, 1
      pclmulqdq xmm2, xmm0, 0
    }
    v460 = _mm_xor_ps(_XMM2, v444);
    __asm { pclmulqdq xmm6, xmm0, 10h }
    _XMM0 = _mm_loadu_si128(_RBX + 17);
    v463 = _mm_xor_ps(_mm_xor_ps(_XMM6, _XMM1), _mm_xor_ps(v448, v441));
    _XMM1 = _mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)(v9 + v14 - 48)), v416);
    _XMM3 = _XMM1;
    _XMM5 = _XMM1;
    __asm { pclmulqdq xmm3, xmm0, 11h }
    v468 = _mm_xor_ps(_XMM3, v456);
    _XMM4 = _XMM1;
    __asm
    {
      pclmulqdq xmm1, xmm0, 1
      pclmulqdq xmm5, xmm0, 10h
    }
    v472 = _mm_xor_ps(_XMM5, _XMM1);
    __asm { pclmulqdq xmm4, xmm0, 0 }
    _XMM0 = _mm_loadu_si128(_RBX + 16);
    v475 = _mm_xor_ps(_XMM4, v460);
    _XMM1 = _mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)(v9 + v14 - 32)), v416);
    _XMM7 = _XMM1;
    _XMM2 = _XMM1;
    __asm { pclmulqdq xmm7, xmm0, 11h }
    v480 = _mm_xor_ps(_XMM7, v468);
    _XMM3 = _XMM1;
    __asm { pclmulqdq xmm3, xmm0, 0 }
    v483 = _mm_xor_ps(_XMM3, v475);
    __asm
    {
      pclmulqdq xmm2, xmm0, 10h
      pclmulqdq xmm1, xmm0, 1
    }
    _XMM4 = _mm_loadu_si128(_RBX + 15);
    v487 = _mm_xor_ps(_mm_xor_ps(_XMM2, _XMM1), _mm_xor_ps(v472, v463));
    _XMM6 = _mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)(v9 + v14 - 16)), v416);
    _XMM5 = _XMM6;
    _XMM0 = _XMM6;
    __asm { pclmulqdq xmm0, xmm4, 1 }
    _XMM1 = _XMM6;
    __asm { pclmulqdq xmm1, xmm4, 0 }
    __asm { pclmulqdq xmm5, xmm4, 10h }
    __asm { pclmulqdq xmm6, xmm4, 11h }
    v496 = (__m128i)_mm_xor_ps(_mm_xor_ps(_XMM5, _XMM0), v487);
    v497 = (__m128)_mm_srli_si128(v496, 8);
    v498 = (__m128i)_mm_xor_ps(_mm_xor_ps(_XMM1, v483), (__m128)_mm_slli_si128(v496, 8));
    _XMM3 = v498;
    __asm { pclmulqdq xmm3, cs:xmmword_1E5DD1C1260, 0 }
    _XMM1 = (__m128i)_mm_xor_ps(_XMM3, (__m128)_mm_shuffle_epi32(v498, 78));
    v502 = (__m128)_mm_shuffle_epi32(_XMM1, 78);
    __asm { pclmulqdq xmm1, cs:xmmword_1E5DD1C1260, 0 }
    *a2 = _mm_xor_ps(_mm_xor_ps(_mm_xor_ps(_XMM6, v480), v497), _mm_xor_ps(_XMM1, v502));
  }
  if ( v14 + 64 <= a6 )
  {
    v504 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1250);
    v505 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1270);
    _XMM12 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1260);
    v507 = v12 - v9;
    v508 = (char *)&v659 - v9 - v14;
    v509 = (const __m128i *)(v14 + v9 + 16);
    v510 = 48 - v9;
    do
    {
      v511 = (__m128 *)&v509[-1];
      v512 = 4;
      v513 = _mm_add_epi64(v504, v17);
      v659 = (__m128)_mm_shuffle_epi8(v17, v505);
      v514 = _mm_add_epi64(v504, v513);
      v660 = (__m128)_mm_shuffle_epi8(v513, v505);
      v515 = _mm_add_epi64(v504, v514);
      v17 = _mm_add_epi64(v504, v515);
      v661 = (__m128)_mm_shuffle_epi8(v514, v505);
      v662 = (__m128)_mm_shuffle_epi8(v515, v505);
      do
      {
        _RAX = _RBX + 1;
        _XMM1 = _mm_xor_ps((__m128)_mm_loadu_si128((const __m128i *)&v508[(_QWORD)v511]), *(__m128 *)_RBX);
        v518 = 13;
        do
        {
          __asm { aesenc  xmm1, xmmword ptr [rax] }
          ++_RAX;
          --v518;
        }
        while ( v518 );
        __asm { aesenclast xmm1, xmmword ptr [rbx+0E0h] }
        *v511 = _mm_xor_ps(_XMM1, (__m128)_mm_loadu_si128((const __m128i *)((char *)v511 + v507)));
        ++v511;
        --v512;
      }
      while ( v512 );
      _XMM3 = _mm_loadu_si128(_RBX + 18);
      v14 += 64;
      _XMM1 = _mm_loadu_si128(_RBX + 17);
      v508 -= 64;
      _XMM2 = _mm_shuffle_epi8(_mm_loadu_si128(v509), v505);
      _XMM0 = _XMM2;
      _XMM5 = _mm_xor_ps((__m128)_mm_shuffle_epi8(_mm_loadu_si128(v509 - 1), v505), *a2);
      __asm { pclmulqdq xmm0, xmm1, 11h }
      _XMM6 = _XMM5;
      _XMM7 = _XMM5;
      __asm
      {
        pclmulqdq xmm6, xmm3, 0
        pclmulqdq xmm4, xmm3, 1
        pclmulqdq xmm5, xmm3, 11h
      }
      v531 = _mm_xor_ps(_XMM5, _XMM0);
      _XMM0 = _XMM2;
      __asm { pclmulqdq xmm0, xmm1, 0 }
      v534 = _mm_xor_ps(_XMM6, _XMM0);
      _XMM0 = _XMM2;
      __asm
      {
        pclmulqdq xmm0, xmm1, 10h
        pclmulqdq xmm2, xmm1, 1
      }
      v538 = _mm_xor_ps(_XMM0, _XMM2);
      _XMM1 = _mm_shuffle_epi8(_mm_loadu_si128(v509 + 1), v505);
      __asm { pclmulqdq xmm7, xmm3, 10h }
      _XMM3 = _mm_loadu_si128(_RBX + 15);
      _XMM8 = _XMM1;
      _XMM2 = _XMM1;
      v544 = _mm_xor_ps(_mm_xor_ps(_XMM7, _XMM4), v538);
      _XMM0 = _mm_loadu_si128(_RBX + 16);
      __asm
      {
        pclmulqdq xmm2, xmm0, 10h
        pclmulqdq xmm8, xmm0, 11h
      }
      v548 = _mm_xor_ps(_XMM8, v531);
      _XMM5 = _XMM1;
      __asm { pclmulqdq xmm1, xmm0, 1 }
      __asm { pclmulqdq xmm5, xmm0, 0 }
      v552 = _mm_xor_ps(_XMM5, v534);
      v553 = _mm_xor_ps(_mm_xor_ps(_XMM2, _XMM1), v544);
      v554 = _mm_loadu_si128(v509 + 2);
      v509 += 4;
      _XMM6 = _mm_shuffle_epi8(v554, v505);
      _XMM4 = _XMM6;
      _XMM0 = _XMM6;
      _XMM1 = _XMM6;
      __asm
      {
        pclmulqdq xmm0, xmm3, 1
        pclmulqdq xmm1, xmm3, 0
      }
      __asm { pclmulqdq xmm4, xmm3, 10h }
      v562 = (__m128i)_mm_xor_ps(_mm_xor_ps(_XMM4, _XMM0), v553);
      v563 = (__m128i)_mm_xor_ps(_mm_xor_ps(_XMM1, v552), (__m128)_mm_slli_si128(v562, 8));
      _XMM2 = v563;
      __asm { pclmulqdq xmm6, xmm3, 11h }
      __asm { pclmulqdq xmm2, xmm12, 0 }
      v567 = (__m128i)_mm_xor_ps(_XMM2, (__m128)_mm_shuffle_epi32(v563, 78));
      _XMM1 = v567;
      __asm { pclmulqdq xmm1, xmm12, 0 }
      *a2 = _mm_xor_ps(
              _mm_xor_ps(_mm_xor_ps(_XMM6, v548), (__m128)_mm_srli_si128(v562, 8)),
              _mm_xor_ps(_XMM1, (__m128)_mm_shuffle_epi32(v567, 78)));
    }
    while ( (unsigned __int64)v509->m128i_u64 + v510 <= a6 );
    v9 = v655;
  }
  v570 = 32;
  if ( v14 + 32 <= a6 )
  {
    v571 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1250);
    v572 = (const __m128i *)(v9 + v14);
    v573 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1270);
    _XMM12 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1260);
    v575 = v654 - v9;
    v576 = (char *)&v659 - v9 - v14;
    v577 = 32 - v9;
    do
    {
      v578 = v17;
      v579 = (__m128 *)v572;
      v580 = 2;
      v581 = _mm_add_epi64(v17, v571);
      v17 = _mm_add_epi64(v581, v571);
      v660 = (__m128)_mm_shuffle_epi8(v581, v573);
      v659 = (__m128)_mm_shuffle_epi8(v578, v573);
      do
      {
        _RAX = _RBX + 1;
        _XMM1 = _mm_xor_ps((__m128)_mm_loadu_si128((const __m128i *)&v576[(_QWORD)v579]), *(__m128 *)_RBX);
        v584 = 13;
        do
        {
          __asm { aesenc  xmm1, xmmword ptr [rax] }
          ++_RAX;
          --v584;
        }
        while ( v584 );
        __asm { aesenclast xmm1, xmmword ptr [rbx+0E0h] }
        *v579 = _mm_xor_ps(_XMM1, (__m128)_mm_loadu_si128((const __m128i *)((char *)v579 + v575)));
        ++v579;
        --v580;
      }
      while ( v580 );
      _XMM4 = _mm_loadu_si128(_RBX + 15);
      _XMM6 = _mm_loadu_si128(_RBX + 16);
      v14 += 32;
      v588 = _mm_loadu_si128(v572 + 1);
      v576 -= 32;
      v589 = _mm_loadu_si128(v572);
      v572 = (const __m128i *)v579;
      _XMM8 = _mm_shuffle_epi8(v588, v573);
      _XMM5 = _XMM8;
      _XMM0 = _XMM8;
      _XMM7 = _mm_xor_ps((__m128)_mm_shuffle_epi8(v589, v573), *a2);
      _XMM2 = _XMM8;
      _XMM1 = _XMM7;
      __asm
      {
        pclmulqdq xmm0, xmm4, 1
        pclmulqdq xmm1, xmm6, 10h
        pclmulqdq xmm5, xmm4, 10h
      }
      v599 = _mm_xor_ps(_XMM5, _XMM0);
      _XMM0 = _XMM7;
      __asm { pclmulqdq xmm0, xmm6, 1 }
      v602 = _mm_xor_ps(_XMM1, _XMM0);
      _XMM0 = _XMM7;
      v604 = (__m128i)_mm_xor_ps(v599, v602);
      v605 = (__m128)_mm_srli_si128(v604, 8);
      __asm
      {
        pclmulqdq xmm0, xmm6, 0
        pclmulqdq xmm8, xmm4, 11h
        pclmulqdq xmm2, xmm4, 0
      }
      v609 = (__m128i)_mm_xor_ps(_mm_xor_ps(_XMM2, _XMM0), (__m128)_mm_slli_si128(v604, 8));
      _XMM3 = v609;
      __asm { pclmulqdq xmm3, xmm12, 0 }
      v612 = (__m128i)_mm_xor_ps(_XMM3, (__m128)_mm_shuffle_epi32(v609, 78));
      _XMM1 = v612;
      __asm { pclmulqdq xmm7, xmm6, 11h }
      __asm { pclmulqdq xmm1, xmm12, 0 }
      *a2 = _mm_xor_ps(
              _mm_xor_ps(_mm_xor_ps(_XMM8, _XMM7), v605),
              _mm_xor_ps(_XMM1, (__m128)_mm_shuffle_epi32(v612, 78)));
    }
    while ( (unsigned __int64)v579 + v577 <= a6 );
    v9 = v655;
  }
  v616 = v654;
  if ( v14 + 16 < a6 )
  {
    v617 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1270);
    v618 = (__m128i *)(v9 + v14);
    _XMM7 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1260);
    do
    {
      _RAX = _RBX + 1;
      v621 = 13;
      _XMM5 = _mm_xor_ps((__m128)_mm_shuffle_epi8(v17, v617), *(__m128 *)_RBX);
      do
      {
        __asm { aesenc  xmm5, xmmword ptr [rax] }
        ++_RAX;
        --v621;
      }
      while ( v621 );
      __asm { aesenclast xmm5, xmmword ptr [rbx+0E0h] }
      v14 += 16;
      v17 = _mm_add_epi64(v17, si128);
      v624 = (__m128i)_mm_xor_ps(_XMM5, (__m128)_mm_loadu_si128((__m128i *)((char *)v618 + v616 - v9)));
      *v618++ = v624;
      _XMM4 = _mm_loadu_si128(_RBX + 15);
      _XMM5 = _mm_xor_ps((__m128)_mm_shuffle_epi8(v624, v617), *a2);
      _XMM3 = _XMM5;
      _XMM0 = _XMM5;
      _XMM2 = _XMM5;
      __asm
      {
        pclmulqdq xmm0, xmm4, 1
        pclmulqdq xmm2, xmm4, 0
        pclmulqdq xmm3, xmm4, 10h
      }
      v633 = (__m128i)_mm_xor_ps(_XMM3, _XMM0);
      v634 = (__m128i)_mm_xor_ps(_XMM2, (__m128)_mm_slli_si128(v633, 8));
      _XMM1 = v634;
      __asm { pclmulqdq xmm1, xmm7, 0 }
      v637 = (__m128i)_mm_xor_ps(_XMM1, (__m128)_mm_shuffle_epi32(v634, 78));
      _XMM2 = v637;
      __asm { pclmulqdq xmm2, xmm7, 0 }
      __asm { pclmulqdq xmm5, xmm4, 11h }
      *a2 = _mm_xor_ps(
              _mm_xor_ps(_XMM2, (__m128)_mm_shuffle_epi32(v637, 78)),
              _mm_xor_ps(_XMM5, (__m128)_mm_srli_si128(v633, 8)));
    }
    while ( (unsigned __int64)v618->m128i_u64 + 16 - v9 < a6 );
  }
  v641 = 13;
  v642 = v658;
  v643 = (__m128)_mm_shuffle_epi8(
                   _mm_unpacklo_epi64((__m128i)(8 * a6), (__m128i)(unsigned __int64)(8 * v657)),
                   (__m128i)xmmword_1E5DD1C1270);
  v658->m128i_i32[3] = 0x1000000;
  v644 = (__m128)_mm_loadu_si128(v642);
  _RAX = _RBX + 1;
  _XMM0 = _mm_xor_ps(v644, *(__m128 *)_RBX);
  do
  {
    __asm { aesenc  xmm0, xmmword ptr [rax] }
    ++_RAX;
    --v641;
  }
  while ( v641 );
  __asm { aesenclast xmm0, xmmword ptr [rbx+0E0h] }
  *v656 = _XMM0;
  v648 = a6 - v14;
  if ( a6 == v14 )
  {
    v666[0] = v643;
    v570 = 16;
  }
  else
  {
    memmove(v666, (const void *)(v616 + v14), v648);
    v649 = a6 - v14;
    _RAX = _RBX + 1;
    v666[1] = v643;
    _XMM9 = _mm_xor_ps((__m128)_mm_shuffle_epi8(v17, (__m128i)xmmword_1E5DD1C1270), *(__m128 *)_RBX);
    do
    {
      __asm { aesenc  xmm9, xmmword ptr [rax] }
      ++_RAX;
      --v16;
    }
    while ( v16 );
    __asm { aesenclast xmm9, xmmword ptr [rbx+0E0h] }
    v666[0] = _mm_xor_ps(_XMM9, v666[0]);
    if ( v648 < 0x10 )
    {
      do
        v666[0].m128_i8[v649++] = 0;
      while ( v649 < 0x10 );
    }
    memmove((void *)(v9 + v14), v666, v648);
  }
  sub_1E5DD059AC0(_RBX, a2, v666, v570);
  result = v656;
  *(__m128 *)v656 = _mm_xor_ps(
                      (__m128)_mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)a2), (__m128i)xmmword_1E5DD1C1270),
                      (__m128)_mm_loadu_si128(v656));
  return result;
}

