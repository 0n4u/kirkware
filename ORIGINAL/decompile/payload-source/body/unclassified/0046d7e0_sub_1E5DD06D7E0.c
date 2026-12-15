// RVA 0x46d7e0  size 2025 B  kind function
// class -
// symbol sub_1E5DD06D7E0  category unclassified
// body is Hex-Rays output, unmodified: 0046d7e0.c
// RVA 0x46D7E0  EA 0x1E5DD06D7E0  size 2025
// name sub_1E5DD06D7E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD06D7E0(__m128i *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r14d
  unsigned int v4; // r10d
  _BYTE *v5; // r15
  __m128i *v7; // r9
  __int64 v8; // rax
  __m128 v9; // xmm1
  __m128i si128; // xmm14
  unsigned int v11; // r13d
  __m128i v12; // xmm15
  int v13; // eax
  __m128i v14; // xmm9
  __m128i v15; // xmm5
  __m128i v16; // xmm10
  __m128i v17; // xmm4
  __m128i v18; // xmm5
  __m128i v19; // xmm4
  __m128i v20; // xmm13
  __m128i v21; // xmm3
  __m128i v22; // xmm12
  __m128i v23; // xmm2
  __m128i v24; // xmm3
  __m128i v25; // xmm9
  __m128i v26; // xmm2
  __m128i v27; // xmm7
  __m128i v28; // xmm10
  __m128i v29; // xmm7
  __m128i v30; // xmm5
  __m128i v31; // xmm13
  __m128i v32; // xmm8
  __m128i v33; // xmm5
  __m128i v34; // xmm12
  __m128i v35; // xmm6
  __m128i v36; // xmm8
  __m128i v37; // xmm0
  __m128i v38; // xmm6
  __m128i v39; // xmm10
  __m128i v40; // xmm1
  __m128i v41; // xmm11
  __m128i v42; // xmm2
  __m128i v43; // xmm11
  __m128i v44; // xmm3
  __m128i v45; // xmm4
  __m128i v46; // xmm3
  __m128i v47; // xmm4
  __m128i v48; // xmm9
  __m128i v49; // xmm10
  __m128i v50; // xmm0
  __m128i v51; // xmm5
  __m128i v52; // xmm6
  __m128i v53; // xmm5
  __m128i v54; // xmm11
  __m128i v55; // xmm6
  __m128i v56; // xmm7
  __m128i v57; // xmm2
  __m128i v58; // xmm7
  __m128 v59; // xmm2
  __m128i v60; // xmm1
  __m128i v61; // xmm10
  __m128 v62; // xmm1
  __m128i v63; // xmm4
  __m128i v64; // xmm9
  __m128i v65; // xmm3
  __m128 v66; // xmm4
  __m128i v67; // xmm11
  __m128i v68; // xmm2
  __m128 v69; // xmm3
  __m128i v70; // xmm7
  __m128i v71; // xmm1
  __m128i *v72; // rdx
  __m128 *v73; // rax
  __int64 v74; // r8
  __m128i v75; // xmm3
  __m128i v76; // xmm2
  __m128i v77; // xmm8
  __m128i v78; // xmm9
  __m128i v79; // xmm8
  __m128i v80; // xmm9
  __m128i v81; // xmm4
  __m128i v82; // xmm0
  __m128i v83; // xmm7
  __m128i v84; // xmm5
  __m128i v85; // xmm1
  __m128i v86; // xmm0
  __m128i v87; // xmm7
  __m128i v88; // xmm1
  __m128i v89; // xmm6
  __m128i v90; // xmm1
  __m128i v91; // xmm3
  __m128i v92; // xmm12
  __m128i v93; // xmm10
  __m128i v94; // xmm12
  __m128i v95; // xmm10
  __m128i v96; // xmm8
  __m128i v97; // xmm2
  __m128i v98; // xmm0
  __m128i v99; // xmm9
  __m128i v100; // xmm0
  __m128i v101; // xmm1
  __m128i v102; // xmm7
  __m128i v103; // xmm3
  __m128i v104; // xmm0
  __m128i v105; // xmm11
  __m128i v106; // xmm4
  __m128i v107; // xmm11
  __m128i v108; // xmm0
  __m128 v109; // xmm1
  __m128i v110; // xmm5
  __m128i v111; // xmm12
  __m128i v112; // xmm2
  __m128i v113; // xmm5
  __m128i v114; // xmm3
  __m128i v115; // xmm1
  __m128i v116; // xmm6
  __m128i v117; // xmm1
  __m128i v118; // xmm6
  __m128i v119; // xmm11
  __m128i v120; // xmm0
  __m128i v121; // xmm8
  __m128 v122; // xmm9
  __m128i v123; // xmm7
  __m128i v124; // xmm9
  __m128 v125; // xmm7
  __m128i v126; // xmm4
  __m128i v127; // xmm7
  __m128 v128; // xmm4
  __m128i v129; // xmm11
  __m128i v130; // xmm3
  __m128i v131; // xmm2
  __m128 v132; // xmm3
  __m128i v133; // xmm8
  __m128i v134; // xmm1
  unsigned int v135; // eax
  __m128 v136; // xmm0
  __int64 result; // rax
  _BYTE v138[1024]; // [rsp+0h] [rbp-4E8h] BYREF

  v3 = 0;
  v4 = 0;
  v5 = (_BYTE *)(v138 - (_BYTE *)a1);
  v7 = a1;
  do
  {
    ++v7;
    v8 = 16 * v4++;
    v9 = _mm_xor_ps((__m128)_mm_loadu_si128((const __m128i *)(v8 + a2)), (__m128)v7[-1]);
    v7[-1] = (__m128i)v9;
    *(__m128 *)&v5[(_QWORD)v7 - 16] = _mm_xor_ps((__m128)_mm_loadu_si128((const __m128i *)(v8 + a3)), v9);
  }
  while ( v4 < 0x40 );
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C9790);
  v11 = 0;
  v12 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C9780);
  do
  {
    v13 = 8 * v11;
    v14 = _mm_loadu_si128(&a1[8 * v11 + 2]);
    v15 = _mm_mul_epu32(v14, a1[8 * v11]);
    v16 = _mm_loadu_si128(&a1[8 * v11 + 3]);
    v17 = _mm_mul_epu32(v16, a1[8 * v11 + 1]);
    v18 = _mm_add_epi64(_mm_add_epi64(v15, v15), _mm_add_epi64(v14, a1[8 * v11]));
    v19 = _mm_add_epi64(_mm_add_epi64(v17, v17), _mm_add_epi64(v16, a1[8 * v11 + 1]));
    v20 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)v18, (__m128)a1[8 * v11 + 6]), 177);
    v21 = _mm_mul_epu32(v20, a1[8 * v11 + 4]);
    v22 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)v19, (__m128)a1[8 * v11 + 7]), 177);
    v23 = _mm_mul_epu32(v22, a1[8 * v11 + 5]);
    v24 = _mm_add_epi64(_mm_add_epi64(v21, v21), _mm_add_epi64(v20, a1[8 * v11 + 4]));
    v25 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v14, (__m128)v24), si128);
    v26 = _mm_add_epi64(_mm_add_epi64(v23, v23), _mm_add_epi64(v22, a1[8 * v11 + 5]));
    v27 = _mm_mul_epu32(v18, v25);
    v28 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v16, (__m128)v26), si128);
    v29 = _mm_add_epi64(_mm_add_epi64(v27, v27), _mm_add_epi64(v18, v25));
    v30 = _mm_mul_epu32(v19, v28);
    v31 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v20, (__m128)v29), v12);
    v32 = _mm_mul_epu32(v24, v31);
    v33 = _mm_add_epi64(_mm_add_epi64(v30, v30), _mm_add_epi64(v19, v28));
    v34 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v22, (__m128)v33), v12);
    v35 = _mm_mul_epu32(v26, v34);
    v36 = _mm_add_epi64(_mm_add_epi64(v32, v32), _mm_add_epi64(v24, v31));
    v37 = (__m128i)_mm_xor_ps((__m128)v36, (__m128)v25);
    v38 = _mm_add_epi64(_mm_add_epi64(v35, v35), _mm_add_epi64(v26, v34));
    v39 = (__m128i)_mm_xor_ps((__m128)v28, (__m128)v38);
    v40 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v37, v37), (__m128)_mm_srli_epi64(v37, 0x3Fu));
    v41 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v39, v39), (__m128)_mm_srli_epi64(v39, 0x3Fu));
    v42 = _mm_alignr_epi8(v40, v41, 8);
    v43 = _mm_alignr_epi8(v41, v40, 8);
    v44 = _mm_mul_epu32(v33, v42);
    v45 = _mm_mul_epu32(v29, v43);
    v46 = _mm_add_epi64(_mm_add_epi64(v44, v44), _mm_add_epi64(v33, v42));
    v47 = _mm_add_epi64(_mm_add_epi64(v45, v45), _mm_add_epi64(v29, v43));
    v48 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)v46, (__m128)_mm_alignr_epi8(v34, v31, 8)), 177);
    v49 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v31, v34, 8), (__m128)v47), 177);
    v50 = _mm_add_epi64(v49, v38);
    v51 = _mm_mul_epu32(v49, v38);
    v52 = _mm_mul_epu32(v48, v36);
    v53 = _mm_add_epi64(_mm_add_epi64(v51, v51), v50);
    v54 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v43, (__m128)v53), si128);
    v55 = _mm_add_epi64(_mm_add_epi64(v52, v52), _mm_add_epi64(v48, v36));
    v56 = (__m128i)_mm_xor_ps((__m128)v55, (__m128)v42);
    v57 = _mm_mul_epu32(v47, v54);
    v58 = _mm_shuffle_epi8(v56, si128);
    v59 = (__m128)_mm_add_epi64(_mm_add_epi64(v57, v57), _mm_add_epi64(v47, v54));
    v60 = _mm_mul_epu32(v58, v46);
    a1[8 * v11] = (__m128i)v59;
    v61 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v49, v59), v12);
    v62 = (__m128)_mm_add_epi64(_mm_add_epi64(v60, v60), _mm_add_epi64(v58, v46));
    v63 = _mm_mul_epu32(v61, v53);
    v64 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v48, v62), v12);
    a1[v13 + 1] = (__m128i)v62;
    v65 = _mm_mul_epu32(v64, v55);
    v66 = (__m128)_mm_add_epi64(_mm_add_epi64(v63, v63), _mm_add_epi64(v61, v53));
    v67 = (__m128i)_mm_xor_ps((__m128)v54, v66);
    v68 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v67, v67), (__m128)_mm_srli_epi64(v67, 0x3Fu));
    v69 = (__m128)_mm_add_epi64(_mm_add_epi64(v65, v65), _mm_add_epi64(v64, v55));
    v70 = (__m128i)_mm_xor_ps((__m128)v58, v69);
    a1[v13 + 4] = (__m128i)v69;
    v71 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v70, v70), (__m128)_mm_srli_epi64(v70, 0x3Fu));
    a1[v13 + 5] = (__m128i)v66;
    ++v11;
    a1[v13 + 2] = _mm_alignr_epi8(v68, v71, 8);
    a1[v13 + 7] = _mm_alignr_epi8(v61, v64, 8);
    a1[v13 + 3] = _mm_alignr_epi8(v71, v68, 8);
    a1[v13 + 6] = _mm_alignr_epi8(v64, v61, 8);
  }
  while ( v11 < 8 );
  v72 = a1;
  v73 = (__m128 *)&a1[16];
  v74 = 8;
  do
  {
    v75 = _mm_loadu_si128((const __m128i *)v73);
    v76 = _mm_loadu_si128((const __m128i *)&v73[8]);
    v77 = _mm_mul_epu32(v75, *v72);
    v78 = _mm_mul_epu32(v76, (__m128i)v73[-8]);
    v79 = _mm_add_epi64(_mm_add_epi64(v77, v77), _mm_add_epi64(v75, *v72));
    v80 = _mm_add_epi64(_mm_add_epi64(v78, v78), _mm_add_epi64(v76, (__m128i)v73[-8]));
    v81 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)v79, v73[32]), 177);
    v82 = _mm_loadu_si128((const __m128i *)&v73[16]);
    v83 = _mm_add_epi64(v81, v82);
    v84 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)v80, v73[40]), 177);
    v85 = _mm_mul_epu32(v81, v82);
    v86 = _mm_loadu_si128((const __m128i *)&v73[24]);
    v87 = _mm_add_epi64(v83, _mm_add_epi64(v85, v85));
    v88 = _mm_mul_epu32(v84, v86);
    v89 = _mm_add_epi64(_mm_add_epi64(v84, v86), _mm_add_epi64(v88, v88));
    v90 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v87, (__m128)v75), si128);
    v91 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v89, (__m128)v76), si128);
    v92 = _mm_mul_epu32(v90, v79);
    v93 = _mm_mul_epu32(v80, v91);
    v94 = _mm_add_epi64(_mm_add_epi64(v92, v92), _mm_add_epi64(v90, v79));
    v95 = _mm_add_epi64(_mm_add_epi64(v93, v93), _mm_add_epi64(v80, v91));
    v96 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v94, (__m128)v81), v12);
    v97 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v95, (__m128)v84), v12);
    v98 = _mm_mul_epu32(v96, v87);
    v99 = _mm_add_epi64(_mm_add_epi64(v96, v87), _mm_add_epi64(v98, v98));
    v100 = _mm_mul_epu32(v97, v89);
    v101 = (__m128i)_mm_xor_ps((__m128)v90, (__m128)v99);
    v102 = _mm_add_epi64(_mm_add_epi64(v97, v89), _mm_add_epi64(v100, v100));
    v103 = (__m128i)_mm_xor_ps((__m128)v91, (__m128)v102);
    v104 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v101, v101), (__m128)_mm_srli_epi64(v101, 0x3Fu));
    v105 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v103, v103), (__m128)_mm_srli_epi64(v103, 0x3Fu));
    v106 = _mm_alignr_epi8(v104, v105, 8);
    v107 = _mm_alignr_epi8(v105, v104, 8);
    v108 = _mm_mul_epu32(v94, v107);
    v109 = (__m128)_mm_alignr_epi8(v97, v96, 8);
    v110 = _mm_mul_epu32(v95, v106);
    v111 = _mm_add_epi64(_mm_add_epi64(v94, v107), _mm_add_epi64(v108, v108));
    v112 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v96, v97, 8), (__m128)v111), 177);
    v113 = _mm_add_epi64(_mm_add_epi64(v110, v110), _mm_add_epi64(v95, v106));
    v114 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)v113, v109), 177);
    v115 = _mm_mul_epu32(v102, v112);
    v116 = _mm_mul_epu32(v99, v114);
    v117 = _mm_add_epi64(_mm_add_epi64(v115, v115), _mm_add_epi64(v102, v112));
    v118 = _mm_add_epi64(_mm_add_epi64(v116, v116), _mm_add_epi64(v99, v114));
    v119 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v107, (__m128)v117), si128);
    v120 = _mm_mul_epu32(v119, v111);
    v121 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v118, (__m128)v106), si128);
    v122 = (__m128)_mm_add_epi64(_mm_add_epi64(v119, v111), _mm_add_epi64(v120, v120));
    v123 = _mm_mul_epu32(v121, v113);
    *v72 = (__m128i)v122;
    v124 = _mm_shuffle_epi8((__m128i)_mm_xor_ps(v122, (__m128)v112), v12);
    v125 = (__m128)_mm_add_epi64(_mm_add_epi64(v123, v123), _mm_add_epi64(v121, v113));
    v126 = _mm_mul_epu32(v124, v117);
    v73[-8] = v125;
    v127 = _mm_shuffle_epi8((__m128i)_mm_xor_ps(v125, (__m128)v114), v12);
    v128 = (__m128)_mm_add_epi64(_mm_add_epi64(v126, v126), _mm_add_epi64(v124, v117));
    v129 = (__m128i)_mm_xor_ps((__m128)v119, v128);
    v130 = _mm_mul_epu32(v127, v118);
    v73[24] = v128;
    v131 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v129, v129), (__m128)_mm_srli_epi64(v129, 0x3Fu));
    v132 = (__m128)_mm_add_epi64(_mm_add_epi64(v130, v130), _mm_add_epi64(v127, v118));
    v133 = (__m128i)_mm_xor_ps((__m128)v121, v132);
    v73[16] = v132;
    v134 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v133, v133), (__m128)_mm_srli_epi64(v133, 0x3Fu));
    v73[8] = (__m128)_mm_alignr_epi8(v134, v131, 8);
    *(__m128i *)v73++ = _mm_alignr_epi8(v131, v134, 8);
    ++v72;
    v73[39] = (__m128)_mm_alignr_epi8(v124, v127, 8);
    v73[31] = (__m128)_mm_alignr_epi8(v127, v124, 8);
    --v74;
  }
  while ( v74 );
  do
  {
    v135 = v3;
    v136 = _mm_xor_ps((__m128)_mm_loadu_si128((const __m128i *)&v5[(_QWORD)a1]), *(__m128 *)a1);
    ++v3;
    result = 16 * v135;
    *a1++ = (__m128i)v136;
    *(__m128 *)(result + a3) = v136;
  }
  while ( v3 < 0x40 );
  return result;
}

