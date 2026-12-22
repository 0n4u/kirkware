// RVA 0x46D000  EA 0x1E5DD06D000  size 2001
// name sub_1E5DD06D000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD06D000(__m128 *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r14d
  unsigned int v4; // r10d
  _BYTE *v5; // r15
  __m128 *v7; // r9
  __int64 v8; // rax
  __m128 v9; // xmm0
  __m128i si128; // xmm13
  unsigned int v11; // r13d
  __m128i v12; // xmm14
  int v13; // eax
  __m128 v14; // xmm5
  __m128i v15; // xmm7
  __m128 v16; // xmm2
  __m128i v17; // xmm6
  __m128 v18; // xmm7
  __m128 v19; // xmm6
  __m128 v20; // xmm12
  __m128i v21; // xmm1
  __m128 v22; // xmm10
  __m128 v23; // xmm4
  __m128i v24; // xmm1
  __m128 v25; // xmm3
  __m128 v26; // xmm1
  __m128 v27; // xmm5
  __m128i v28; // xmm0
  __m128i v29; // xmm8
  __m128i v30; // xmm7
  __m128 v31; // xmm8
  __m128 v32; // xmm7
  __m128i v33; // xmm10
  __m128i v34; // xmm12
  __m128i v35; // xmm6
  __m128i v36; // xmm9
  __m128 v37; // xmm6
  __m128 v38; // xmm9
  __m128i v39; // xmm5
  __m128i v40; // xmm1
  __m128i v41; // xmm0
  __m128i v42; // xmm11
  __m128 v43; // xmm2
  __m128 v44; // xmm11
  __m128i v45; // xmm3
  __m128i v46; // xmm4
  __m128 v47; // xmm3
  __m128 v48; // xmm4
  __m128 v49; // xmm8
  __m128 v50; // xmm10
  __m128i v51; // xmm0
  __m128i v52; // xmm5
  __m128i v53; // xmm6
  __m128 v54; // xmm5
  __m128 v55; // xmm11
  __m128 v56; // xmm6
  __m128i v57; // xmm7
  __m128i v58; // xmm2
  __m128 v59; // xmm7
  __m128 v60; // xmm2
  __m128i v61; // xmm1
  __m128i v62; // xmm10
  __m128 v63; // xmm1
  __m128i v64; // xmm4
  __m128i v65; // xmm8
  __m128i v66; // xmm3
  __m128 v67; // xmm4
  __m128i v68; // xmm11
  __m128 v69; // xmm3
  __m128i v70; // xmm7
  __m128i v71; // xmm2
  __m128i v72; // xmm1
  __m128i *v73; // rdx
  __m128 *v74; // rax
  __int64 v75; // r8
  __m128 v76; // xmm3
  __m128 v77; // xmm2
  __m128i v78; // xmm9
  __m128i v79; // xmm8
  __m128 v80; // xmm8
  __m128 v81; // xmm12
  __m128 v82; // xmm4
  __m128i v83; // xmm0
  __m128i v84; // xmm7
  __m128 v85; // xmm5
  __m128i v86; // xmm1
  __m128i v87; // xmm0
  __m128 v88; // xmm7
  __m128i v89; // xmm1
  __m128 v90; // xmm6
  __m128 v91; // xmm1
  __m128 v92; // xmm3
  __m128i v93; // xmm9
  __m128i v94; // xmm12
  __m128 v95; // xmm12
  __m128i v96; // xmm9
  __m128 v97; // xmm9
  __m128i v98; // xmm8
  __m128i v99; // xmm2
  __m128i v100; // xmm0
  __m128 v101; // xmm10
  __m128i v102; // xmm0
  __m128i v103; // xmm1
  __m128 v104; // xmm7
  __m128i v105; // xmm3
  __m128i v106; // xmm0
  __m128i v107; // xmm11
  __m128 v108; // xmm4
  __m128 v109; // xmm11
  __m128 v110; // xmm1
  __m128i v111; // xmm3
  __m128i v112; // xmm0
  __m128 v113; // xmm3
  __m128 v114; // xmm12
  __m128i v115; // xmm8
  __m128 v116; // xmm2
  __m128 v117; // xmm9
  __m128i v118; // xmm6
  __m128i v119; // xmm5
  __m128 v120; // xmm6
  __m128 v121; // xmm5
  __m128 v122; // xmm11
  __m128 v123; // xmm8
  __m128i v124; // xmm0
  __m128 v125; // xmm1
  __m128i v126; // xmm0
  __m128i v127; // xmm9
  __m128 v128; // xmm7
  __m128i v129; // xmm4
  __m128i v130; // xmm7
  __m128 v131; // xmm4
  __m128i v132; // xmm11
  __m128i v133; // xmm3
  __m128i v134; // xmm2
  __m128 v135; // xmm3
  __m128i v136; // xmm8
  __m128i v137; // xmm1
  unsigned int v138; // eax
  __m128 v139; // xmm0
  __int64 result; // rax
  _BYTE v141[1024]; // [rsp+0h] [rbp-4D8h] BYREF

  v3 = 0;
  v4 = 0;
  v5 = (_BYTE *)(v141 - (_BYTE *)a1);
  v7 = a1;
  do
  {
    ++v7;
    v8 = 16 * v4++;
    v9 = _mm_xor_ps((__m128)_mm_loadu_si128((const __m128i *)(v8 + a2)), v7[-1]);
    v7[-1] = v9;
    *(__m128 *)&v5[(_QWORD)v7 - 16] = v9;
  }
  while ( v4 < 0x40 );
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C9790);
  v11 = 0;
  v12 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C9780);
  do
  {
    v13 = 8 * v11;
    v14 = (__m128)_mm_loadu_si128((const __m128i *)&a1[8 * v11 + 2]);
    v15 = _mm_mul_epu32((__m128i)v14, (__m128i)a1[8 * v11]);
    v16 = (__m128)_mm_loadu_si128((const __m128i *)&a1[8 * v11 + 3]);
    v17 = _mm_mul_epu32((__m128i)v16, (__m128i)a1[8 * v11 + 1]);
    v18 = (__m128)_mm_add_epi64(_mm_add_epi64(v15, v15), _mm_add_epi64((__m128i)v14, (__m128i)a1[8 * v11]));
    v19 = (__m128)_mm_add_epi64(_mm_add_epi64(v17, v17), _mm_add_epi64((__m128i)v16, (__m128i)a1[8 * v11 + 1]));
    v20 = (__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(v18, a1[8 * v11 + 6]), 177);
    v21 = _mm_mul_epu32((__m128i)v20, (__m128i)a1[8 * v11 + 4]);
    v22 = (__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(v19, a1[8 * v11 + 7]), 177);
    v23 = (__m128)_mm_add_epi64(_mm_add_epi64((__m128i)v20, (__m128i)a1[8 * v11 + 4]), _mm_add_epi64(v21, v21));
    v24 = _mm_mul_epu32((__m128i)v22, (__m128i)a1[8 * v11 + 5]);
    v25 = (__m128)_mm_add_epi64(_mm_add_epi64((__m128i)v22, (__m128i)a1[8 * v11 + 5]), _mm_add_epi64(v24, v24));
    v26 = (__m128)_mm_shuffle_epi8((__m128i)_mm_xor_ps(v23, v14), si128);
    v27 = (__m128)_mm_shuffle_epi8((__m128i)_mm_xor_ps(v25, v16), si128);
    v28 = _mm_add_epi64((__m128i)v26, (__m128i)v18);
    v29 = _mm_mul_epu32((__m128i)v26, (__m128i)v18);
    v30 = _mm_mul_epu32((__m128i)v27, (__m128i)v19);
    v31 = (__m128)_mm_add_epi64(_mm_add_epi64(v29, v29), v28);
    v32 = (__m128)_mm_add_epi64(_mm_add_epi64(v30, v30), _mm_add_epi64((__m128i)v27, (__m128i)v19));
    v33 = _mm_shuffle_epi8((__m128i)_mm_xor_ps(v22, v32), v12);
    v34 = _mm_shuffle_epi8((__m128i)_mm_xor_ps(v20, v31), v12);
    v35 = _mm_mul_epu32((__m128i)v25, v33);
    v36 = _mm_mul_epu32((__m128i)v23, v34);
    v37 = (__m128)_mm_add_epi64(_mm_add_epi64(v35, v35), _mm_add_epi64((__m128i)v25, v33));
    v38 = (__m128)_mm_add_epi64(_mm_add_epi64(v36, v36), _mm_add_epi64((__m128i)v23, v34));
    v39 = (__m128i)_mm_xor_ps(v27, v37);
    v40 = (__m128i)_mm_xor_ps(v26, v38);
    v41 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v40, v40), (__m128)_mm_srli_epi64(v40, 0x3Fu));
    v42 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v39, v39), (__m128)_mm_srli_epi64(v39, 0x3Fu));
    v43 = (__m128)_mm_alignr_epi8(v41, v42, 8);
    v44 = (__m128)_mm_alignr_epi8(v42, v41, 8);
    v45 = _mm_mul_epu32((__m128i)v32, (__m128i)v43);
    v46 = _mm_mul_epu32((__m128i)v31, (__m128i)v44);
    v47 = (__m128)_mm_add_epi64(_mm_add_epi64(v45, v45), _mm_add_epi64((__m128i)v32, (__m128i)v43));
    v48 = (__m128)_mm_add_epi64(_mm_add_epi64(v46, v46), _mm_add_epi64((__m128i)v31, (__m128i)v44));
    v49 = (__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(v47, (__m128)_mm_alignr_epi8(v33, v34, 8)), 177);
    v50 = (__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v34, v33, 8), v48), 177);
    v51 = _mm_add_epi64((__m128i)v50, (__m128i)v37);
    v52 = _mm_mul_epu32((__m128i)v50, (__m128i)v37);
    v53 = _mm_mul_epu32((__m128i)v49, (__m128i)v38);
    v54 = (__m128)_mm_add_epi64(_mm_add_epi64(v52, v52), v51);
    v55 = (__m128)_mm_shuffle_epi8((__m128i)_mm_xor_ps(v44, v54), si128);
    v56 = (__m128)_mm_add_epi64(_mm_add_epi64(v53, v53), _mm_add_epi64((__m128i)v49, (__m128i)v38));
    v57 = (__m128i)_mm_xor_ps(v56, v43);
    v58 = _mm_mul_epu32((__m128i)v48, (__m128i)v55);
    v59 = (__m128)_mm_shuffle_epi8(v57, si128);
    v60 = (__m128)_mm_add_epi64(_mm_add_epi64(v58, v58), _mm_add_epi64((__m128i)v48, (__m128i)v55));
    v61 = _mm_mul_epu32((__m128i)v59, (__m128i)v47);
    a1[8 * v11] = v60;
    v62 = _mm_shuffle_epi8((__m128i)_mm_xor_ps(v50, v60), v12);
    v63 = (__m128)_mm_add_epi64(_mm_add_epi64(v61, v61), _mm_add_epi64((__m128i)v59, (__m128i)v47));
    v64 = _mm_mul_epu32(v62, (__m128i)v54);
    v65 = _mm_shuffle_epi8((__m128i)_mm_xor_ps(v49, v63), v12);
    a1[v13 + 1] = v63;
    v66 = _mm_mul_epu32(v65, (__m128i)v56);
    v67 = (__m128)_mm_add_epi64(_mm_add_epi64(v64, v64), _mm_add_epi64(v62, (__m128i)v54));
    v68 = (__m128i)_mm_xor_ps(v55, v67);
    v69 = (__m128)_mm_add_epi64(_mm_add_epi64(v66, v66), _mm_add_epi64(v65, (__m128i)v56));
    v70 = (__m128i)_mm_xor_ps(v59, v69);
    a1[v13 + 4] = v69;
    v71 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v68, v68), (__m128)_mm_srli_epi64(v68, 0x3Fu));
    v72 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v70, v70), (__m128)_mm_srli_epi64(v70, 0x3Fu));
    a1[v13 + 5] = v67;
    ++v11;
    a1[v13 + 2] = (__m128)_mm_alignr_epi8(v71, v72, 8);
    a1[v13 + 7] = (__m128)_mm_alignr_epi8(v62, v65, 8);
    a1[v13 + 3] = (__m128)_mm_alignr_epi8(v72, v71, 8);
    a1[v13 + 6] = (__m128)_mm_alignr_epi8(v65, v62, 8);
  }
  while ( v11 < 8 );
  v73 = (__m128i *)a1;
  v74 = a1 + 16;
  v75 = 8;
  do
  {
    v76 = (__m128)_mm_loadu_si128((const __m128i *)v74);
    v77 = (__m128)_mm_loadu_si128((const __m128i *)&v74[8]);
    v78 = _mm_mul_epu32((__m128i)v76, *v73);
    v79 = _mm_mul_epu32((__m128i)v77, (__m128i)v74[-8]);
    v80 = (__m128)_mm_add_epi64(_mm_add_epi64(v79, v79), _mm_add_epi64((__m128i)v77, (__m128i)v74[-8]));
    v81 = (__m128)_mm_add_epi64(_mm_add_epi64(v78, v78), _mm_add_epi64((__m128i)v76, *v73));
    v82 = (__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(v81, v74[32]), 177);
    v83 = _mm_loadu_si128((const __m128i *)&v74[16]);
    v84 = _mm_add_epi64((__m128i)v82, v83);
    v85 = (__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(v80, v74[40]), 177);
    v86 = _mm_mul_epu32((__m128i)v82, v83);
    v87 = _mm_loadu_si128((const __m128i *)&v74[24]);
    v88 = (__m128)_mm_add_epi64(v84, _mm_add_epi64(v86, v86));
    v89 = _mm_mul_epu32((__m128i)v85, v87);
    v90 = (__m128)_mm_add_epi64(_mm_add_epi64((__m128i)v85, v87), _mm_add_epi64(v89, v89));
    v91 = (__m128)_mm_shuffle_epi8((__m128i)_mm_xor_ps(v88, v76), si128);
    v92 = (__m128)_mm_shuffle_epi8((__m128i)_mm_xor_ps(v90, v77), si128);
    v93 = _mm_add_epi64((__m128i)v81, (__m128i)v91);
    v94 = _mm_mul_epu32((__m128i)v81, (__m128i)v91);
    v95 = (__m128)_mm_add_epi64(_mm_add_epi64(v94, v94), v93);
    v96 = _mm_mul_epu32((__m128i)v80, (__m128i)v92);
    v97 = (__m128)_mm_add_epi64(_mm_add_epi64(v96, v96), _mm_add_epi64((__m128i)v80, (__m128i)v92));
    v98 = _mm_shuffle_epi8((__m128i)_mm_xor_ps(v95, v82), v12);
    v99 = _mm_shuffle_epi8((__m128i)_mm_xor_ps(v97, v85), v12);
    v100 = _mm_mul_epu32(v98, (__m128i)v88);
    v101 = (__m128)_mm_add_epi64(_mm_add_epi64(v98, (__m128i)v88), _mm_add_epi64(v100, v100));
    v102 = _mm_mul_epu32(v99, (__m128i)v90);
    v103 = (__m128i)_mm_xor_ps(v91, v101);
    v104 = (__m128)_mm_add_epi64(_mm_add_epi64(v99, (__m128i)v90), _mm_add_epi64(v102, v102));
    v105 = (__m128i)_mm_xor_ps(v92, v104);
    v106 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v103, v103), (__m128)_mm_srli_epi64(v103, 0x3Fu));
    v107 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v105, v105), (__m128)_mm_srli_epi64(v105, 0x3Fu));
    v108 = (__m128)_mm_alignr_epi8(v106, v107, 8);
    v109 = (__m128)_mm_alignr_epi8(v107, v106, 8);
    v110 = (__m128)_mm_alignr_epi8(v99, v98, 8);
    v111 = _mm_mul_epu32((__m128i)v97, (__m128i)v108);
    v112 = _mm_mul_epu32((__m128i)v95, (__m128i)v109);
    v113 = (__m128)_mm_add_epi64(_mm_add_epi64(v111, v111), _mm_add_epi64((__m128i)v97, (__m128i)v108));
    v114 = (__m128)_mm_add_epi64(_mm_add_epi64((__m128i)v95, (__m128i)v109), _mm_add_epi64(v112, v112));
    v115 = (__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v98, v99, 8), v114);
    v116 = (__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(v113, v110), 177);
    v117 = (__m128)_mm_shuffle_epi32(v115, 177);
    v118 = _mm_mul_epu32((__m128i)v101, (__m128i)v116);
    v119 = _mm_mul_epu32((__m128i)v117, (__m128i)v104);
    v120 = (__m128)_mm_add_epi64(_mm_add_epi64(v118, v118), _mm_add_epi64((__m128i)v101, (__m128i)v116));
    v121 = (__m128)_mm_add_epi64(_mm_add_epi64(v119, v119), _mm_add_epi64((__m128i)v117, (__m128i)v104));
    v122 = (__m128)_mm_shuffle_epi8((__m128i)_mm_xor_ps(v109, v121), si128);
    v123 = (__m128)_mm_shuffle_epi8((__m128i)_mm_xor_ps(v120, v108), si128);
    v124 = _mm_mul_epu32((__m128i)v122, (__m128i)v114);
    v125 = (__m128)_mm_add_epi64(_mm_add_epi64((__m128i)v122, (__m128i)v114), _mm_add_epi64(v124, v124));
    v126 = _mm_mul_epu32((__m128i)v123, (__m128i)v113);
    *v73 = (__m128i)v125;
    v127 = _mm_shuffle_epi8((__m128i)_mm_xor_ps(v117, v125), v12);
    v128 = (__m128)_mm_add_epi64(_mm_add_epi64((__m128i)v123, (__m128i)v113), _mm_add_epi64(v126, v126));
    v74[-8] = v128;
    v129 = _mm_mul_epu32(v127, (__m128i)v121);
    v130 = _mm_shuffle_epi8((__m128i)_mm_xor_ps(v128, v116), v12);
    v131 = (__m128)_mm_add_epi64(_mm_add_epi64(v129, v129), _mm_add_epi64(v127, (__m128i)v121));
    v132 = (__m128i)_mm_xor_ps(v122, v131);
    v133 = _mm_mul_epu32(v130, (__m128i)v120);
    v74[24] = v131;
    v134 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v132, v132), (__m128)_mm_srli_epi64(v132, 0x3Fu));
    v135 = (__m128)_mm_add_epi64(_mm_add_epi64(v133, v133), _mm_add_epi64(v130, (__m128i)v120));
    v136 = (__m128i)_mm_xor_ps(v123, v135);
    v74[16] = v135;
    v137 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v136, v136), (__m128)_mm_srli_epi64(v136, 0x3Fu));
    v74[8] = (__m128)_mm_alignr_epi8(v137, v134, 8);
    *(__m128i *)v74++ = _mm_alignr_epi8(v134, v137, 8);
    ++v73;
    v74[39] = (__m128)_mm_alignr_epi8(v127, v130, 8);
    v74[31] = (__m128)_mm_alignr_epi8(v130, v127, 8);
    --v75;
  }
  while ( v75 );
  do
  {
    v138 = v3;
    v139 = _mm_xor_ps((__m128)_mm_loadu_si128((const __m128i *)&v5[(_QWORD)a1]), *a1);
    ++v3;
    result = 16 * v138;
    *a1++ = v139;
    *(__m128 *)(result + a3) = v139;
  }
  while ( v3 < 0x40 );
  return result;
}

