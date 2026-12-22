// RVA 0x4728a0  size 4713 B  kind function
// class -
// symbol sub_1E5DD0728A0  category unclassified
// body is Hex-Rays output, unmodified: 004728a0.c
// RVA 0x4728A0  EA 0x1E5DD0728A0  size 4713
// name sub_1E5DD0728A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0728A0(const __m128i *a1, const __m128i *a2, __m128 *a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rbx
  __m128i v7; // xmm3
  __m128i v8; // xmm2
  unsigned __int64 v9; // rdx
  __m128i v10; // xmm0
  __m128i v11; // xmm1
  __m128i v12; // xmm8
  __m128 v13; // xmm11
  __m128i v14; // xmm4
  __m128i v15; // xmm5
  __m128i v16; // xmm7
  __m128i v17; // xmm6
  __m128i v18; // xmm10
  __m128i v19; // xmm12
  __m128i v20; // xmm9
  __m128i v21; // xmm13
  __m128i v22; // xmm15
  __m128i v23; // xmm14
  __m128i si128; // xmm2
  unsigned __int64 v25; // rcx
  __m128i v26; // xmm6
  __m128i v27; // xmm9
  __m128i v28; // xmm8
  __int64 v29; // rax
  __m128i v30; // xmm0
  __m128i v31; // xmm1
  __m128i v32; // xmm2
  __m128i v33; // xmm3
  __m128i v34; // xmm7
  __m128i v35; // xmm2
  __m128i v36; // xmm0
  __m128i v37; // xmm14
  __m128i v38; // xmm2
  __m128i v39; // xmm1
  __m128i v40; // xmm3
  __m128i v41; // xmm10
  __m128 v42; // xmm4
  __m128i v43; // xmm11
  __m128i v44; // xmm10
  __m128i v45; // xmm10
  __m128i v46; // xmm15
  __m128i v47; // xmm15
  __m128i v48; // xmm13
  __m128i v49; // xmm14
  __m128i v50; // xmm14
  __m128i v51; // xmm11
  __m128i v52; // xmm11
  __m128i v53; // xmm4
  __m128i v54; // xmm4
  __m128i v55; // xmm7
  __m128i v56; // xmm7
  __m128i v57; // xmm8
  __m128i v58; // xmm8
  __m128i v59; // xmm12
  __m128i v60; // xmm12
  __m128i v61; // xmm5
  __m128i v62; // xmm5
  __m128i v63; // xmm2
  __m128i v64; // xmm2
  __m128i v65; // xmm3
  __m128i v66; // xmm3
  __m128i v67; // xmm1
  __m128i v68; // xmm1
  __m128i v69; // xmm6
  __m128i v70; // xmm6
  __m128i v71; // xmm9
  __m128i v72; // xmm9
  __m128i v73; // xmm13
  __m128i v74; // xmm4
  __m128i v75; // xmm4
  __m128i v76; // xmm13
  __m128i v77; // xmm0
  __m128i v78; // xmm2
  __m128i v79; // xmm13
  __m128i v80; // xmm0
  __m128i v81; // xmm5
  __m128i v82; // xmm10
  __m128i v83; // xmm3
  __m128i v84; // xmm2
  __m128i v85; // xmm7
  __m128i v86; // xmm11
  __m128i v87; // xmm8
  __m128i v88; // xmm14
  __m128i v89; // xmm13
  __m128i v90; // xmm13
  __m128i v91; // xmm6
  __m128i v92; // xmm9
  __m128 v93; // xmm0
  __m128 v94; // xmm9
  __m128i v95; // xmm3
  __m128i v96; // xmm2
  __m128i v97; // xmm1
  __m128i v98; // xmm0
  __m128i v99; // xmm5
  __m128i v100; // xmm2
  __m128i v101; // xmm4
  __m128 v102; // xmm6
  __m128i v103; // xmm1
  __m128 v104; // xmm4
  __m128i v105; // xmm5
  __m128 v106; // xmm0
  __m128i v107; // xmm1
  __m128i v108; // xmm6
  __m128i v109; // xmm3
  __m128i v110; // xmm0
  __m128i v111; // xmm2
  __m128i v112; // xmm5
  __m128i v113; // xmm4
  __m128 v114; // xmm6
  __m128i v115; // xmm1
  __m128 v116; // xmm3
  __m128 v117; // xmm1
  __m128i v118; // xmm2
  __m128 v119; // xmm4
  __m128i v120; // xmm2
  __m128i v121; // xmm5
  __m128i v122; // xmm6
  __m128i v123; // xmm0
  __m128i v124; // xmm3
  __m128i v125; // xmm1
  __m128i v126; // xmm5
  __m128i v127; // xmm4
  __m128 v128; // xmm6
  __m128 v129; // xmm4
  __m128i v130; // xmm5
  __m128i v131; // xmm5
  __m128i v132; // xmm2
  __m128i v133; // xmm1
  __m128i v134; // xmm6
  __m128i v135; // xmm0
  __m128i v136; // xmm4
  __m128i v137; // xmm5
  __m128i v138; // xmm2
  __m128i v139; // xmm1
  __m128 v140; // xmm6
  __m128 v141; // xmm4
  __m128 v142; // xmm0
  __m128 v143; // xmm0
  __int64 v144; // rsi
  unsigned __int64 v145; // rdi
  __m128i v146; // xmm10
  __int64 v147; // rax
  __m128i v148; // xmm11
  __m128i v149; // xmm12
  __m128i v150; // xmm13
  __m128i v151; // xmm3
  __m128i v152; // xmm8
  __m128i v153; // xmm9
  __m128i v154; // xmm5
  __m128i v155; // xmm1
  __m128i v156; // xmm1
  __m128i v157; // xmm7
  __m128i v158; // xmm5
  __m128i v159; // xmm5
  __m128i v160; // xmm2
  __m128i v161; // xmm2
  __m128i v162; // xmm6
  __m128i v163; // xmm6
  __m128i v164; // xmm3
  __m128i v165; // xmm3
  __m128i v166; // xmm8
  __m128i v167; // xmm4
  __m128i v168; // xmm4
  __m128i v169; // xmm2
  __m128i v170; // xmm2
  __m128i v171; // xmm7
  __m128i v172; // xmm7
  __m128i v173; // xmm0
  __m128i v174; // xmm3
  __m128i v175; // xmm6
  __m128i v176; // xmm0
  __m128i v177; // xmm5
  __m128i v178; // xmm2
  __m128i v179; // xmm2
  __m128i v180; // xmm4
  __m128i v181; // xmm4
  __m128i v182; // xmm3
  __m128i v183; // xmm3
  __m128i v184; // xmm2
  __m128i v185; // xmm2
  __m128i v186; // xmm0
  __m128i v187; // xmm0
  __m128i v188; // xmm3
  __m128i v189; // xmm13
  __m128i v190; // xmm10
  __m128i v191; // xmm11
  __m128i v192; // xmm12
  int v193; // r9d
  int v194; // ecx
  int v195; // edx
  int v196; // ecx
  int v197; // r9d
  int v198; // edx
  int v199; // r9d
  int v200; // edx
  int v201; // ecx
  int v202; // r9d
  int v203; // edx
  int v204; // ecx
  __int32 v205; // edx
  bool v206; // zf
  __int32 v207; // eax
  __m128i v208; // xmm10
  __m128i v209; // xmm11
  __m128i v210; // xmm12
  __m128i v211; // xmm13
  __m128i v212; // xmm3
  __m128i v213; // xmm8
  __m128i v214; // xmm9
  __m128i v215; // xmm4
  __m128i v216; // xmm1
  __m128i v217; // xmm1
  __m128i v218; // xmm7
  __m128i v219; // xmm4
  __m128i v220; // xmm4
  __m128i v221; // xmm2
  __m128i v222; // xmm2
  __m128i v223; // xmm6
  __m128i v224; // xmm6
  __m128i v225; // xmm3
  __m128i v226; // xmm3
  __m128i v227; // xmm8
  __m128i v228; // xmm5
  __m128i v229; // xmm5
  __m128i v230; // xmm2
  __m128i v231; // xmm2
  __m128i v232; // xmm7
  __m128i v233; // xmm7
  __m128i v234; // xmm0
  __m128i v235; // xmm3
  __m128i v236; // xmm6
  __m128i v237; // xmm4
  __m128i v238; // xmm4
  __m128i v239; // xmm2
  __m128i v240; // xmm2
  __m128i v241; // xmm5
  __m128i v242; // xmm5
  __m128i v243; // xmm3
  __m128i v244; // xmm3
  __m128i v245; // xmm2
  __m128i v246; // xmm2
  __m128i v247; // xmm0
  __m128i v248; // xmm0
  __m128i v249; // xmm3
  __m128i v250; // xmm3
  __m128i v251; // xmm8
  __m128i v252; // xmm0
  __m128i v253; // xmm9
  __m128i v254; // xmm4
  int v255; // eax
  __m128i v256; // xmm3
  __int64 v257; // rcx
  int v258; // r9d
  __m128i v259; // xmm3
  unsigned int v260; // edx
  __int64 v261; // rax
  unsigned __int64 v262; // r11
  unsigned __int64 v263; // rdi
  unsigned int v264; // r9d
  __int64 v265; // rax
  __m128 v266; // xmm0
  __int64 v267; // rax
  __int64 v268; // rax
  __int64 i; // rcx
  __m128i v270; // [rsp+20h] [rbp-E0h] BYREF
  __m128 v271; // [rsp+30h] [rbp-D0h]
  __m128i v272; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v273; // [rsp+50h] [rbp-B0h]
  __m128i v274; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v275; // [rsp+70h] [rbp-90h]
  __m128 v276; // [rsp+80h] [rbp-80h]
  __m128 v277; // [rsp+90h] [rbp-70h]
  __m128 v278; // [rsp+A0h] [rbp-60h]
  __m128 v279; // [rsp+B0h] [rbp-50h]
  __m128 v280; // [rsp+C0h] [rbp-40h]
  __m128i v281; // [rsp+D0h] [rbp-30h]
  __m128i v282; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v283; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v284; // [rsp+100h] [rbp+0h] BYREF
  __m128i v285; // [rsp+110h] [rbp+10h] BYREF
  __m128i v286; // [rsp+120h] [rbp+20h] BYREF
  __m128i v287; // [rsp+130h] [rbp+30h] BYREF
  __m128 v288; // [rsp+140h] [rbp+40h] BYREF
  __m128i v289; // [rsp+150h] [rbp+50h] BYREF
  __m128i v290; // [rsp+160h] [rbp+60h] BYREF
  __m128i v291; // [rsp+170h] [rbp+70h] BYREF
  __m128i v292; // [rsp+180h] [rbp+80h]
  __m128i v293; // [rsp+190h] [rbp+90h] BYREF
  __m128i v294; // [rsp+1A0h] [rbp+A0h] BYREF
  __m128i v295; // [rsp+1B0h] [rbp+B0h] BYREF
  __m128i v296; // [rsp+1C0h] [rbp+C0h] BYREF
  __m128i v297; // [rsp+1D0h] [rbp+D0h] BYREF
  __m128i v298; // [rsp+1E0h] [rbp+E0h] BYREF
  _DWORD v299[16]; // [rsp+1F0h] [rbp+F0h] BYREF

  if ( a4 )
  {
    v4 = a4;
    if ( a4 >= 0x100 )
    {
      v7 = _mm_loadu_si128(a1);
      v8 = _mm_loadu_si128(a1 + 1);
      v9 = a4 >> 8;
      v10 = _mm_loadu_si128(a1 + 3);
      v11 = _mm_loadu_si128(a1 + 2);
      v12 = _mm_shuffle_epi32(v10, 255);
      v13 = (__m128)_mm_shuffle_epi32(v10, 0);
      v282 = _mm_shuffle_epi32(v10, 170);
      v14 = _mm_shuffle_epi32(v7, 0);
      v15 = _mm_shuffle_epi32(v8, 85);
      v16 = _mm_shuffle_epi32(v11, 170);
      v17 = _mm_shuffle_epi32(v7, 85);
      v4 = -256LL * (a4 >> 8) + a4;
      v18 = _mm_shuffle_epi32(v8, 170);
      v19 = _mm_shuffle_epi32(v11, 255);
      v20 = _mm_shuffle_epi32(v7, 170);
      v21 = _mm_shuffle_epi32(v8, 255);
      v22 = _mm_shuffle_epi32(v8, 0);
      v23 = _mm_shuffle_epi32(v11, 85);
      v284 = v14;
      v285 = v15;
      v286 = v16;
      v287 = v12;
      v288 = v13;
      v289 = v17;
      v293 = v18;
      v294 = v19;
      v290 = v20;
      v291 = v21;
      v297 = v22;
      v298 = v23;
      v283 = _mm_shuffle_epi32(v7, 255);
      do
      {
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283830);
        v25 = a1[2].m128i_u32[0] | ((unsigned __int64)a1[3].m128i_u32[1] << 32);
        v274 = v17;
        v26 = v20;
        v273 = v12;
        v27 = _mm_load_si128(&v283);
        v28 = v23;
        v278 = (__m128)v14;
        v29 = 10;
        v270 = v16;
        v30 = _mm_unpacklo_epi64((__m128i)v25, (__m128i)v25);
        v25 += 4LL;
        v31 = _mm_add_epi64(_mm_load_si128((const __m128i *)&xmmword_1E5DD1C9880), v30);
        a1[2].m128i_i32[0] = v25;
        v32 = _mm_add_epi64(si128, v30);
        a1[3].m128i_i32[1] = HIDWORD(v25);
        v33 = _mm_unpacklo_epi32(v32, v31);
        v34 = v22;
        v35 = _mm_unpackhi_epi32(v32, v31);
        v36 = _mm_unpacklo_epi32(v33, v35);
        v37 = _mm_unpackhi_epi32(v33, v35);
        v279 = (__m128)_mm_load_si128(&v282);
        v38 = v21;
        v39 = v18;
        v296 = v37;
        v40 = _mm_load_si128(&v274);
        v41 = v14;
        v42 = v13;
        v277 = (__m128)v21;
        v43 = v36;
        v295 = v36;
        v276 = (__m128)v26;
        v280 = (__m128)v27;
        v271 = (__m128)v39;
        v275 = v19;
        while ( 1 )
        {
          v44 = _mm_add_epi32(v34, v41);
          v45 = (__m128i)_mm_xor_ps(
                           _mm_xor_ps((__m128)_mm_slli_epi32(v44, 7u), v42),
                           (__m128)_mm_srli_epi32(v44, 0x19u));
          v46 = _mm_add_epi32(v15, v40);
          v47 = (__m128i)_mm_xor_ps(
                           _mm_xor_ps((__m128)_mm_slli_epi32(v46, 7u), (__m128)v37),
                           (__m128)_mm_srli_epi32(v46, 0x19u));
          v48 = _mm_add_epi32(v45, (__m128i)v278);
          v292 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v48, 9u), (__m128)v43),
                            (__m128)_mm_srli_epi32(v48, 0x17u));
          v49 = _mm_add_epi32(v47, v40);
          v50 = (__m128i)_mm_xor_ps(
                           _mm_xor_ps((__m128)_mm_slli_epi32(v49, 9u), (__m128)v28),
                           (__m128)_mm_srli_epi32(v49, 0x17u));
          v51 = _mm_add_epi32(v292, v45);
          v52 = (__m128i)_mm_xor_ps(
                           _mm_xor_ps((__m128)_mm_slli_epi32(v51, 0xDu), (__m128)v34),
                           (__m128)_mm_srli_epi32(v51, 0x13u));
          v53 = _mm_add_epi32(v47, v50);
          v54 = (__m128i)_mm_xor_ps(
                           _mm_xor_ps((__m128)_mm_slli_epi32(v53, 0xDu), (__m128)v15),
                           (__m128)_mm_srli_epi32(v53, 0x13u));
          v55 = _mm_add_epi32(v292, v52);
          v56 = (__m128i)_mm_xor_ps(
                           _mm_xor_ps((__m128)_mm_slli_epi32(v55, 0x12u), v278),
                           (__m128)_mm_srli_epi32(v55, 0xEu));
          v57 = _mm_add_epi32(v50, v54);
          v58 = (__m128i)_mm_xor_ps(
                           _mm_xor_ps((__m128)_mm_slli_epi32(v57, 0x12u), (__m128)v40),
                           (__m128)_mm_srli_epi32(v57, 0xEu));
          v59 = _mm_add_epi32(v39, v26);
          v60 = (__m128i)_mm_xor_ps(
                           _mm_xor_ps((__m128)_mm_slli_epi32(v59, 7u), v279),
                           (__m128)_mm_srli_epi32(v59, 0x19u));
          v61 = _mm_add_epi32(v38, v27);
          v62 = (__m128i)_mm_xor_ps(
                           _mm_xor_ps((__m128)_mm_slli_epi32(v61, 7u), (__m128)v273),
                           (__m128)_mm_srli_epi32(v61, 0x19u));
          v63 = _mm_add_epi32(v60, v26);
          v64 = (__m128i)_mm_xor_ps(
                           _mm_xor_ps((__m128)_mm_slli_epi32(v63, 9u), (__m128)v270),
                           (__m128)_mm_srli_epi32(v63, 0x17u));
          v65 = _mm_add_epi32(v62, v27);
          v66 = (__m128i)_mm_xor_ps(
                           _mm_xor_ps((__m128)_mm_slli_epi32(v65, 9u), (__m128)v275),
                           (__m128)_mm_srli_epi32(v65, 0x17u));
          v67 = _mm_add_epi32(v60, v64);
          v68 = (__m128i)_mm_xor_ps(
                           _mm_xor_ps((__m128)_mm_slli_epi32(v67, 0xDu), v271),
                           (__m128)_mm_srli_epi32(v67, 0x13u));
          v69 = _mm_add_epi32(v62, v66);
          v70 = (__m128i)_mm_xor_ps(
                           _mm_xor_ps((__m128)_mm_slli_epi32(v69, 0xDu), v277),
                           (__m128)_mm_srli_epi32(v69, 0x13u));
          v71 = _mm_add_epi32(v64, v68);
          v72 = (__m128i)_mm_xor_ps(
                           _mm_xor_ps((__m128)_mm_slli_epi32(v71, 0x12u), v276),
                           (__m128)_mm_srli_epi32(v71, 0xEu));
          v73 = _mm_add_epi32(v62, v56);
          v272 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v73, 7u), (__m128)v54),
                            (__m128)_mm_srli_epi32(v73, 0x19u));
          v74 = _mm_add_epi32(v66, v70);
          v75 = (__m128i)_mm_xor_ps(
                           _mm_xor_ps((__m128)_mm_slli_epi32(v74, 0x12u), v280),
                           (__m128)_mm_srli_epi32(v74, 0xEu));
          v76 = _mm_add_epi32(v45, v58);
          v271 = _mm_xor_ps((__m128)_mm_slli_epi32(v76, 7u), (__m128)v68);
          v39 = (__m128i)_mm_xor_ps(v271, (__m128)_mm_srli_epi32(v76, 0x19u));
          v77 = _mm_add_epi32(_mm_load_si128(&v272), v56);
          v271 = (__m128)v39;
          v270 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v77, 9u), (__m128)v64),
                            (__m128)_mm_srli_epi32(v77, 0x17u));
          v78 = _mm_add_epi32(v39, v58);
          v79 = _mm_add_epi32(_mm_load_si128(&v270), v272);
          v275 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v78, 9u), (__m128)v66),
                            (__m128)_mm_srli_epi32(v78, 0x17u));
          v80 = _mm_add_epi32(v275, v39);
          v273 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v79, 0xDu), (__m128)v62),
                            (__m128)_mm_srli_epi32(v79, 0x13u));
          --v29;
          v81 = (__m128i)_mm_xor_ps(
                           _mm_xor_ps((__m128)_mm_slli_epi32(v80, 0xDu), (__m128)v45),
                           (__m128)_mm_srli_epi32(v80, 0x13u));
          v82 = _mm_add_epi32(v273, v270);
          v281 = v81;
          v41 = (__m128i)_mm_xor_ps(
                           _mm_xor_ps((__m128)_mm_slli_epi32(v82, 0x12u), (__m128)v56),
                           (__m128)_mm_srli_epi32(v82, 0xEu));
          v278 = (__m128)v41;
          v83 = _mm_add_epi32(v81, v275);
          v40 = (__m128i)_mm_xor_ps(
                           _mm_xor_ps((__m128)_mm_slli_epi32(v83, 0x12u), (__m128)v58),
                           (__m128)_mm_srli_epi32(v83, 0xEu));
          v274 = v40;
          v84 = _mm_add_epi32(v47, v72);
          v38 = (__m128i)_mm_xor_ps(
                           _mm_xor_ps((__m128)_mm_slli_epi32(v84, 7u), (__m128)v70),
                           (__m128)_mm_srli_epi32(v84, 0x19u));
          v277 = (__m128)v38;
          v85 = _mm_add_epi32(v60, v75);
          v34 = (__m128i)_mm_xor_ps(
                           _mm_xor_ps((__m128)_mm_slli_epi32(v85, 7u), (__m128)v52),
                           (__m128)_mm_srli_epi32(v85, 0x19u));
          v86 = _mm_add_epi32(v38, v72);
          v43 = (__m128i)_mm_xor_ps(
                           _mm_xor_ps((__m128)_mm_slli_epi32(v86, 9u), (__m128)v292),
                           (__m128)_mm_srli_epi32(v86, 0x17u));
          v87 = _mm_add_epi32(v34, v75);
          v28 = (__m128i)_mm_xor_ps(
                           _mm_xor_ps((__m128)_mm_slli_epi32(v87, 9u), (__m128)v50),
                           (__m128)_mm_srli_epi32(v87, 0x17u));
          v88 = _mm_add_epi32(v43, v38);
          v37 = (__m128i)_mm_xor_ps(
                           _mm_xor_ps((__m128)_mm_slli_epi32(v88, 0xDu), (__m128)v47),
                           (__m128)_mm_srli_epi32(v88, 0x13u));
          v89 = _mm_add_epi32(v28, v34);
          v90 = (__m128i)_mm_xor_ps(
                           _mm_xor_ps((__m128)_mm_slli_epi32(v89, 0xDu), (__m128)v60),
                           (__m128)_mm_srli_epi32(v89, 0x13u));
          v279 = (__m128)v90;
          v91 = _mm_add_epi32(v37, v43);
          v26 = (__m128i)_mm_xor_ps(
                           _mm_xor_ps((__m128)_mm_slli_epi32(v91, 0x12u), (__m128)v72),
                           (__m128)_mm_srli_epi32(v91, 0xEu));
          v276 = (__m128)v26;
          v92 = _mm_add_epi32(v90, v28);
          v93 = (__m128)_mm_srli_epi32(v92, 0xEu);
          v94 = _mm_xor_ps((__m128)_mm_slli_epi32(v92, 0x12u), (__m128)v75);
          v42 = (__m128)v81;
          v27 = (__m128i)_mm_xor_ps(v94, v93);
          v280 = (__m128)v27;
          if ( !v29 )
            break;
          v15 = _mm_load_si128(&v272);
        }
        v95 = _mm_add_epi32(_mm_load_si128(&v284), v41);
        v96 = _mm_add_epi32(_mm_load_si128(&v286), v270);
        v97 = _mm_add_epi32(_mm_load_si128(&v285), v272);
        v98 = _mm_add_epi32(_mm_load_si128(&v287), v273);
        v18 = _mm_load_si128(&v293);
        v19 = _mm_load_si128(&v294);
        v99 = _mm_unpackhi_epi32(v96, v98);
        v100 = _mm_unpacklo_epi32(v96, v98);
        v101 = _mm_unpackhi_epi32(v95, v97);
        v102 = (__m128)_mm_unpacklo_epi64(v101, v99);
        v103 = _mm_unpacklo_epi32(v95, v97);
        *a3 = _mm_xor_ps((__m128)_mm_unpacklo_epi64(v103, v100), (__m128)_mm_loadu_si128(a2));
        v104 = (__m128)_mm_unpackhi_epi64(v101, v99);
        v105 = _mm_add_epi32(v18, (__m128i)v271);
        v106 = _mm_xor_ps((__m128)_mm_loadu_si128(a2 + 4), (__m128)_mm_unpackhi_epi64(v103, v100));
        v107 = _mm_add_epi32(_mm_load_si128(&v289), v274);
        a3[4] = v106;
        a3[8] = _mm_xor_ps(v102, (__m128)_mm_loadu_si128(a2 + 8));
        v108 = _mm_add_epi32(_mm_load_si128((const __m128i *)&v288), v281);
        a3[12] = _mm_xor_ps((__m128)_mm_loadu_si128(a2 + 12), v104);
        v109 = v108;
        v110 = _mm_add_epi32(v19, v275);
        v111 = _mm_unpacklo_epi32(v105, v110);
        v112 = _mm_unpackhi_epi32(v105, v110);
        v113 = _mm_unpackhi_epi32(v108, v107);
        v114 = (__m128)_mm_unpacklo_epi64(v113, v112);
        v115 = _mm_unpacklo_epi32(v109, v107);
        v116 = _mm_xor_ps((__m128)_mm_unpacklo_epi64(v115, v111), (__m128)_mm_loadu_si128(a2 + 1));
        v117 = (__m128)_mm_unpackhi_epi64(v115, v111);
        v118 = _mm_load_si128(&v296);
        a3[1] = v116;
        v119 = (__m128)_mm_unpackhi_epi64(v113, v112);
        v120 = _mm_add_epi32(v118, v37);
        v121 = _mm_add_epi32(_mm_load_si128(&v290), (__m128i)v276);
        a3[5] = _mm_xor_ps((__m128)_mm_loadu_si128(a2 + 5), v117);
        a3[9] = _mm_xor_ps(v114, (__m128)_mm_loadu_si128(a2 + 9));
        v122 = _mm_add_epi32(_mm_load_si128(&v295), v43);
        a3[13] = _mm_xor_ps((__m128)_mm_loadu_si128(a2 + 13), v119);
        v123 = _mm_add_epi32(_mm_load_si128(&v291), (__m128i)v277);
        v124 = _mm_unpacklo_epi32(v122, v120);
        v125 = _mm_unpacklo_epi32(v121, v123);
        v126 = _mm_unpackhi_epi32(v121, v123);
        v22 = _mm_load_si128(&v297);
        v127 = _mm_unpackhi_epi32(v122, v120);
        v23 = _mm_load_si128(&v298);
        v13 = (__m128)_mm_load_si128((const __m128i *)&v288);
        v128 = (__m128)_mm_unpacklo_epi64(v127, v126);
        v129 = (__m128)_mm_unpackhi_epi64(v127, v126);
        v130 = _mm_load_si128(&v282);
        a3[2] = _mm_xor_ps((__m128)_mm_unpacklo_epi64(v124, v125), (__m128)_mm_loadu_si128(a2 + 2));
        v131 = _mm_add_epi32(v130, v90);
        v21 = _mm_load_si128(&v291);
        a3[6] = _mm_xor_ps((__m128)_mm_loadu_si128(a2 + 6), (__m128)_mm_unpackhi_epi64(v124, v125));
        v132 = v131;
        v133 = _mm_add_epi32(v23, v28);
        v12 = _mm_load_si128(&v287);
        a3[10] = _mm_xor_ps(v128, (__m128)_mm_loadu_si128(a2 + 10));
        v134 = _mm_add_epi32(v22, v34);
        v16 = _mm_load_si128(&v286);
        a3[14] = _mm_xor_ps((__m128)_mm_loadu_si128(a2 + 14), v129);
        v135 = _mm_add_epi32(_mm_load_si128(&v283), v27);
        v20 = _mm_load_si128(&v290);
        v136 = _mm_unpackhi_epi32(v134, v133);
        v137 = _mm_unpackhi_epi32(v131, v135);
        v138 = _mm_unpacklo_epi32(v132, v135);
        v139 = _mm_unpacklo_epi32(v134, v133);
        v140 = (__m128)_mm_unpacklo_epi64(v136, v137);
        v141 = (__m128)_mm_unpackhi_epi64(v136, v137);
        v15 = _mm_load_si128(&v285);
        a3[3] = _mm_xor_ps((__m128)_mm_unpacklo_epi64(v139, v138), (__m128)_mm_loadu_si128(a2 + 3));
        a3[7] = _mm_xor_ps((__m128)_mm_loadu_si128(a2 + 7), (__m128)_mm_unpackhi_epi64(v139, v138));
        a3[11] = _mm_xor_ps(v140, (__m128)_mm_loadu_si128(a2 + 11));
        v142 = (__m128)_mm_loadu_si128(a2 + 15);
        a2 += 16;
        v17 = _mm_load_si128(&v289);
        v143 = _mm_xor_ps(v142, v141);
        v14 = _mm_load_si128(&v284);
        a3[15] = v143;
        a3 += 16;
        --v9;
      }
      while ( v9 );
    }
    v144 = 5;
    if ( v4 >= 0x40 )
    {
      v145 = v4 >> 6;
      v4 += -64LL * (v4 >> 6);
      do
      {
        v146 = _mm_loadu_si128(a1);
        v147 = 5;
        v148 = _mm_loadu_si128(a1 + 1);
        v149 = _mm_loadu_si128(a1 + 2);
        v150 = _mm_loadu_si128(a1 + 3);
        v151 = v146;
        v152 = v148;
        v153 = v149;
        v154 = v150;
        do
        {
          v155 = _mm_add_epi32(v152, v151);
          v156 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v155, 7u), (__m128)v154),
                            (__m128)_mm_srli_epi32(v155, 0x19u));
          v157 = _mm_shuffle_epi32(v156, 147);
          v158 = _mm_add_epi32(v156, v151);
          v159 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v158, 9u), (__m128)v153),
                            (__m128)_mm_srli_epi32(v158, 0x17u));
          v160 = _mm_add_epi32(v156, v159);
          v161 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v160, 0xDu), (__m128)v152),
                            (__m128)_mm_srli_epi32(v160, 0x13u));
          v162 = _mm_add_epi32(v159, v161);
          v163 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v162, 0x12u), (__m128)v151),
                            (__m128)_mm_srli_epi32(v162, 0xEu));
          v164 = _mm_add_epi32(v157, v163);
          v165 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v164, 7u), (__m128)_mm_shuffle_epi32(v161, 57)),
                            (__m128)_mm_srli_epi32(v164, 0x19u));
          v166 = _mm_shuffle_epi32(v165, 147);
          v167 = _mm_add_epi32(v165, v163);
          v168 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v167, 9u), (__m128)_mm_shuffle_epi32(v159, 78)),
                            (__m128)_mm_srli_epi32(v167, 0x17u));
          v169 = _mm_add_epi32(v165, v168);
          v170 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v169, 0xDu), (__m128)v157),
                            (__m128)_mm_srli_epi32(v169, 0x13u));
          v171 = _mm_add_epi32(v170, v168);
          v172 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v171, 0x12u), (__m128)v163),
                            (__m128)_mm_srli_epi32(v171, 0xEu));
          v173 = _mm_add_epi32(v166, v172);
          v174 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_shuffle_epi32(v170, 57), (__m128)_mm_slli_epi32(v173, 7u)),
                            (__m128)_mm_srli_epi32(v173, 0x19u));
          v175 = _mm_shuffle_epi32(v174, 147);
          v176 = _mm_add_epi32(v174, v172);
          v177 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_shuffle_epi32(v168, 78), (__m128)_mm_slli_epi32(v176, 9u)),
                            (__m128)_mm_srli_epi32(v176, 0x17u));
          v178 = _mm_add_epi32(v174, v177);
          v179 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v178, 0xDu), (__m128)v166),
                            (__m128)_mm_srli_epi32(v178, 0x13u));
          v180 = _mm_add_epi32(v177, v179);
          v181 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v180, 0x12u), (__m128)v172),
                            (__m128)_mm_srli_epi32(v180, 0xEu));
          v182 = _mm_add_epi32(v175, v181);
          v183 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v182, 7u), (__m128)_mm_shuffle_epi32(v179, 57)),
                            (__m128)_mm_srli_epi32(v182, 0x19u));
          v152 = _mm_shuffle_epi32(v183, 147);
          v184 = _mm_add_epi32(v183, v181);
          v185 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v184, 9u), (__m128)_mm_shuffle_epi32(v177, 78)),
                            (__m128)_mm_srli_epi32(v184, 0x17u));
          v153 = _mm_shuffle_epi32(v185, 78);
          v186 = _mm_add_epi32(v183, v185);
          v187 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v186, 0xDu), (__m128)v175),
                            (__m128)_mm_srli_epi32(v186, 0x13u));
          v154 = _mm_shuffle_epi32(v187, 57);
          v188 = _mm_add_epi32(v185, v187);
          v151 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v188, 0x12u), (__m128)v181),
                            (__m128)_mm_srli_epi32(v188, 0xEu));
          --v147;
        }
        while ( v147 );
        v189 = _mm_add_epi32(v150, v154);
        v190 = _mm_add_epi32(v146, v151);
        v191 = _mm_add_epi32(v148, v152);
        v192 = _mm_add_epi32(v149, v153);
        v193 = a2[1].m128i_i32[0] ^ _mm_cvtsi128_si32(v189);
        v194 = a2[3].m128i_i32[0] ^ _mm_cvtsi128_si32(v191);
        v195 = a2[2].m128i_i32[0] ^ _mm_cvtsi128_si32(v192);
        a3->m128_i32[0] = a2->m128i_i32[0] ^ _mm_cvtsi128_si32(v190);
        a3[1].m128_i32[0] = v193;
        a3[3].m128_i32[0] = v194;
        a3[2].m128_i32[0] = v195;
        v196 = a2->m128i_i32[1] ^ _mm_cvtsi128_si32(_mm_shuffle_epi32(v191, 57));
        v197 = a2[2].m128i_i32[1] ^ _mm_cvtsi128_si32(_mm_shuffle_epi32(v189, 57));
        v198 = a2[3].m128i_i32[1] ^ _mm_cvtsi128_si32(_mm_shuffle_epi32(v192, 57));
        a3[1].m128_i32[1] = a2[1].m128i_i32[1] ^ _mm_cvtsi128_si32(_mm_shuffle_epi32(v190, 57));
        a3[2].m128_i32[1] = v197;
        a3->m128_i32[1] = v196;
        a3[3].m128_i32[1] = v198;
        v199 = a2[1].m128i_i32[2] ^ _mm_cvtsi128_si32(_mm_shuffle_epi32(v191, 78));
        v200 = a2->m128i_i32[2] ^ _mm_cvtsi128_si32(_mm_shuffle_epi32(v192, 78));
        v201 = a2[3].m128i_i32[2] ^ _mm_cvtsi128_si32(_mm_shuffle_epi32(v189, 78));
        a3[2].m128_i32[2] = a2[2].m128i_i32[2] ^ _mm_cvtsi128_si32(_mm_shuffle_epi32(v190, 78));
        a3[1].m128_i32[2] = v199;
        a3->m128_i32[2] = v200;
        a3[3].m128_i32[2] = v201;
        v202 = a2[2].m128i_i32[3] ^ _mm_cvtsi128_si32(_mm_shuffle_epi32(v191, 147));
        v203 = a2[1].m128i_i32[3] ^ _mm_cvtsi128_si32(_mm_shuffle_epi32(v192, 147));
        v204 = a2->m128i_i32[3] ^ _mm_cvtsi128_si32(_mm_shuffle_epi32(v189, 147));
        a3[3].m128_i32[3] = a2[3].m128i_i32[3] ^ _mm_cvtsi128_si32(_mm_shuffle_epi32(v190, 147));
        a3[2].m128_i32[3] = v202;
        a3[1].m128_i32[3] = v203;
        a3->m128_i32[3] = v204;
        v205 = a1[3].m128i_i32[1];
        v206 = a1[2].m128i_i32[0]++ == -1;
        v207 = v205 + 1;
        if ( !v206 )
          v207 = v205;
        a3 += 4;
        a2 += 4;
        a1[3].m128i_i32[1] = v207;
        --v145;
      }
      while ( v145 );
    }
    if ( v4 )
    {
      v208 = _mm_loadu_si128(a1);
      v209 = _mm_loadu_si128(a1 + 1);
      v210 = _mm_loadu_si128(a1 + 2);
      v211 = _mm_loadu_si128(a1 + 3);
      v212 = v208;
      v213 = v209;
      v214 = v210;
      v215 = v211;
      do
      {
        v216 = _mm_add_epi32(v213, v212);
        v217 = (__m128i)_mm_xor_ps(
                          _mm_xor_ps((__m128)_mm_slli_epi32(v216, 7u), (__m128)v215),
                          (__m128)_mm_srli_epi32(v216, 0x19u));
        v218 = _mm_shuffle_epi32(v217, 147);
        v219 = _mm_add_epi32(v217, v212);
        v220 = (__m128i)_mm_xor_ps(
                          _mm_xor_ps((__m128)_mm_slli_epi32(v219, 9u), (__m128)v214),
                          (__m128)_mm_srli_epi32(v219, 0x17u));
        v221 = _mm_add_epi32(v217, v220);
        v222 = (__m128i)_mm_xor_ps(
                          _mm_xor_ps((__m128)_mm_slli_epi32(v221, 0xDu), (__m128)v213),
                          (__m128)_mm_srli_epi32(v221, 0x13u));
        v223 = _mm_add_epi32(v220, v222);
        v224 = (__m128i)_mm_xor_ps(
                          _mm_xor_ps((__m128)_mm_slli_epi32(v223, 0x12u), (__m128)v212),
                          (__m128)_mm_srli_epi32(v223, 0xEu));
        v225 = _mm_add_epi32(v218, v224);
        v226 = (__m128i)_mm_xor_ps(
                          _mm_xor_ps((__m128)_mm_slli_epi32(v225, 7u), (__m128)_mm_shuffle_epi32(v222, 57)),
                          (__m128)_mm_srli_epi32(v225, 0x19u));
        v227 = _mm_shuffle_epi32(v226, 147);
        v228 = _mm_add_epi32(v226, v224);
        v229 = (__m128i)_mm_xor_ps(
                          _mm_xor_ps((__m128)_mm_slli_epi32(v228, 9u), (__m128)_mm_shuffle_epi32(v220, 78)),
                          (__m128)_mm_srli_epi32(v228, 0x17u));
        v230 = _mm_add_epi32(v226, v229);
        v231 = (__m128i)_mm_xor_ps(
                          _mm_xor_ps((__m128)_mm_slli_epi32(v230, 0xDu), (__m128)v218),
                          (__m128)_mm_srli_epi32(v230, 0x13u));
        v232 = _mm_add_epi32(v231, v229);
        v233 = (__m128i)_mm_xor_ps(
                          _mm_xor_ps((__m128)_mm_slli_epi32(v232, 0x12u), (__m128)v224),
                          (__m128)_mm_srli_epi32(v232, 0xEu));
        v234 = _mm_add_epi32(v227, v233);
        v235 = (__m128i)_mm_xor_ps(
                          _mm_xor_ps((__m128)_mm_shuffle_epi32(v231, 57), (__m128)_mm_slli_epi32(v234, 7u)),
                          (__m128)_mm_srli_epi32(v234, 0x19u));
        v236 = _mm_shuffle_epi32(v235, 147);
        v237 = _mm_add_epi32(v235, v233);
        v238 = (__m128i)_mm_xor_ps(
                          _mm_xor_ps((__m128)_mm_slli_epi32(v237, 9u), (__m128)_mm_shuffle_epi32(v229, 78)),
                          (__m128)_mm_srli_epi32(v237, 0x17u));
        v239 = _mm_add_epi32(v235, v238);
        v240 = (__m128i)_mm_xor_ps(
                          _mm_xor_ps((__m128)_mm_slli_epi32(v239, 0xDu), (__m128)v227),
                          (__m128)_mm_srli_epi32(v239, 0x13u));
        v241 = _mm_add_epi32(v238, v240);
        v242 = (__m128i)_mm_xor_ps(
                          _mm_xor_ps((__m128)_mm_slli_epi32(v241, 0x12u), (__m128)v233),
                          (__m128)_mm_srli_epi32(v241, 0xEu));
        v243 = _mm_add_epi32(v236, v242);
        v244 = (__m128i)_mm_xor_ps(
                          _mm_xor_ps((__m128)_mm_slli_epi32(v243, 7u), (__m128)_mm_shuffle_epi32(v240, 57)),
                          (__m128)_mm_srli_epi32(v243, 0x19u));
        v213 = _mm_shuffle_epi32(v244, 147);
        v245 = _mm_add_epi32(v244, v242);
        v246 = (__m128i)_mm_xor_ps(
                          _mm_xor_ps((__m128)_mm_slli_epi32(v245, 9u), (__m128)_mm_shuffle_epi32(v238, 78)),
                          (__m128)_mm_srli_epi32(v245, 0x17u));
        v214 = _mm_shuffle_epi32(v246, 78);
        v247 = _mm_add_epi32(v244, v246);
        v248 = (__m128i)_mm_xor_ps(
                          _mm_xor_ps((__m128)_mm_slli_epi32(v247, 0xDu), (__m128)v236),
                          (__m128)_mm_srli_epi32(v247, 0x13u));
        v215 = _mm_shuffle_epi32(v248, 57);
        v249 = _mm_add_epi32(v246, v248);
        v212 = (__m128i)_mm_xor_ps(
                          _mm_xor_ps((__m128)_mm_slli_epi32(v249, 0x12u), (__m128)v242),
                          (__m128)_mm_srli_epi32(v249, 0xEu));
        --v144;
      }
      while ( v144 );
      v250 = _mm_add_epi32(v212, v208);
      v251 = _mm_add_epi32(v213, v209);
      v252 = _mm_shuffle_epi32(v250, 57);
      v253 = _mm_add_epi32(v214, v210);
      v254 = _mm_add_epi32(v215, v211);
      v255 = _mm_cvtsi128_si32(v250);
      v256 = _mm_shuffle_epi32(v254, 57);
      v257 = 0;
      v299[5] = _mm_cvtsi128_si32(v252);
      v299[1] = _mm_cvtsi128_si32(_mm_shuffle_epi32(v251, 57));
      v258 = _mm_cvtsi128_si32(v256);
      v259 = _mm_shuffle_epi32(v256, 57);
      v299[4] = _mm_cvtsi128_si32(v254);
      v299[15] = _mm_cvtsi128_si32(_mm_shuffle_epi32(v252, 78));
      v299[11] = _mm_cvtsi128_si32(_mm_shuffle_epi32(v251, 147));
      v299[13] = _mm_cvtsi128_si32(_mm_shuffle_epi32(v253, 57));
      v260 = 0;
      v299[7] = _mm_cvtsi128_si32(_mm_shuffle_epi32(v253, 147));
      v299[3] = _mm_cvtsi128_si32(_mm_shuffle_epi32(v259, 57));
      v299[0] = v255;
      v299[12] = _mm_cvtsi128_si32(v251);
      v299[8] = _mm_cvtsi128_si32(v253);
      v299[9] = v258;
      v299[10] = _mm_cvtsi128_si32(_mm_shuffle_epi32(v252, 57));
      v299[6] = _mm_cvtsi128_si32(_mm_shuffle_epi32(v251, 78));
      v299[2] = _mm_cvtsi128_si32(_mm_shuffle_epi32(v253, 78));
      v299[14] = _mm_cvtsi128_si32(v259);
      if ( v4 >= 8 )
      {
        v261 = (unsigned int)(v4 - 1);
        v262 = (unsigned __int64)a3 + v261;
        if ( (a3 > (__m128 *)&a2->m128i_i8[v261] || v262 < (unsigned __int64)a2)
          && (a3 > (__m128 *)((char *)v299 + (unsigned int)(v4 - 1)) || v262 < (unsigned __int64)v299) )
        {
          if ( v4 < 0x40 )
            goto LABEL_27;
          v263 = v4 & 0x3F;
          v264 = 8;
          do
          {
            v265 = v264 * 4 - 16;
            v260 += 64;
            v266 = (__m128)_mm_loadu_si128((const __m128i *)((char *)v299 + v265));
            *(__m128 *)((char *)a3 + v257) = _mm_xor_ps(
                                               (__m128)_mm_loadu_si128((const __m128i *)((char *)v299 + v257)),
                                               (__m128)_mm_loadu_si128((const __m128i *)((char *)a2 + v257)));
            v257 = v260;
            *(__m128 *)((char *)a3 + v265) = _mm_xor_ps(
                                               (__m128)_mm_loadu_si128((const __m128i *)((char *)a2 + v265)),
                                               v266);
            a3[v264 / 4] = _mm_xor_ps(
                             (__m128)_mm_loadu_si128(&a2[v264 / 4]),
                             (__m128)_mm_loadu_si128((const __m128i *)&v299[v264]));
            v267 = v264 * 4 + 16;
            v264 += 16;
            *(__m128 *)((char *)a3 + v267) = _mm_xor_ps(
                                               (__m128)_mm_loadu_si128((const __m128i *)((char *)a2 + v267)),
                                               (__m128)_mm_loadu_si128((const __m128i *)((char *)v299 + v267)));
          }
          while ( v260 < v4 - v263 );
          if ( v263 >= 8 )
          {
LABEL_27:
            v268 = v260;
            do
            {
              v260 += 8;
              *(unsigned __int64 *)((char *)a3->m128_u64 + v268) = *(_QWORD *)((char *)v299 + v268)
                                                                 ^ *(__int64 *)((char *)a2->m128i_i64 + v268);
              v268 = v260;
            }
            while ( v260 < (v4 & 0xFFFFFFFFFFFFFFF8uLL) );
          }
        }
      }
      for ( i = v260; v260 < v4; i = v260 )
      {
        ++v260;
        a3->m128_i8[i] = a2->m128i_i8[i] ^ *((_BYTE *)v299 + i);
      }
      sub_1E5DD05D0D0(v299, 0x40u);
    }
  }
}

