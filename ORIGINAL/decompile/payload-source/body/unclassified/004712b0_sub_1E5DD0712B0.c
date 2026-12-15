// RVA 0x4712b0  size 3897 B  kind function
// class -
// symbol sub_1E5DD0712B0  category unclassified
// body is Hex-Rays output, unmodified: 004712b0.c
// RVA 0x4712B0  EA 0x1E5DD0712B0  size 3897
// name sub_1E5DD0712B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0712B0(const __m128i *a1, const __m128i *a2, __m128 *a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rbx
  __int64 v7; // r9
  unsigned __int64 v8; // rdx
  __m128i v9; // xmm0
  __m128i v10; // xmm1
  __m128i v11; // xmm2
  __m128i v12; // xmm3
  __m128i v13; // xmm4
  __m128i v14; // xmm5
  __m128i v15; // xmm6
  __m128 v16; // xmm7
  __m128i v17; // xmm8
  __m128i v18; // xmm9
  __m128i v19; // xmm10
  __m128i v20; // xmm11
  __m128i v21; // xmm12
  __m128i v22; // xmm13
  __int64 v23; // rax
  __m128i v24; // xmm15
  __int64 v25; // rcx
  __m128i v26; // xmm14
  __m128i v27; // xmm4
  __m128 v28; // xmm5
  __int64 v29; // rcx
  __int64 v30; // rax
  __m128i v31; // xmm0
  __m128i v32; // xmm2
  __m128i si128; // xmm8
  __m128i v34; // xmm13
  __m128i v35; // xmm1
  __m128i v36; // xmm6
  __m128i v37; // xmm7
  __m128i v38; // xmm2
  __m128i v39; // xmm12
  __m128i v40; // xmm10
  __m128i v41; // xmm6
  __m128i v42; // xmm11
  __m128i v43; // xmm2
  __m128i v44; // xmm10
  __m128i v45; // xmm3
  __m128i v46; // xmm1
  __m128i v47; // xmm1
  __m128i v48; // xmm9
  __m128i v49; // xmm2
  __m128i v50; // xmm6
  __m128i v51; // xmm13
  __m128i v52; // xmm3
  __m128i v53; // xmm15
  __m128i v54; // xmm15
  __m128i v55; // xmm1
  __m128i v56; // xmm1
  __m128i v57; // xmm10
  __m128i v58; // xmm2
  __m128i v59; // xmm7
  __m128i v60; // xmm14
  __m128i v61; // xmm3
  __m128i v62; // xmm6
  __m128i v63; // xmm6
  __m128i v64; // xmm1
  __m128i v65; // xmm1
  __m128i v66; // xmm11
  __m128i v67; // xmm2
  __m128i v68; // xmm5
  __m128i v69; // xmm4
  __m128i v70; // xmm3
  __m128i v71; // xmm7
  __m128i v72; // xmm7
  __m128i v73; // xmm1
  __m128i v74; // xmm1
  __m128i v75; // xmm12
  __m128i v76; // xmm2
  __m128i v77; // xmm5
  __m128i v78; // xmm9
  __m128i v79; // xmm8
  __m128i v80; // xmm8
  __m128i v81; // xmm3
  __m128i v82; // xmm0
  __m128 v83; // xmm6
  __m128i v84; // xmm1
  __m128i v85; // xmm9
  __m128i v86; // xmm2
  __m128i v87; // xmm10
  __m128i v88; // xmm10
  __m128i v89; // xmm3
  __m128i v90; // xmm4
  __m128i v91; // xmm1
  __m128i v92; // xmm1
  __m128i v93; // xmm2
  __m128i v94; // xmm6
  __m128i v95; // xmm3
  __m128i v96; // xmm1
  __m128i v97; // xmm1
  __m128i v98; // xmm1
  __m128i v99; // xmm2
  __m128i v100; // xmm7
  __m128i v101; // xmm3
  __m128i v102; // xmm8
  __m128i v103; // xmm0
  __m128i v104; // xmm1
  __m128i v105; // xmm14
  __m128i v106; // xmm3
  __m128i v107; // xmm1
  __m128i v108; // xmm2
  __m128i v109; // xmm0
  __m128i v110; // xmm5
  __m128i v111; // xmm3
  __m128i v112; // xmm4
  __m128i v113; // xmm2
  __m128i v114; // xmm1
  __m128 v115; // xmm5
  __m128 v116; // xmm1
  __m128i v117; // xmm4
  __m128i v118; // xmm2
  __m128i v119; // xmm1
  __m128i v120; // xmm0
  __m128i v121; // xmm0
  __m128i v122; // xmm4
  __m128i v123; // xmm3
  __m128i v124; // xmm5
  __m128i v125; // xmm3
  __m128i v126; // xmm2
  __m128i v127; // xmm1
  __m128 v128; // xmm5
  __m128 v129; // xmm1
  __m128i v130; // xmm4
  __m128i v131; // xmm1
  __m128i v132; // xmm0
  __m128i v133; // xmm5
  __m128i v134; // xmm2
  __m128i v135; // xmm3
  __m128i v136; // xmm4
  __m128i v137; // xmm1
  __m128 v138; // xmm5
  __m128 v139; // xmm1
  __m128i v140; // xmm4
  __m128i v141; // xmm1
  __m128i v142; // xmm0
  __m128i v143; // xmm5
  __m128i v144; // xmm3
  __m128i v145; // xmm5
  __m128i v146; // xmm2
  __m128i v147; // xmm4
  __m128 v148; // xmm1
  __m128 v149; // xmm3
  __m128i v150; // xmm1
  __m128 v151; // xmm5
  __m128 v152; // xmm1
  __m128 v153; // xmm0
  __m128 v154; // xmm5
  __m128i v155; // xmm11
  __m128i v156; // xmm12
  unsigned __int64 v157; // rdi
  __m128i v158; // xmm10
  __int64 v159; // rax
  __m128i v160; // xmm7
  __m128i v161; // xmm8
  __m128i v162; // xmm9
  __m128i v163; // xmm4
  __m128i v164; // xmm2
  __m128i v165; // xmm6
  __m128i v166; // xmm5
  __m128i v167; // xmm3
  __m128i v168; // xmm5
  __m128i v169; // xmm4
  __m128i v170; // xmm1
  __m128i v171; // xmm1
  __m128i v172; // xmm2
  __m128i v173; // xmm5
  __m128i v174; // xmm3
  __m128i v175; // xmm1
  __m128i v176; // xmm1
  __m128i v177; // xmm4
  __m128i v178; // xmm6
  __m128i v179; // xmm5
  __m128i v180; // xmm2
  __m128i v181; // xmm2
  __m128i v182; // xmm0
  __m128i v183; // xmm6
  __m128i v184; // xmm0
  __m128i v185; // xmm2
  __m128 v186; // xmm8
  __m128 v187; // xmm9
  __m128 v188; // xmm0
  __int32 v189; // edx
  bool v190; // zf
  __int32 v191; // eax
  __m128i v192; // xmm9
  __m128i v193; // xmm10
  __m128i v194; // xmm11
  __m128i v195; // xmm12
  __m128i v196; // xmm7
  __m128i v197; // xmm4
  __m128i v198; // xmm8
  __m128i v199; // xmm2
  __m128i v200; // xmm0
  __m128i v201; // xmm5
  __m128i v202; // xmm3
  __m128i v203; // xmm5
  __m128i v204; // xmm4
  __m128i v205; // xmm1
  __m128i v206; // xmm1
  __m128i v207; // xmm2
  __m128i v208; // xmm5
  __m128i v209; // xmm3
  __m128i v210; // xmm1
  __m128i v211; // xmm1
  __m128i v212; // xmm4
  __m128i v213; // xmm6
  __m128i v214; // xmm5
  __m128i v215; // xmm2
  __m128i v216; // xmm2
  __m128i v217; // xmm0
  __m128i v218; // xmm6
  __m128i v219; // xmm0
  __m128 v220; // xmm1
  __m128i v221; // xmm2
  __int64 v222; // rcx
  unsigned int v223; // edx
  __int64 v224; // r9
  unsigned __int64 v225; // r11
  unsigned __int64 v226; // rdi
  unsigned int v227; // r9d
  __int64 v228; // rax
  __m128 v229; // xmm0
  __int64 v230; // rax
  __int64 v231; // rax
  __int64 i; // rcx
  __m128i v233; // [rsp+20h] [rbp-2A8h] BYREF
  __m128i v234; // [rsp+30h] [rbp-298h] BYREF
  __m128 v235; // [rsp+40h] [rbp-288h] BYREF
  __m128i v236; // [rsp+50h] [rbp-278h]
  __m128i v237; // [rsp+60h] [rbp-268h] BYREF
  __m128i v238; // [rsp+70h] [rbp-258h]
  __m128i v239; // [rsp+80h] [rbp-248h]
  __m128i v240; // [rsp+90h] [rbp-238h] BYREF
  __m128i v241; // [rsp+A0h] [rbp-228h] BYREF
  __m128i v242; // [rsp+B0h] [rbp-218h] BYREF
  __m128i v243; // [rsp+C0h] [rbp-208h] BYREF
  __m128i v244; // [rsp+D0h] [rbp-1F8h] BYREF
  __m128i v245; // [rsp+E0h] [rbp-1E8h] BYREF
  __m128i v246; // [rsp+F0h] [rbp-1D8h] BYREF
  __m128i v247; // [rsp+100h] [rbp-1C8h] BYREF
  __m128i v248; // [rsp+110h] [rbp-1B8h] BYREF
  __m128 v249; // [rsp+120h] [rbp-1A8h] BYREF
  __m128i v250; // [rsp+130h] [rbp-198h] BYREF
  __m128i v251; // [rsp+140h] [rbp-188h] BYREF
  __m128i v252; // [rsp+150h] [rbp-178h]
  __m128i v253; // [rsp+160h] [rbp-168h] BYREF
  __m128i v254; // [rsp+170h] [rbp-158h] BYREF
  __m128i v255; // [rsp+180h] [rbp-148h] BYREF
  __m128i v256; // [rsp+190h] [rbp-138h] BYREF
  __m128i v257; // [rsp+1A0h] [rbp-128h] BYREF
  __m128i v258; // [rsp+1B0h] [rbp-118h] BYREF
  _OWORD v259[4]; // [rsp+1C0h] [rbp-108h] BYREF

  if ( a4 )
  {
    v4 = a4;
    v7 = 10;
    if ( v4 >= 0x100 )
    {
      v8 = v4 >> 8;
      v9 = _mm_shuffle_epi32(_mm_cvtsi32_si128(a1->m128i_i32[0]), 0);
      v10 = _mm_shuffle_epi32(_mm_cvtsi32_si128(a1->m128i_u32[1]), 0);
      v11 = _mm_shuffle_epi32(_mm_cvtsi32_si128(a1->m128i_u32[2]), 0);
      v12 = _mm_shuffle_epi32(_mm_cvtsi32_si128(a1->m128i_u32[3]), 0);
      v13 = _mm_shuffle_epi32(_mm_cvtsi32_si128(a1[1].m128i_u32[0]), 0);
      v14 = _mm_shuffle_epi32(_mm_cvtsi32_si128(a1[1].m128i_u32[1]), 0);
      v4 += -256LL * (v4 >> 8);
      v15 = _mm_shuffle_epi32(_mm_cvtsi32_si128(a1[1].m128i_u32[2]), 0);
      v16 = (__m128)_mm_shuffle_epi32(_mm_cvtsi32_si128(a1[1].m128i_u32[3]), 0);
      v17 = _mm_shuffle_epi32(_mm_cvtsi32_si128(a1[2].m128i_u32[0]), 0);
      v18 = _mm_shuffle_epi32(_mm_cvtsi32_si128(a1[2].m128i_u32[1]), 0);
      v19 = _mm_shuffle_epi32(_mm_cvtsi32_si128(a1[2].m128i_u32[2]), 0);
      v20 = _mm_shuffle_epi32(_mm_cvtsi32_si128(a1[2].m128i_u32[3]), 0);
      v21 = _mm_shuffle_epi32(_mm_cvtsi32_si128(a1[3].m128i_u32[2]), 0);
      v22 = _mm_shuffle_epi32(_mm_cvtsi32_si128(a1[3].m128i_u32[3]), 0);
      v242 = v9;
      v243 = v10;
      v244 = v11;
      v245 = v12;
      v246 = v13;
      v247 = v14;
      v248 = v15;
      v249 = v16;
      v253 = v17;
      v250 = v18;
      v251 = v19;
      v254 = v20;
      v257 = v21;
      v258 = v22;
      do
      {
        v23 = a1[3].m128i_u32[0];
        v24 = v9;
        v25 = a1[3].m128i_u32[1];
        v26 = v13;
        v233 = v11;
        v27 = v14;
        v28 = (__m128)v22;
        v29 = v23 | (v25 << 32);
        v237 = v15;
        v236 = v10;
        v30 = 10;
        v238 = v19;
        v235 = v16;
        v31 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)v29, (__m128i)(unsigned __int64)v29);
        v29 += 4;
        v32 = _mm_add_epi64(_mm_load_si128((const __m128i *)&xmmword_1E5DD283830), v31);
        v241 = v17;
        si128 = _mm_load_si128((const __m128i *)&v235);
        v34 = _mm_load_si128(&v241);
        v35 = _mm_add_epi64(_mm_load_si128((const __m128i *)&xmmword_1E5DD1C9880), v31);
        v36 = _mm_unpacklo_epi32(v32, v35);
        v37 = v21;
        v38 = _mm_unpackhi_epi32(v32, v35);
        a1[3].m128i_i32[0] = v29;
        v39 = v12;
        v40 = _mm_unpacklo_epi32(v36, v38);
        v41 = _mm_unpackhi_epi32(v36, v38);
        v239 = v20;
        v42 = _mm_load_si128(&v233);
        v255 = v40;
        v240 = v12;
        v234 = v18;
        v256 = v41;
        a1[3].m128i_i32[1] = HIDWORD(v29);
        while ( 1 )
        {
          v43 = _mm_add_epi32(v26, v24);
          v44 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v40, (__m128)v43), (__m128i)xmmword_1E5DD1C9890);
          v45 = _mm_add_epi32(v44, v34);
          v46 = (__m128i)_mm_xor_ps((__m128)v45, (__m128)v26);
          v47 = (__m128i)_mm_or_ps((__m128)_mm_srli_epi32(v46, 0x14u), (__m128)_mm_slli_epi32(v46, 0xCu));
          v48 = _mm_add_epi32(v47, v43);
          v49 = _mm_add_epi32(v27, v236);
          v50 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v41, (__m128)v49), (__m128i)xmmword_1E5DD1C9890);
          v241 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v44, (__m128)v48), (__m128i)xmmword_1E5DD1C98A0);
          v51 = _mm_add_epi32(v241, v45);
          v52 = _mm_add_epi32(v50, v234);
          v53 = (__m128i)_mm_xor_ps((__m128)v51, (__m128)v47);
          v54 = (__m128i)_mm_or_ps((__m128)_mm_srli_epi32(v53, 0x19u), (__m128)_mm_slli_epi32(v53, 7u));
          v55 = (__m128i)_mm_xor_ps((__m128)v52, (__m128)v27);
          v56 = (__m128i)_mm_or_ps((__m128)_mm_srli_epi32(v55, 0x14u), (__m128)_mm_slli_epi32(v55, 0xCu));
          v57 = _mm_add_epi32(v56, v49);
          v58 = _mm_add_epi32(_mm_load_si128(&v237), v42);
          v59 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v37, (__m128)v58), (__m128i)xmmword_1E5DD1C9890);
          v240 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v50, (__m128)v57), (__m128i)xmmword_1E5DD1C98A0);
          v60 = _mm_add_epi32(v240, v52);
          v61 = _mm_add_epi32(v59, v238);
          v62 = (__m128i)_mm_xor_ps((__m128)v60, (__m128)v56);
          v63 = (__m128i)_mm_or_ps((__m128)_mm_srli_epi32(v62, 0x19u), (__m128)_mm_slli_epi32(v62, 7u));
          v64 = (__m128i)_mm_xor_ps((__m128)v61, (__m128)v237);
          v65 = (__m128i)_mm_or_ps((__m128)_mm_srli_epi32(v64, 0x14u), (__m128)_mm_slli_epi32(v64, 0xCu));
          v66 = _mm_add_epi32(v65, v58);
          v67 = _mm_add_epi32(si128, v39);
          v68 = _mm_shuffle_epi8((__m128i)_mm_xor_ps(v28, (__m128)v67), (__m128i)xmmword_1E5DD1C9890);
          v234 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v59, (__m128)v66), (__m128i)xmmword_1E5DD1C98A0);
          v69 = _mm_add_epi32(v234, v61);
          v70 = _mm_add_epi32(v68, v239);
          v71 = (__m128i)_mm_xor_ps((__m128)v69, (__m128)v65);
          v72 = (__m128i)_mm_or_ps((__m128)_mm_srli_epi32(v71, 0x19u), (__m128)_mm_slli_epi32(v71, 7u));
          v73 = (__m128i)_mm_xor_ps((__m128)v70, (__m128)si128);
          v74 = (__m128i)_mm_or_ps((__m128)_mm_srli_epi32(v73, 0x14u), (__m128)_mm_slli_epi32(v73, 0xCu));
          v75 = _mm_add_epi32(v74, v67);
          v76 = _mm_add_epi32(v63, v48);
          v233 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v68, (__m128)v75), (__m128i)xmmword_1E5DD1C98A0);
          v77 = _mm_add_epi32(v233, v70);
          v78 = _mm_shuffle_epi8(
                  (__m128i)_mm_xor_ps((__m128)_mm_load_si128(&v233), (__m128)v76),
                  (__m128i)xmmword_1E5DD1C9890);
          v79 = (__m128i)_mm_xor_ps((__m128)v77, (__m128)v74);
          v80 = (__m128i)_mm_or_ps((__m128)_mm_srli_epi32(v79, 0x19u), (__m128)_mm_slli_epi32(v79, 7u));
          v81 = _mm_add_epi32(v78, v69);
          v82 = (__m128i)_mm_xor_ps((__m128)v81, (__m128)v63);
          v83 = (__m128)_mm_load_si128(&v240);
          v84 = (__m128i)_mm_or_ps((__m128)_mm_srli_epi32(v82, 0x14u), (__m128)_mm_slli_epi32(v82, 0xCu));
          v235 = (__m128)_mm_add_epi32(v84, v76);
          v85 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v78, v235), (__m128i)xmmword_1E5DD1C98A0);
          v86 = _mm_add_epi32(v72, v57);
          v87 = (__m128i)_mm_xor_ps((__m128)_mm_load_si128(&v241), (__m128)v86);
          v233 = v85;
          v88 = _mm_shuffle_epi8(v87, (__m128i)xmmword_1E5DD1C9890);
          v238 = _mm_add_epi32(v85, v81);
          v89 = _mm_add_epi32(v88, v77);
          v90 = (__m128i)_mm_xor_ps((__m128)v238, (__m128)v84);
          v27 = (__m128i)_mm_or_ps((__m128)_mm_srli_epi32(v90, 0x19u), (__m128)_mm_slli_epi32(v90, 7u));
          v252 = v27;
          v91 = (__m128i)_mm_xor_ps((__m128)v89, (__m128)v72);
          v92 = (__m128i)_mm_or_ps((__m128)_mm_srli_epi32(v91, 0x14u), (__m128)_mm_slli_epi32(v91, 0xCu));
          v236 = _mm_add_epi32(v92, v86);
          v40 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v88, (__m128)v236), (__m128i)xmmword_1E5DD1C98A0);
          v93 = _mm_add_epi32(v80, v66);
          v94 = _mm_shuffle_epi8((__m128i)_mm_xor_ps(v83, (__m128)v93), (__m128i)xmmword_1E5DD1C9890);
          v239 = _mm_add_epi32(v40, v89);
          v95 = _mm_add_epi32(v94, v51);
          v96 = (__m128i)_mm_xor_ps((__m128)v239, (__m128)v92);
          v237 = (__m128i)_mm_or_ps((__m128)_mm_srli_epi32(v96, 0x19u), (__m128)_mm_slli_epi32(v96, 7u));
          v97 = (__m128i)_mm_xor_ps((__m128)v95, (__m128)v80);
          v98 = (__m128i)_mm_or_ps((__m128)_mm_srli_epi32(v97, 0x14u), (__m128)_mm_slli_epi32(v97, 0xCu));
          v42 = _mm_add_epi32(v98, v93);
          v99 = _mm_add_epi32(v54, v75);
          v100 = _mm_shuffle_epi8(
                   (__m128i)_mm_xor_ps((__m128)_mm_load_si128(&v234), (__m128)v99),
                   (__m128i)xmmword_1E5DD1C9890);
          v41 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v94, (__m128)v42), (__m128i)xmmword_1E5DD1C98A0);
          v34 = _mm_add_epi32(v41, v95);
          v101 = _mm_add_epi32(v100, v60);
          v102 = (__m128i)_mm_xor_ps((__m128)v34, (__m128)v98);
          si128 = (__m128i)_mm_or_ps((__m128)_mm_srli_epi32(v102, 0x19u), (__m128)_mm_slli_epi32(v102, 7u));
          v103 = (__m128i)_mm_xor_ps((__m128)v101, (__m128)v54);
          v24 = _mm_load_si128((const __m128i *)&v235);
          v104 = (__m128i)_mm_or_ps((__m128)_mm_srli_epi32(v103, 0x14u), (__m128)_mm_slli_epi32(v103, 0xCu));
          v39 = _mm_add_epi32(v104, v99);
          v37 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v100, (__m128)v39), (__m128i)xmmword_1E5DD1C98A0);
          v234 = _mm_add_epi32(v37, v101);
          v105 = (__m128i)_mm_xor_ps((__m128)v234, (__m128)v104);
          v26 = (__m128i)_mm_or_ps((__m128)_mm_srli_epi32(v105, 0x19u), (__m128)_mm_slli_epi32(v105, 7u));
          if ( !--v30 )
            break;
          v28 = (__m128)_mm_load_si128(&v233);
        }
        v106 = _mm_add_epi32(_mm_load_si128(&v242), v24);
        v107 = _mm_add_epi32(_mm_load_si128(&v243), v236);
        v108 = _mm_add_epi32(_mm_load_si128(&v244), v42);
        v20 = _mm_load_si128(&v254);
        v109 = _mm_add_epi32(_mm_load_si128(&v245), v39);
        v110 = _mm_unpackhi_epi32(v106, v107);
        v111 = _mm_unpacklo_epi32(v106, v107);
        v112 = _mm_unpackhi_epi32(v108, v109);
        v113 = _mm_unpacklo_epi32(v108, v109);
        *a3 = _mm_xor_ps((__m128)_mm_unpacklo_epi64(v111, v113), (__m128)_mm_loadu_si128(a2));
        v114 = v110;
        v115 = (__m128)_mm_unpackhi_epi64(v110, v112);
        v116 = (__m128)_mm_unpacklo_epi64(v114, v112);
        v117 = _mm_add_epi32(_mm_load_si128(&v248), v237);
        a3[4] = _mm_xor_ps((__m128)_mm_unpackhi_epi64(v111, v113), (__m128)_mm_loadu_si128(a2 + 4));
        v118 = v117;
        a3[8] = _mm_xor_ps(v116, (__m128)_mm_loadu_si128(a2 + 8));
        v119 = _mm_add_epi32(_mm_load_si128(&v247), v252);
        v120 = _mm_load_si128((const __m128i *)&v249);
        a3[12] = _mm_xor_ps(v115, (__m128)_mm_loadu_si128(a2 + 12));
        v121 = _mm_add_epi32(v120, si128);
        v17 = _mm_load_si128(&v253);
        v122 = _mm_unpackhi_epi32(v117, v121);
        v123 = _mm_add_epi32(_mm_load_si128(&v246), v26);
        v124 = _mm_unpackhi_epi32(v123, v119);
        v125 = _mm_unpacklo_epi32(v123, v119);
        v126 = _mm_unpacklo_epi32(v118, v121);
        a3[1] = _mm_xor_ps((__m128)_mm_unpacklo_epi64(v125, v126), (__m128)_mm_loadu_si128(a2 + 1));
        v127 = v124;
        v128 = (__m128)_mm_unpackhi_epi64(v124, v122);
        v129 = (__m128)_mm_unpacklo_epi64(v127, v122);
        v130 = _mm_add_epi32(_mm_load_si128(&v251), v238);
        a3[5] = _mm_xor_ps((__m128)_mm_unpackhi_epi64(v125, v126), (__m128)_mm_loadu_si128(a2 + 5));
        a3[9] = _mm_xor_ps(v129, (__m128)_mm_loadu_si128(a2 + 9));
        v131 = _mm_add_epi32(_mm_load_si128(&v250), v234);
        a3[13] = _mm_xor_ps(v128, (__m128)_mm_loadu_si128(a2 + 13));
        v132 = _mm_add_epi32(v20, v239);
        v133 = _mm_add_epi32(v17, v34);
        v134 = _mm_unpacklo_epi32(v130, v132);
        v135 = _mm_unpacklo_epi32(v133, v131);
        v136 = _mm_unpackhi_epi32(v130, v132);
        v21 = _mm_load_si128(&v257);
        v22 = _mm_load_si128(&v258);
        a3[2] = _mm_xor_ps((__m128)_mm_unpacklo_epi64(v135, v134), (__m128)_mm_loadu_si128(a2 + 2));
        v137 = _mm_unpackhi_epi32(v133, v131);
        v138 = (__m128)_mm_unpackhi_epi64(v137, v136);
        a3[6] = _mm_xor_ps((__m128)_mm_unpackhi_epi64(v135, v134), (__m128)_mm_loadu_si128(a2 + 6));
        v139 = _mm_xor_ps((__m128)_mm_unpacklo_epi64(v137, v136), (__m128)_mm_loadu_si128(a2 + 10));
        v140 = _mm_add_epi32(v21, v37);
        v16 = (__m128)_mm_load_si128((const __m128i *)&v249);
        a3[10] = v139;
        v141 = _mm_add_epi32(_mm_load_si128(&v256), v41);
        v15 = _mm_load_si128(&v248);
        a3[14] = _mm_xor_ps(v138, (__m128)_mm_loadu_si128(a2 + 14));
        v142 = _mm_add_epi32(v22, v85);
        v18 = _mm_load_si128(&v250);
        v143 = _mm_add_epi32(_mm_load_si128(&v255), v40);
        v19 = _mm_load_si128(&v251);
        v144 = _mm_unpacklo_epi32(v143, v141);
        v145 = _mm_unpackhi_epi32(v143, v141);
        v146 = _mm_unpacklo_epi32(v140, v142);
        v147 = _mm_unpackhi_epi32(v140, v142);
        v148 = _mm_xor_ps((__m128)_mm_unpacklo_epi64(v144, v146), (__m128)_mm_loadu_si128(a2 + 3));
        v149 = (__m128)_mm_unpackhi_epi64(v144, v146);
        v11 = _mm_load_si128(&v244);
        a3[3] = v148;
        v150 = v145;
        v151 = (__m128)_mm_unpackhi_epi64(v145, v147);
        v152 = (__m128)_mm_unpacklo_epi64(v150, v147);
        v13 = _mm_load_si128(&v246);
        a3[7] = _mm_xor_ps(v149, (__m128)_mm_loadu_si128(a2 + 7));
        v12 = _mm_load_si128(&v245);
        a3[11] = _mm_xor_ps(v152, (__m128)_mm_loadu_si128(a2 + 11));
        v153 = (__m128)_mm_loadu_si128(a2 + 15);
        a2 += 16;
        v10 = _mm_load_si128(&v243);
        v154 = _mm_xor_ps(v151, v153);
        v9 = _mm_load_si128(&v242);
        a3[15] = v154;
        a3 += 16;
        v14 = _mm_load_si128(&v247);
        --v8;
      }
      while ( v8 );
    }
    if ( v4 >= 0x40 )
    {
      v155 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C9890);
      v156 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C98A0);
      v157 = v4 >> 6;
      v4 += -64LL * (v4 >> 6);
      do
      {
        v158 = _mm_loadu_si128(a1);
        v159 = 10;
        v160 = _mm_loadu_si128(a1 + 1);
        v161 = _mm_loadu_si128(a1 + 2);
        v162 = _mm_loadu_si128(a1 + 3);
        v163 = v158;
        v164 = v160;
        v165 = v161;
        v166 = v162;
        do
        {
          v167 = _mm_add_epi32(v164, v163);
          v168 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v166, (__m128)v167), v155);
          v169 = _mm_add_epi32(v168, v165);
          v170 = (__m128i)_mm_xor_ps((__m128)v169, (__m128)v164);
          v171 = (__m128i)_mm_xor_ps((__m128)_mm_srli_epi32(v170, 0x14u), (__m128)_mm_slli_epi32(v170, 0xCu));
          v172 = _mm_add_epi32(v171, v167);
          v173 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v168, (__m128)v172), v156);
          v174 = _mm_add_epi32(v173, v169);
          v175 = (__m128i)_mm_xor_ps((__m128)v174, (__m128)v171);
          v176 = (__m128i)_mm_xor_ps((__m128)_mm_srli_epi32(v175, 0x19u), (__m128)_mm_slli_epi32(v175, 7u));
          v177 = _mm_add_epi32(_mm_shuffle_epi32(v172, 147), v176);
          v178 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)_mm_shuffle_epi32(v173, 78), (__m128)v177), v155);
          v179 = _mm_add_epi32(_mm_shuffle_epi32(v174, 57), v178);
          v180 = (__m128i)_mm_xor_ps((__m128)v179, (__m128)v176);
          v181 = (__m128i)_mm_xor_ps((__m128)_mm_srli_epi32(v180, 0x14u), (__m128)_mm_slli_epi32(v180, 0xCu));
          v182 = _mm_add_epi32(v181, v177);
          v163 = _mm_shuffle_epi32(v182, 57);
          v183 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v178, (__m128)v182), v156);
          v184 = _mm_add_epi32(v183, v179);
          v166 = _mm_shuffle_epi32(v183, 78);
          v165 = _mm_shuffle_epi32(v184, 147);
          v185 = (__m128i)_mm_xor_ps((__m128)v184, (__m128)v181);
          v164 = (__m128i)_mm_xor_ps((__m128)_mm_srli_epi32(v185, 0x19u), (__m128)_mm_slli_epi32(v185, 7u));
          --v159;
        }
        while ( v159 );
        v186 = _mm_xor_ps((__m128)_mm_add_epi32(v161, v165), (__m128)_mm_loadu_si128(a2 + 2));
        v187 = _mm_xor_ps((__m128)_mm_add_epi32(v162, v166), (__m128)_mm_loadu_si128(a2 + 3));
        v188 = (__m128)_mm_loadu_si128(a2);
        a3[1] = _mm_xor_ps((__m128)_mm_add_epi32(v160, v164), (__m128)_mm_loadu_si128(a2 + 1));
        a3[2] = v186;
        a3[3] = v187;
        *a3 = _mm_xor_ps((__m128)_mm_add_epi32(v158, v163), v188);
        v189 = a1[3].m128i_i32[1];
        v190 = a1[3].m128i_i32[0]++ == -1;
        v191 = v189 + 1;
        if ( !v190 )
          v191 = v189;
        a3 += 4;
        a2 += 4;
        a1[3].m128i_i32[1] = v191;
        --v157;
      }
      while ( v157 );
    }
    if ( v4 )
    {
      v192 = _mm_loadu_si128(a1);
      v193 = _mm_loadu_si128(a1 + 1);
      v194 = _mm_loadu_si128(a1 + 2);
      v195 = _mm_loadu_si128(a1 + 3);
      v196 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C9890);
      v197 = v192;
      v198 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C98A0);
      v199 = v193;
      v200 = v194;
      v201 = v195;
      do
      {
        v202 = _mm_add_epi32(v199, v197);
        v203 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v201, (__m128)v202), v196);
        v204 = _mm_add_epi32(v203, v200);
        v205 = (__m128i)_mm_xor_ps((__m128)v204, (__m128)v199);
        v206 = (__m128i)_mm_xor_ps((__m128)_mm_srli_epi32(v205, 0x14u), (__m128)_mm_slli_epi32(v205, 0xCu));
        v207 = _mm_add_epi32(v206, v202);
        v208 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v203, (__m128)v207), v198);
        v209 = _mm_add_epi32(v208, v204);
        v210 = (__m128i)_mm_xor_ps((__m128)v209, (__m128)v206);
        v211 = (__m128i)_mm_xor_ps((__m128)_mm_srli_epi32(v210, 0x19u), (__m128)_mm_slli_epi32(v210, 7u));
        v212 = _mm_add_epi32(_mm_shuffle_epi32(v207, 147), v211);
        v213 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)_mm_shuffle_epi32(v208, 78), (__m128)v212), v196);
        v214 = _mm_add_epi32(_mm_shuffle_epi32(v209, 57), v213);
        v215 = (__m128i)_mm_xor_ps((__m128)v214, (__m128)v211);
        v216 = (__m128i)_mm_xor_ps((__m128)_mm_srli_epi32(v215, 0x14u), (__m128)_mm_slli_epi32(v215, 0xCu));
        v217 = _mm_add_epi32(v216, v212);
        v197 = _mm_shuffle_epi32(v217, 57);
        v218 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v213, (__m128)v217), v198);
        v219 = _mm_add_epi32(v218, v214);
        v201 = _mm_shuffle_epi32(v218, 78);
        v220 = (__m128)v219;
        v200 = _mm_shuffle_epi32(v219, 147);
        v221 = (__m128i)_mm_xor_ps(v220, (__m128)v216);
        v199 = (__m128i)_mm_xor_ps((__m128)_mm_srli_epi32(v221, 0x19u), (__m128)_mm_slli_epi32(v221, 7u));
        --v7;
      }
      while ( v7 );
      v222 = 0;
      v259[0] = _mm_add_epi32(v192, v197);
      v259[1] = _mm_add_epi32(v193, v199);
      v259[2] = _mm_add_epi32(v194, v200);
      v259[3] = _mm_add_epi32(v201, v195);
      v223 = 0;
      if ( v4 >= 8 )
      {
        v224 = (unsigned int)(v4 - 1);
        v225 = (unsigned __int64)a3 + v224;
        if ( (a3 > (__m128 *)((char *)v259 + v224) || v225 < (unsigned __int64)v259)
          && (a3 > (__m128 *)&a2->m128i_i8[v224] || v225 < (unsigned __int64)a2) )
        {
          if ( v4 < 0x40 )
            goto LABEL_27;
          v226 = v4 & 0x3F;
          v227 = 2;
          do
          {
            v228 = v227 * 16 - 16;
            v223 += 64;
            v229 = (__m128)_mm_loadu_si128((const __m128i *)((char *)a2 + v228));
            *(__m128 *)((char *)a3 + v222) = _mm_xor_ps(
                                               (__m128)_mm_loadu_si128((const __m128i *)((char *)a2 + v222)),
                                               (__m128)_mm_loadu_si128((const __m128i *)((char *)v259 + v222)));
            v222 = v223;
            *(__m128 *)((char *)a3 + v228) = _mm_xor_ps(
                                               (__m128)_mm_loadu_si128((const __m128i *)((char *)v259 + v228)),
                                               v229);
            a3[v227] = _mm_xor_ps(
                         (__m128)_mm_loadu_si128((const __m128i *)&v259[v227]),
                         (__m128)_mm_loadu_si128(&a2[v227]));
            v230 = v227 * 16 + 16;
            v227 += 4;
            *(__m128 *)((char *)a3 + v230) = _mm_xor_ps(
                                               (__m128)_mm_loadu_si128((const __m128i *)((char *)v259 + v230)),
                                               (__m128)_mm_loadu_si128((const __m128i *)((char *)a2 + v230)));
          }
          while ( v223 < v4 - v226 );
          if ( v226 >= 8 )
          {
LABEL_27:
            v231 = v223;
            do
            {
              v223 += 8;
              *(unsigned __int64 *)((char *)a3->m128_u64 + v231) = *(__int64 *)((char *)a2->m128i_i64 + v231)
                                                                 ^ *(_QWORD *)((char *)v259 + v231);
              v231 = v223;
            }
            while ( v223 < (v4 & 0xFFFFFFFFFFFFFFF8uLL) );
          }
        }
      }
      for ( i = v223; v223 < v4; i = v223 )
      {
        ++v223;
        a3->m128_i8[i] = *((_BYTE *)v259 + i) ^ a2->m128i_i8[i];
      }
      sub_1E5DD05D0D0(v259, 0x40u);
    }
  }
}

