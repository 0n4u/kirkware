// RVA 0x1313c0  size 2100 B  kind function
// class -
// symbol sub_1E5DCD313C0  category unclassified
// body is Hex-Rays output, unmodified: 001313c0.c
// RVA 0x1313C0  EA 0x1E5DCD313C0  size 2100
// name sub_1E5DCD313C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD313C0(_QWORD *a1, int a2, const __m128i *a3)
{
  __m128i v3; // xmm3
  __m128i v4; // xmm5
  __m128i v5; // xmm4
  __m128i v6; // xmm2
  __m128i v7; // xmm6
  __m128i v8; // xmm7
  __m128i v9; // xmm6
  __m128i v10; // xmm10
  __m128i v11; // xmm11
  __m128i v12; // xmm8
  __m128i v13; // xmm15
  __m128i v14; // xmm0
  __m128i v15; // xmm2
  __m128i v16; // xmm1
  __m128i v17; // xmm10
  __m128i v18; // xmm11
  __m128i v19; // xmm13
  __m128i v20; // xmm12
  __m128i v21; // xmm14
  __m128i v22; // xmm6
  __m128i v23; // xmm7
  __m128i v24; // xmm5
  __m128i v25; // xmm0
  __m128i v26; // xmm2
  __m128i v27; // xmm8
  __m128i v28; // xmm1
  __m128i v29; // xmm0
  __m128i v30; // xmm1
  __m128i v31; // xmm2
  __m128i v32; // xmm14
  __m128i v33; // xmm3
  __m128i v34; // xmm11
  __m128i v35; // xmm9
  __m128i v36; // xmm10
  __m128i v37; // xmm13
  __m128i v38; // xmm12
  __m128i si128; // xmm5
  __m128i v40; // xmm8
  __m128i v41; // xmm7
  __m128i v42; // xmm6
  __m128i v43; // xmm4
  __m128i v44; // xmm2
  __m128i v45; // xmm0
  __m128i v46; // xmm8
  __m128i v47; // xmm0
  __m128i v48; // xmm7
  __m128i v49; // xmm4
  __m128i v50; // xmm10
  __m128i v51; // xmm1
  __m128i v52; // xmm10
  __m128i v53; // xmm14
  __m128i v54; // xmm7
  __m128i v55; // xmm0
  __m128i v56; // xmm4
  __m128i v57; // xmm14
  __m128i v58; // xmm3
  __m128i v59; // xmm5
  __m128i v60; // xmm0
  __m128i v61; // xmm1
  __m128i v62; // xmm0
  __m128i v63; // xmm12
  __m128i v64; // xmm2
  __m128i v65; // xmm6
  __m128i v66; // xmm12
  __m128i v67; // xmm10
  __m128i v68; // xmm3
  __m128i v69; // xmm0
  __m128i v70; // xmm2
  __m128i v71; // xmm1
  __m128i v72; // xmm11
  __m128i v73; // xmm6
  __m128i v74; // xmm1
  __m128i v75; // xmm2
  __m128i v76; // xmm14
  __m128i v77; // xmm6
  __m128i v78; // xmm3
  __m128i v79; // xmm7
  __m128i v80; // xmm5
  __m128i v81; // xmm0
  __m128i v82; // xmm4
  __m128i v83; // xmm7
  __m128i v84; // xmm3
  __m128i v85; // xmm11
  __m128i v86; // xmm3
  __m128i v87; // xmm12
  __m128i v88; // xmm1
  __m128i v89; // xmm4
  __m128i v90; // xmm1
  __m128i v91; // xmm0
  __m128i v92; // xmm13
  __m128i v93; // xmm14
  __m128i v94; // xmm9
  __m128i v95; // xmm13
  __m128i v96; // xmm0
  __m128i v97; // xmm3
  __m128i v98; // xmm15
  __m128i v99; // xmm12
  __m128i v100; // xmm10
  __m128i v101; // xmm14
  __m128i v102; // xmm7
  __m128i v103; // xmm11
  __m128i v104; // xmm3
  __m128i v105; // xmm12
  __m128i v106; // xmm6
  __m128i v107; // xmm0
  __m128i v108; // xmm11
  __m128i v109; // xmm1
  __m128i v110; // xmm2
  __m128i v111; // xmm0
  __m128i v112; // xmm11
  __m128i v113; // xmm15
  __m128i v114; // xmm6
  __m128i v115; // xmm8
  __m128i v116; // xmm7
  __m128i v117; // xmm3
  __m128i v118; // xmm8
  __m128i v119; // xmm6
  __m128i v120; // xmm0
  __m128i v121; // xmm5
  __m128i v122; // xmm7
  __m128i v123; // xmm4
  __m128i v124; // xmm11
  __m128i v125; // xmm0
  __m128i v126; // xmm1
  __m128i v127; // xmm12
  __m128i v128; // xmm2
  __m128i v129; // xmm12
  __m128i v130; // xmm9
  __m128i v131; // xmm12
  __m128i v132; // xmm3
  __m128i v133; // xmm15
  __m128i v134; // xmm3
  __m128i v135; // xmm14
  __m128i v136; // xmm9
  __m128i v137; // xmm2
  __m128i v139; // xmm0
  __m128i v140; // xmm11
  __m128i v141; // xmm4
  __m128i v142; // xmm9
  __m128i v143; // xmm12
  __m128i v144; // xmm0
  __m128i v145; // xmm3
  __m128i v146; // xmm4
  __m128i v147; // xmm2
  __m128i v148; // xmm0
  __m128i v149; // xmm1
  _QWORD *v150; // rcx
  __m128i v151; // xmm3
  __m128i v152; // xmm9
  __m128i v153; // xmm2
  __m128i v154; // xmm4
  _QWORD *v155; // rcx
  _QWORD *v156; // rcx
  _QWORD *v157; // rcx
  _QWORD *v158; // rcx
  _QWORD *v159; // rcx
  __m128i v160; // [rsp+0h] [rbp-118h] BYREF
  __m128i v161; // [rsp+10h] [rbp-108h] BYREF
  __m128i v162; // [rsp+20h] [rbp-F8h] BYREF
  __m128i v163; // [rsp+30h] [rbp-E8h] BYREF
  __m128i v164; // [rsp+40h] [rbp-D8h] BYREF
  __m128i v165; // [rsp+50h] [rbp-C8h] BYREF
  __m128i v166; // [rsp+60h] [rbp-B8h]

  v3 = _mm_loadu_si128(a3 + 1);
  v4 = _mm_loadu_si128(a3 + 5);
  v5 = _mm_loadu_si128(a3 + 3);
  v6 = _mm_loadu_si128(a3);
  v7 = _mm_loadu_si128(a3 + 2);
  v8 = _mm_unpackhi_epi16(v7, a3[6]);
  v9 = _mm_unpacklo_epi16(v7, a3[6]);
  v10 = _mm_loadu_si128(a3 + 7);
  v166 = _mm_madd_epi16(v8, (__m128i)xmmword_1E5DD2840C0);
  v11 = v10;
  v12 = _mm_add_epi16(v10, v3);
  v13 = _mm_madd_epi16(v9, (__m128i)xmmword_1E5DD2840C0);
  v14 = _mm_add_epi16(_mm_loadu_si128(a3 + 4), v6);
  v15 = _mm_sub_epi16(v6, a3[4]);
  v164 = _mm_srai_epi32(_mm_unpacklo_epi16((__m128i)0LL, v14), 4u);
  v165 = _mm_srai_epi32(_mm_unpacklo_epi16((__m128i)0LL, v15), 4u);
  v16 = _mm_srai_epi32(_mm_unpackhi_epi16((__m128i)0LL, v14), 4u);
  v17 = _mm_unpacklo_epi16(v10, v5);
  v18 = _mm_unpackhi_epi16(v11, v5);
  v19 = _mm_madd_epi16(v17, (__m128i)xmmword_1E5DD2840A0);
  v20 = _mm_madd_epi16(v18, (__m128i)xmmword_1E5DD2840A0);
  v21 = _mm_unpackhi_epi16((__m128i)0LL, v15);
  v162 = _mm_madd_epi16(v9, (__m128i)xmmword_1E5DD283E40);
  v22 = _mm_unpacklo_epi16(v4, v3);
  v160 = _mm_madd_epi16(v8, (__m128i)xmmword_1E5DD283E40);
  v23 = _mm_unpackhi_epi16(v4, v3);
  v24 = _mm_add_epi16(v4, v5);
  v25 = _mm_unpacklo_epi16(v12, v24);
  v161 = v16;
  v26 = _mm_unpackhi_epi16(v12, v24);
  v27 = _mm_madd_epi16(v26, (__m128i)xmmword_1E5DD2840B0);
  v28 = v25;
  v29 = _mm_madd_epi16(v25, (__m128i)xmmword_1E5DD2840B0);
  v30 = _mm_madd_epi16(v28, (__m128i)xmmword_1E5DD283E80);
  v31 = _mm_madd_epi16(v26, (__m128i)xmmword_1E5DD283E80);
  v32 = _mm_srai_epi32(v21, 4u);
  v33 = _mm_add_epi32(_mm_madd_epi16(v23, (__m128i)xmmword_1E5DD2840E0), v27);
  v34 = _mm_add_epi32(_mm_madd_epi16(v18, (__m128i)xmmword_1E5DD283E60), v27);
  v35 = _mm_add_epi32(_mm_madd_epi16(v22, (__m128i)xmmword_1E5DD2840E0), v29);
  v36 = _mm_add_epi32(_mm_madd_epi16(v17, (__m128i)xmmword_1E5DD283E60), v29);
  v37 = _mm_add_epi32(v19, v30);
  v38 = _mm_add_epi32(v20, v31);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283DC0);
  v40 = _mm_add_epi32(_mm_add_epi32(_mm_load_si128(&v164), v162), si128);
  v41 = _mm_add_epi32(_mm_madd_epi16(v23, (__m128i)xmmword_1E5DD283E70), v31);
  v42 = _mm_add_epi32(_mm_madd_epi16(v22, (__m128i)xmmword_1E5DD283E70), v30);
  v43 = _mm_add_epi32(_mm_add_epi32(_mm_load_si128(&v165), v13), si128);
  v44 = _mm_srai_epi32(_mm_add_epi32(v40, v42), 0xAu);
  v45 = _mm_add_epi32(_mm_add_epi32(_mm_load_si128(&v161), v160), si128);
  v46 = _mm_packs_epi32(_mm_srai_epi32(_mm_sub_epi32(v40, v42), 0xAu), _mm_srai_epi32(_mm_sub_epi32(v45, v41), 0xAu));
  v47 = _mm_srai_epi32(_mm_add_epi32(v45, v41), 0xAu);
  v48 = _mm_add_epi32(v43, v36);
  v49 = _mm_sub_epi32(v43, v36);
  v50 = _mm_sub_epi32(_mm_load_si128(&v165), v13);
  v51 = _mm_add_epi32(_mm_add_epi32(v32, v166), si128);
  v163 = _mm_packs_epi32(v44, v47);
  v52 = _mm_add_epi32(v50, si128);
  v53 = _mm_add_epi32(_mm_sub_epi32(v32, v166), si128);
  v54 = _mm_packs_epi32(_mm_srai_epi32(v48, 0xAu), _mm_srai_epi32(_mm_add_epi32(v51, v34), 0xAu));
  v55 = _mm_add_epi32(v53, v33);
  v56 = _mm_packs_epi32(_mm_srai_epi32(v49, 0xAu), _mm_srai_epi32(_mm_sub_epi32(v51, v34), 0xAu));
  v57 = _mm_sub_epi32(v53, v33);
  v58 = _mm_add_epi32(_mm_sub_epi32(_mm_load_si128(&v164), v162), (__m128i)xmmword_1E5DD283DC0);
  v59 = _mm_packs_epi32(_mm_srai_epi32(_mm_add_epi32(v52, v35), 0xAu), _mm_srai_epi32(v55, 0xAu));
  v60 = _mm_add_epi32(_mm_sub_epi32(_mm_load_si128(&v161), v160), (__m128i)xmmword_1E5DD283DC0);
  v61 = _mm_sub_epi32(v60, v38);
  v62 = _mm_add_epi32(v60, v38);
  v63 = _mm_load_si128(&v163);
  v64 = _mm_packs_epi32(_mm_srai_epi32(_mm_sub_epi32(v58, v37), 0xAu), _mm_srai_epi32(v61, 0xAu));
  v65 = _mm_unpacklo_epi16(v63, v64);
  v66 = _mm_unpackhi_epi16(v63, v64);
  v67 = _mm_packs_epi32(_mm_srai_epi32(_mm_sub_epi32(v52, v35), 0xAu), _mm_srai_epi32(v57, 0xAu));
  v68 = _mm_packs_epi32(_mm_srai_epi32(_mm_add_epi32(v58, v37), 0xAu), _mm_srai_epi32(v62, 0xAu));
  v69 = _mm_unpacklo_epi16(v68, v46);
  v70 = _mm_unpacklo_epi16(v54, v67);
  v71 = _mm_unpacklo_epi16(v59, v56);
  v72 = _mm_unpacklo_epi16(v65, v71);
  v73 = _mm_unpackhi_epi16(v65, v71);
  v74 = _mm_unpacklo_epi16(v70, v69);
  v75 = _mm_unpackhi_epi16(v70, v69);
  v76 = _mm_unpacklo_epi16(v73, v75);
  v77 = _mm_unpackhi_epi16(v73, v75);
  v78 = _mm_unpackhi_epi16(v68, v46);
  v79 = _mm_unpackhi_epi16(v54, v67);
  v80 = _mm_unpackhi_epi16(v59, v56);
  v81 = _mm_unpacklo_epi16(v79, v78);
  v82 = v66;
  v83 = _mm_unpackhi_epi16(v79, v78);
  v84 = v72;
  v85 = _mm_unpackhi_epi16(v72, v74);
  v86 = _mm_unpacklo_epi16(v84, v74);
  v87 = _mm_unpackhi_epi16(v66, v80);
  v88 = _mm_unpacklo_epi16(v82, v80);
  v89 = _mm_unpackhi_epi16(v88, v81);
  v90 = _mm_unpacklo_epi16(v88, v81);
  v91 = _mm_unpacklo_epi16(v87, v83);
  v92 = _mm_unpacklo_epi16(v76, v91);
  v93 = _mm_unpackhi_epi16(v76, v91);
  v94 = _mm_madd_epi16(v92, (__m128i)xmmword_1E5DD2840C0);
  v95 = _mm_madd_epi16(v92, (__m128i)xmmword_1E5DD283E40);
  v96 = _mm_add_epi16(v90, v86);
  v97 = _mm_sub_epi16(v86, v90);
  v98 = _mm_unpackhi_epi16((__m128i)0LL, v96);
  v99 = _mm_unpackhi_epi16(v87, v83);
  v100 = _mm_madd_epi16(v93, (__m128i)xmmword_1E5DD2840C0);
  v101 = _mm_madd_epi16(v93, (__m128i)xmmword_1E5DD283E40);
  v164 = _mm_srai_epi32(_mm_unpacklo_epi16((__m128i)0LL, v97), 4u);
  v102 = _mm_unpacklo_epi16(v89, v85);
  v162 = _mm_unpackhi_epi16(v89, v85);
  v163 = v99;
  v103 = _mm_add_epi16(v85, v99);
  v160 = _mm_srai_epi32(_mm_unpacklo_epi16((__m128i)0LL, v96), 4u);
  v161 = _mm_srai_epi32(_mm_unpackhi_epi16((__m128i)0LL, v97), 4u);
  v104 = _mm_unpacklo_epi16(v99, v77);
  v105 = _mm_unpackhi_epi16(v99, v77);
  v106 = _mm_add_epi16(v77, v89);
  v107 = _mm_unpacklo_epi16(v103, v106);
  v108 = _mm_unpackhi_epi16(v103, v106);
  v109 = _mm_madd_epi16(v107, (__m128i)xmmword_1E5DD283E80);
  v110 = _mm_madd_epi16(v108, (__m128i)xmmword_1E5DD283E80);
  v111 = _mm_madd_epi16(v107, (__m128i)xmmword_1E5DD2840B0);
  v112 = _mm_madd_epi16(v108, (__m128i)xmmword_1E5DD2840B0);
  v113 = _mm_srai_epi32(v98, 4u);
  v165 = v102;
  v114 = v104;
  v115 = v102;
  v116 = _mm_madd_epi16(_mm_load_si128(&v162), (__m128i)xmmword_1E5DD2840E0);
  v166 = _mm_add_epi32(_mm_madd_epi16(v104, (__m128i)xmmword_1E5DD283E60), v111);
  v117 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283E30);
  v118 = _mm_add_epi32(_mm_madd_epi16(v115, (__m128i)xmmword_1E5DD2840E0), v111);
  v119 = _mm_add_epi32(_mm_madd_epi16(v114, (__m128i)xmmword_1E5DD2840A0), v109);
  v120 = _mm_madd_epi16(_mm_load_si128(&v165), (__m128i)xmmword_1E5DD283E70);
  v121 = _mm_add_epi32(_mm_madd_epi16(v105, (__m128i)xmmword_1E5DD2840A0), v110);
  v163 = _mm_add_epi32(_mm_madd_epi16(v105, (__m128i)xmmword_1E5DD283E60), v112);
  v122 = _mm_add_epi32(v116, v112);
  v123 = _mm_add_epi32(_mm_add_epi32(v113, v101), v117);
  v124 = _mm_add_epi32(_mm_add_epi32(_mm_load_si128(&v160), v95), v117);
  v125 = _mm_add_epi32(v120, v109);
  v126 = _mm_madd_epi16(_mm_load_si128(&v162), (__m128i)xmmword_1E5DD283E70);
  v165 = v125;
  v127 = _mm_load_si128(&v164);
  v162 = _mm_add_epi32(v126, v110);
  v128 = _mm_sub_epi32(v127, v94);
  v129 = _mm_add_epi32(v127, v94);
  v130 = v117;
  v131 = _mm_add_epi32(v129, v117);
  v132 = _mm_load_si128(&v161);
  v164 = _mm_add_epi32(v128, v130);
  v133 = _mm_add_epi32(_mm_sub_epi32(v113, v101), v130);
  v134 = _mm_add_epi32(_mm_add_epi32(v132, v100), (__m128i)xmmword_1E5DD283E30);
  v135 = _mm_load_si128(&v164);
  v161 = _mm_add_epi32(_mm_sub_epi32(_mm_load_si128(&v161), v100), v130);
  v160 = _mm_add_epi32(_mm_sub_epi32(_mm_load_si128(&v160), v95), v130);
  v136 = _mm_packus_epi16(
           _mm_packs_epi32(
             _mm_srai_epi32(_mm_add_epi32(v124, v125), 0x11u),
             _mm_srai_epi32(_mm_add_epi32(v123, v162), 0x11u)),
           _mm_packs_epi32(
             _mm_srai_epi32(_mm_add_epi32(v131, v166), 0x11u),
             _mm_srai_epi32(_mm_add_epi32(v134, v163), 0x11u)));
  v137 = _mm_packus_epi16(
           _mm_packs_epi32(
             _mm_srai_epi32(_mm_add_epi32(v135, v118), 0x11u),
             _mm_srai_epi32(_mm_add_epi32(_mm_load_si128(&v161), v122), 0x11u)),
           _mm_packs_epi32(
             _mm_srai_epi32(_mm_add_epi32(_mm_load_si128(&v160), v119), 0x11u),
             _mm_srai_epi32(_mm_add_epi32(v133, v121), 0x11u)));
  v139 = _mm_packus_epi16(
           _mm_packs_epi32(
             _mm_srai_epi32(_mm_sub_epi32(_mm_load_si128(&v160), v119), 0x11u),
             _mm_srai_epi32(_mm_sub_epi32(v133, v121), 0x11u)),
           _mm_packs_epi32(
             _mm_srai_epi32(_mm_sub_epi32(v135, v118), 0x11u),
             _mm_srai_epi32(_mm_sub_epi32(_mm_load_si128(&v161), v122), 0x11u)));
  v140 = _mm_packs_epi32(
           _mm_srai_epi32(_mm_sub_epi32(v124, v165), 0x11u),
           _mm_srai_epi32(_mm_sub_epi32(v123, v162), 0x11u));
  v141 = _mm_unpacklo_epi8(v136, v139);
  v142 = _mm_unpackhi_epi8(v136, v139);
  v143 = _mm_packus_epi16(
           _mm_packs_epi32(
             _mm_srai_epi32(_mm_sub_epi32(v131, v166), 0x11u),
             _mm_srai_epi32(_mm_sub_epi32(v134, v163), 0x11u)),
           v140);
  v144 = _mm_unpacklo_epi8(v137, v143);
  v145 = _mm_unpacklo_epi8(v141, v144);
  v146 = _mm_unpackhi_epi8(v141, v144);
  v147 = _mm_unpackhi_epi8(v137, v143);
  v148 = _mm_unpacklo_epi8(v142, v147);
  v149 = _mm_unpacklo_epi8(v145, v148);
  *a1 = v149.m128i_i64[0];
  v150 = (_QWORD *)((char *)a1 + a2);
  v151 = _mm_unpackhi_epi8(v145, v148);
  v152 = _mm_unpackhi_epi8(v142, v147);
  v153 = _mm_unpacklo_epi8(v146, v152);
  v154 = _mm_unpackhi_epi8(v146, v152);
  *v150 = _mm_shuffle_epi32(v149, 78).m128i_u64[0];
  v155 = (_QWORD *)((char *)v150 + a2);
  *v155 = v151.m128i_i64[0];
  v156 = (_QWORD *)((char *)v155 + a2);
  *v156 = _mm_shuffle_epi32(v151, 78).m128i_u64[0];
  v157 = (_QWORD *)((char *)v156 + a2);
  *v157 = v153.m128i_i64[0];
  v158 = (_QWORD *)((char *)v157 + a2);
  *v158 = _mm_shuffle_epi32(v153, 78).m128i_u64[0];
  v159 = (_QWORD *)((char *)v158 + a2);
  *v159 = v154.m128i_i64[0];
  *(_QWORD *)((char *)v159 + a2) = _mm_shuffle_epi32(v154, 78).m128i_u64[0];
  return a2;
}

