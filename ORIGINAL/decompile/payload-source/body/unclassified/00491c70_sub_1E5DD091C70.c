// RVA 0x491c70  size 4685 B  kind function
// class -
// symbol sub_1E5DD091C70  category unclassified
// body is Hex-Rays output, unmodified: 00491c70.c
// RVA 0x491C70  EA 0x1E5DD091C70  size 4685
// name sub_1E5DD091C70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD091C70(const __m128i *a1, unsigned int *a2)
{
  __m128i v2; // xmm1
  __m128i v3; // xmm2
  unsigned int v4; // ecx
  int v5; // r15d
  int v6; // edi
  unsigned __int32 v7; // ecx
  __int32 v8; // r8d
  __int32 v9; // r13d
  int v10; // ebp
  int v11; // r8d
  __int32 v12; // r12d
  int v13; // esi
  int v14; // r8d
  __int32 v15; // r14d
  int v16; // r10d
  int v17; // r8d
  int v18; // r15d
  int v19; // r11d
  int v20; // eax
  int v21; // ebp
  int v22; // ebx
  unsigned __int32 v23; // eax
  unsigned __int32 v24; // esi
  int v25; // edi
  int v26; // r8d
  int v27; // r14d
  int v28; // r10d
  int v29; // r8d
  int v30; // r15d
  int v31; // eax
  int v32; // r11d
  int v33; // r8d
  int v34; // ebx
  int v35; // r9d
  unsigned __int32 v36; // eax
  unsigned __int32 v37; // edi
  int v38; // r12d
  unsigned __int32 v39; // eax
  unsigned __int32 v40; // esi
  int v41; // ebp
  unsigned __int32 v42; // r8d
  unsigned __int32 v43; // r11d
  int v44; // r10d
  int v45; // r8d
  int v46; // eax
  unsigned __int32 v47; // r8d
  int v48; // edi
  unsigned __int32 v49; // r8d
  unsigned __int32 v50; // r12d
  unsigned int v51; // ebx
  int v52; // r13d
  int v53; // eax
  int v54; // esi
  unsigned __int32 v55; // r8d
  unsigned __int32 v56; // ebp
  unsigned __int32 v57; // edx
  unsigned __int32 v58; // r11d
  unsigned __int32 v59; // ebx
  unsigned __int32 v60; // edx
  unsigned __int32 v61; // r15d
  int v62; // r10d
  unsigned __int32 v63; // r9d
  unsigned __int32 v64; // r11d
  unsigned __int32 v65; // r10d
  unsigned __int32 v66; // edi
  int v67; // ebx
  unsigned __int32 v68; // r9d
  int v69; // esi
  unsigned __int32 v70; // ebp
  unsigned __int32 v71; // r10d
  int v72; // r14d
  unsigned __int32 v73; // r15d
  unsigned __int32 v74; // r9d
  int v75; // r11d
  unsigned __int32 v76; // ebx
  unsigned __int32 v77; // r10d
  int v78; // edi
  unsigned __int32 v79; // edx
  unsigned __int32 v80; // esi
  int v81; // edi
  unsigned __int32 v82; // r9d
  int v83; // ebp
  unsigned __int32 v84; // r14d
  unsigned __int32 v85; // r10d
  int v86; // r15d
  unsigned __int32 v87; // r12d
  int v88; // r13d
  unsigned __int32 v89; // r9d
  unsigned __int32 v90; // edx
  unsigned __int32 v91; // edi
  int v92; // r13d
  unsigned __int32 v93; // r10d
  unsigned __int32 v94; // esi
  unsigned __int32 v95; // r9d
  int v96; // r11d
  unsigned __int32 v97; // ebp
  unsigned __int32 v98; // r10d
  int v99; // ebx
  unsigned __int32 v100; // r14d
  unsigned __int32 v101; // r9d
  int v102; // r15d
  unsigned __int32 v103; // r8d
  unsigned __int32 v104; // eax
  int v105; // r8d
  unsigned __int32 v106; // edx
  const __m128i *v107; // rcx
  __int64 result; // rax
  __m128i v109; // xmm0
  __m128i v110; // xmm1
  int v111; // [rsp+0h] [rbp-A8h]
  int v112; // [rsp+0h] [rbp-A8h]
  int v113; // [rsp+0h] [rbp-A8h]
  unsigned __int32 v114; // [rsp+4h] [rbp-A4h]
  unsigned __int32 v115; // [rsp+8h] [rbp-A0h]
  unsigned __int32 v116; // [rsp+Ch] [rbp-9Ch]
  unsigned __int32 v117; // [rsp+10h] [rbp-98h]
  unsigned __int32 v118; // [rsp+14h] [rbp-94h]
  unsigned __int32 v119; // [rsp+18h] [rbp-90h]
  unsigned __int32 v120; // [rsp+1Ch] [rbp-8Ch]
  unsigned __int32 v121; // [rsp+20h] [rbp-88h]
  unsigned __int32 v122; // [rsp+24h] [rbp-84h]
  unsigned __int32 v123; // [rsp+28h] [rbp-80h]
  int v124; // [rsp+2Ch] [rbp-7Ch]
  unsigned __int32 v125; // [rsp+30h] [rbp-78h]
  unsigned __int32 v126; // [rsp+34h] [rbp-74h]
  unsigned __int32 v127; // [rsp+38h] [rbp-70h]
  unsigned __int32 v128; // [rsp+3Ch] [rbp-6Ch]
  __m128i v129; // [rsp+40h] [rbp-68h] BYREF
  __m128i v130; // [rsp+50h] [rbp-58h]
  int v132; // [rsp+B8h] [rbp+10h]
  unsigned int v133; // [rsp+B8h] [rbp+10h]
  unsigned __int32 v134; // [rsp+C0h] [rbp+18h]
  unsigned __int32 v135; // [rsp+C8h] [rbp+20h]

  v2 = a1[1];
  v3 = *a1;
  v4 = *a2;
  v5 = _mm_cvtsi128_si32(v2);
  v6 = _mm_cvtsi128_si32(v3);
  v125 = _byteswap_ulong(a2[1]);
  v130 = v2;
  v7 = _byteswap_ulong(v4);
  v8 = _mm_srli_si128(v2, 8).m128i_i32[1]
     + 1116352408
     + v7
     + (v2.m128i_i32[2] ^ v5 & (v2.m128i_i32[1] ^ v2.m128i_i32[2]))
     + __ROR4__(v5 ^ __ROR4__(v5 ^ __ROR4__(v5, 14), 5), 6);
  v9 = v8 + _mm_srli_si128(v3, 8).m128i_i32[1];
  v129 = v3;
  v10 = __ROR4__(v6 ^ __ROR4__(v6 ^ __ROR4__(v6, 9), 11), 2)
      + v8
      + (v6 & (v3.m128i_i32[1] ^ v3.m128i_i32[2]))
      + (v3.m128i_i32[1] & v3.m128i_i32[2]);
  v11 = v125
      + __ROR4__(v9 ^ __ROR4__(v9 ^ __ROR4__(v9, 14), 5), 6)
      + (v2.m128i_i32[1] ^ v9 & (v2.m128i_i32[1] ^ v5))
      + v2.m128i_i32[2]
      + 1899447441;
  v12 = v11 + v3.m128i_i32[2];
  v126 = _byteswap_ulong(a2[2]);
  v13 = __ROR4__(v10 ^ __ROR4__(v10 ^ __ROR4__(v10, 9), 11), 2)
      + v11
      + (v10 & (v6 ^ v3.m128i_i32[1]))
      + (v6 & v3.m128i_i32[1]);
  v14 = v126
      - 1245643825
      + (v5 ^ (v11 + v3.m128i_i32[2]) & (v5 ^ v9))
      + v2.m128i_i32[1]
      + __ROR4__(
          (v11 + v3.m128i_i32[2]) ^ __ROR4__((v11 + v3.m128i_i32[2]) ^ __ROR4__(v11 + v3.m128i_i32[2], 14), 5),
          6);
  v15 = v3.m128i_i32[1] + v14;
  v127 = _byteswap_ulong(a2[3]);
  v16 = __ROR4__(v13 ^ __ROR4__(v13 ^ __ROR4__(v13, 9), 11), 2) + v14 + (v13 & (v6 ^ v10)) + (v6 & v10);
  v17 = v127
      - 373957723
      + (v9 ^ (v3.m128i_i32[1] + v14) & (v9 ^ v12))
      + v5
      + __ROR4__(
          (v3.m128i_i32[1] + v14) ^ __ROR4__((v3.m128i_i32[1] + v14) ^ __ROR4__(v3.m128i_i32[1] + v14, 14), 5),
          6);
  v18 = v17 + v6;
  v19 = __ROR4__(v16 ^ __ROR4__(v16 ^ __ROR4__(v16, 9), 11), 2) + v17 + (v16 & (v10 ^ v13)) + (v10 & v13);
  v128 = _byteswap_ulong(a2[4]);
  v20 = v128
      + __ROR4__((v17 + v6) ^ __ROR4__((v17 + v6) ^ __ROR4__(v17 + v6, 14), 5), 6)
      + (v12 ^ (v17 + v6) & (v12 ^ v15))
      + v9
      + 961987163;
  v21 = v20 + v10;
  v22 = __ROR4__(v19 ^ __ROR4__(v19 ^ __ROR4__(v19, 9), 11), 2) + v20 + (v19 & (v13 ^ v16)) + (v13 & v16);
  v119 = _byteswap_ulong(a2[5]);
  v23 = v12
      + (v15 ^ v21 & (v15 ^ (v17 + v6)))
      + 1508970993
      + v119
      + __ROR4__(v21 ^ __ROR4__(v21 ^ __ROR4__(v21, 14), 5), 6);
  v24 = v23 + v13;
  v120 = _byteswap_ulong(a2[6]);
  v25 = __ROR4__(v22 ^ __ROR4__(v22 ^ __ROR4__(v22, 9), 11), 2) + v23 + (v22 & (v16 ^ v19)) + (v16 & v19);
  v26 = v120 - 1841331548 + (v18 ^ v24 & (v18 ^ v21)) + v15 + __ROR4__(v24 ^ __ROR4__(v24 ^ __ROR4__(v24, 14), 5), 6);
  v27 = v26 + v16;
  v28 = __ROR4__(v25 ^ __ROR4__(v25 ^ __ROR4__(v25, 9), 11), 2) + v26 + (v25 & (v19 ^ v22)) + (v19 & v22);
  v115 = _byteswap_ulong(a2[7]);
  v29 = v115 - 1424204075 + (v21 ^ v27 & (v21 ^ v24)) + v18 + __ROR4__(v27 ^ __ROR4__(v27 ^ __ROR4__(v27, 14), 5), 6);
  v30 = v19 + v29;
  v117 = _byteswap_ulong(a2[8]);
  v31 = v117 - 670586216 + (v24 ^ (v19 + v29) & (v24 ^ v27));
  v32 = __ROR4__(v28 ^ __ROR4__(v28 ^ __ROR4__(v28, 9), 11), 2) + v29 + (v28 & (v22 ^ v25)) + (v22 & v25);
  v33 = v31 + v21 + __ROR4__(v30 ^ __ROR4__(v30 ^ __ROR4__(v30, 14), 5), 6);
  v34 = v33 + v22;
  v35 = (v25 & v28) + v33 + (v32 & (v25 ^ v28)) + __ROR4__(v32 ^ __ROR4__(v32 ^ __ROR4__(v32, 9), 11), 2);
  v118 = _byteswap_ulong(a2[9]);
  v36 = v24 + (v27 ^ v34 & (v27 ^ v30)) + 310598401 + v118 + __ROR4__(v34 ^ __ROR4__(v34 ^ __ROR4__(v34, 14), 5), 6);
  v37 = v36 + v25;
  v38 = __ROR4__(v35 ^ __ROR4__(v35 ^ __ROR4__(v35, 9), 11), 2) + v36 + (v35 & (v28 ^ v32)) + (v28 & v32);
  v134 = _byteswap_ulong(a2[10]);
  v39 = v27 + (v30 ^ v37 & (v30 ^ v34)) + 607225278 + v134 + __ROR4__(v37 ^ __ROR4__(v37 ^ __ROR4__(v37, 14), 5), 6);
  v40 = v39 + v28;
  v41 = __ROR4__(v38 ^ __ROR4__(v38 ^ __ROR4__(v38, 9), 11), 2) + v39 + (v38 & (v32 ^ v35)) + (v32 & v35);
  v135 = _byteswap_ulong(a2[11]);
  v42 = v30
      + (v34 ^ (v39 + v28) & (v34 ^ v37))
      + 1426881987
      + __ROR4__((v39 + v28) ^ __ROR4__((v39 + v28) ^ __ROR4__(v39 + v28, 14), 5), 6)
      + v135;
  v43 = v42 + v32;
  v114 = _byteswap_ulong(a2[12]);
  v44 = __ROR4__(v41 ^ __ROR4__(v41 ^ __ROR4__(v41, 9), 11), 2) + v42 + (v41 & (v35 ^ v38)) + (v35 & v38);
  v45 = v114 + __ROR4__(v43 ^ __ROR4__(v43 ^ __ROR4__(v43, 14), 5), 6) + (v37 ^ v43 & (v37 ^ v40)) + v34 + 1925078388;
  v111 = v35 + v45;
  v132 = __ROR4__(v44 ^ __ROR4__(v44 ^ __ROR4__(v44, 9), 11), 2) + v45 + (v44 & (v38 ^ v41)) + (v38 & v41);
  v121 = _byteswap_ulong(a2[13]);
  v46 = v121 + (v40 ^ (v35 + v45) & (v40 ^ v43)) - 2132889090;
  v47 = v37 + __ROR4__(v111 ^ __ROR4__(v111 ^ __ROR4__(v111, 14), 5), 6);
  v48 = v132;
  v49 = v46 + v47;
  v50 = v49 + v38;
  v116 = _byteswap_ulong(a2[14]);
  v51 = a2[15];
  v52 = v111;
  v53 = v40 - 1680079193 + (v43 ^ v50 & (v111 ^ v43));
  v54 = __ROR4__(v132 ^ __ROR4__(v132 ^ __ROR4__(v132, 9), 11), 2) + v49 + (v132 & (v41 ^ v44)) + (v41 & v44);
  v55 = v53 + __ROR4__(v50 ^ __ROR4__(v50 ^ __ROR4__(v50, 14), 5), 6) + v116;
  v56 = v55 + v41;
  v124 = (v44 & v48) + v55 + (v54 & (v44 ^ v48)) + __ROR4__(v54 ^ __ROR4__(v54 ^ __ROR4__(v54, 9), 11), 2);
  v57 = v43 + __ROR4__(v56 ^ __ROR4__(v56 ^ __ROR4__(v56, 14), 5), 6);
  v58 = v116;
  v59 = _byteswap_ulong(v51);
  v122 = v59;
  v60 = v59 + (v111 ^ v56 & (v50 ^ v111)) - 1046744716 + v57;
  v61 = v44 + v60;
  v123 = v44 + v60;
  v62 = 18;
  v112 = __ROR4__(v124 ^ __ROR4__(v124 ^ __ROR4__(v124, 9), 11), 2) + v60 + (v124 & (v132 ^ v54)) + (v132 & v54);
  v133 = 18;
  do
  {
    v7 += ((v58 >> 10) ^ __ROR4__(v58 ^ __ROR4__(v58, 2), 17))
        + v118
        + ((v125 >> 3) ^ __ROR4__(v125 ^ __ROR4__(v125, 11), 7));
    v63 = v7
        + v52
        + *((_DWORD *)&unk_1E5DD1CBC00 + (unsigned int)(v62 - 2))
        + (v50 ^ v61 & (v50 ^ v56))
        + __ROR4__(v61 ^ __ROR4__(v61 ^ __ROR4__(v61, 14), 5), 6);
    v64 = v48 + v63;
    v125 += ((v59 >> 10) ^ __ROR4__(v59 ^ __ROR4__(v59, 2), 17))
          + v134
          + ((v126 >> 3) ^ __ROR4__(v126 ^ __ROR4__(v126, 11), 7));
    v65 = v50
        + v125
        + *((_DWORD *)&unk_1E5DD1CBC00 + v133 - 1)
        + (v56 ^ (v48 + v63) & (v123 ^ v56))
        + __ROR4__((v48 + v63) ^ __ROR4__((v48 + v63) ^ __ROR4__(v48 + v63, 14), 5), 6);
    v66 = v65 + v54;
    v67 = (v54 & v124) + __ROR4__(v112 ^ __ROR4__(v112 ^ __ROR4__(v112, 9), 11), 2) + v63 + (v112 & (v54 ^ v124));
    v126 += ((v7 >> 10) ^ __ROR4__(v7 ^ __ROR4__(v7, 2), 17))
          + v135
          + ((v127 >> 3) ^ __ROR4__(v127 ^ __ROR4__(v127, 11), 7));
    v68 = v56
        + v126
        + *((_DWORD *)&unk_1E5DD1CBC00 + v133)
        + (v123 ^ (v65 + v54) & (v123 ^ v64))
        + __ROR4__((v65 + v54) ^ __ROR4__((v65 + v54) ^ __ROR4__(v65 + v54, 14), 5), 6);
    v69 = __ROR4__(v67 ^ __ROR4__(v67 ^ __ROR4__(v67, 9), 11), 2) + v65 + (v67 & (v112 ^ v124)) + (v112 & v124);
    v70 = v68 + v124;
    v127 += ((v125 >> 10) ^ __ROR4__(v125 ^ __ROR4__(v125, 2), 17))
          + v114
          + ((v128 >> 3) ^ __ROR4__(v128 ^ __ROR4__(v128, 11), 7));
    v71 = v123
        + v127
        + *((_DWORD *)&unk_1E5DD1CBC00 + v133 + 1)
        + (v64 ^ (v68 + v124) & (v64 ^ v66))
        + __ROR4__((v68 + v124) ^ __ROR4__((v68 + v124) ^ __ROR4__(v68 + v124, 14), 5), 6);
    v72 = __ROR4__(v69 ^ __ROR4__(v69 ^ __ROR4__(v69, 9), 11), 2) + v68 + (v69 & (v112 ^ v67)) + (v112 & v67);
    v73 = v71 + v112;
    v128 += ((v126 >> 10) ^ __ROR4__(v126 ^ __ROR4__(v126, 2), 17))
          + v121
          + ((v119 >> 3) ^ __ROR4__(v119 ^ __ROR4__(v119, 11), 7));
    v74 = v64
        + v128
        + *((_DWORD *)&unk_1E5DD1CBC00 + v133 + 2)
        + (v66 ^ (v71 + v112) & (v66 ^ (v68 + v124)))
        + __ROR4__((v71 + v112) ^ __ROR4__((v71 + v112) ^ __ROR4__(v71 + v112, 14), 5), 6);
    v75 = __ROR4__(v72 ^ __ROR4__(v72 ^ __ROR4__(v72, 9), 11), 2) + v71 + (v72 & (v67 ^ v69)) + (v67 & v69);
    v76 = v74 + v67;
    v119 += ((v127 >> 10) ^ __ROR4__(v127 ^ __ROR4__(v127, 2), 17))
          + v116
          + ((v120 >> 3) ^ __ROR4__(v120 ^ __ROR4__(v120, 11), 7));
    v77 = v66
        + v119
        + *((_DWORD *)&unk_1E5DD1CBC00 + v133 + 3)
        + (v70 ^ v76 & (v70 ^ (v71 + v112)))
        + __ROR4__(v76 ^ __ROR4__(v76 ^ __ROR4__(v76, 14), 5), 6);
    v78 = v69 & v72;
    v79 = v74 + (v75 & (v69 ^ v72));
    v80 = v77 + v69;
    v81 = __ROR4__(v75 ^ __ROR4__(v75 ^ __ROR4__(v75, 9), 11), 2) + v79 + v78;
    v120 += ((v128 >> 10) ^ __ROR4__(v128 ^ __ROR4__(v128, 2), 17))
          + v122
          + ((v115 >> 3) ^ __ROR4__(v115 ^ __ROR4__(v115, 11), 7));
    v82 = v70
        + v120
        + *((_DWORD *)&unk_1E5DD1CBC00 + v133 + 4)
        + (v73 ^ v80 & (v73 ^ v76))
        + __ROR4__(v80 ^ __ROR4__(v80 ^ __ROR4__(v80, 14), 5), 6);
    v83 = __ROR4__(v81 ^ __ROR4__(v81 ^ __ROR4__(v81, 9), 11), 2) + v77 + (v81 & (v72 ^ v75)) + (v72 & v75);
    v84 = v82 + v72;
    v115 += v7
          + ((v119 >> 10) ^ __ROR4__(v119 ^ __ROR4__(v119, 2), 17))
          + ((v117 >> 3) ^ __ROR4__(v117 ^ __ROR4__(v117, 11), 7));
    v85 = v73
        + v115
        + *((_DWORD *)&unk_1E5DD1CBC00 + v133 + 5)
        + (v76 ^ v84 & (v76 ^ v80))
        + __ROR4__(v84 ^ __ROR4__(v84 ^ __ROR4__(v84, 14), 5), 6);
    v86 = __ROR4__(v83 ^ __ROR4__(v83 ^ __ROR4__(v83, 9), 11), 2) + v82 + (v83 & (v75 ^ v81)) + (v75 & v81);
    v87 = v85 + v75;
    v88 = v81 & v83;
    v117 += ((v120 >> 10) ^ __ROR4__(v120 ^ __ROR4__(v120, 2), 17))
          + v125
          + ((v118 >> 3) ^ __ROR4__(v118 ^ __ROR4__(v118, 11), 7));
    v89 = v76
        + v117
        + *((_DWORD *)&unk_1E5DD1CBC00 + v133 + 6)
        + (v80 ^ (v85 + v75) & (v80 ^ v84))
        + __ROR4__((v85 + v75) ^ __ROR4__((v85 + v75) ^ __ROR4__(v85 + v75, 14), 5), 6);
    v90 = v85 + (v86 & (v81 ^ v83));
    v91 = v89 + v81;
    v92 = __ROR4__(v86 ^ __ROR4__(v86 ^ __ROR4__(v86, 9), 11), 2) + v90 + v88;
    v118 += ((v115 >> 10) ^ __ROR4__(v115 ^ __ROR4__(v115, 2), 17))
          + v126
          + ((v134 >> 3) ^ __ROR4__(v134 ^ __ROR4__(v134, 11), 7));
    v93 = v80
        + v118
        + *((_DWORD *)&unk_1E5DD1CBC00 + v133 + 7)
        + (v84 ^ v91 & (v84 ^ (v85 + v75)))
        + __ROR4__(v91 ^ __ROR4__(v91 ^ __ROR4__(v91, 14), 5), 6);
    v94 = v93 + v83;
    v113 = __ROR4__(v92 ^ __ROR4__(v92 ^ __ROR4__(v92, 9), 11), 2) + v89 + (v92 & (v83 ^ v86)) + (v83 & v86);
    v134 += ((v117 >> 10) ^ __ROR4__(v117 ^ __ROR4__(v117, 2), 17))
          + v127
          + ((v135 >> 3) ^ __ROR4__(v135 ^ __ROR4__(v135, 11), 7));
    v95 = v84
        + v134
        + *((_DWORD *)&unk_1E5DD1CBC00 + v133 + 8)
        + (v87 ^ (v93 + v83) & (v87 ^ v91))
        + __ROR4__((v93 + v83) ^ __ROR4__((v93 + v83) ^ __ROR4__(v93 + v83, 14), 5), 6);
    v96 = __ROR4__(v113 ^ __ROR4__(v113 ^ __ROR4__(v113, 9), 11), 2) + v93 + (v113 & (v86 ^ v92)) + (v86 & v92);
    v97 = v95 + v86;
    v135 += ((v118 >> 10) ^ __ROR4__(v118 ^ __ROR4__(v118, 2), 17))
          + v128
          + ((v114 >> 3) ^ __ROR4__(v114 ^ __ROR4__(v114, 11), 7));
    v98 = v87
        + *((_DWORD *)&unk_1E5DD1CBC00 + v133 + 9)
        + (v91 ^ (v95 + v86) & (v91 ^ v94))
        + __ROR4__((v95 + v86) ^ __ROR4__((v95 + v86) ^ __ROR4__(v95 + v86, 14), 5), 6)
        + v135;
    v99 = __ROR4__(v96 ^ __ROR4__(v96 ^ __ROR4__(v96, 9), 11), 2) + v95 + (v96 & (v92 ^ v113)) + (v92 & v113);
    v114 += ((v134 >> 10) ^ __ROR4__(v134 ^ __ROR4__(v134, 2), 17))
          + v119
          + ((v121 >> 3) ^ __ROR4__(v121 ^ __ROR4__(v121, 11), 7));
    v100 = v98 + v92;
    v101 = v114
         + v91
         + *((_DWORD *)&unk_1E5DD1CBC00 + v133 + 10)
         + (v94 ^ v100 & (v94 ^ (v95 + v86)))
         + __ROR4__(v100 ^ __ROR4__(v100 ^ __ROR4__(v98 + v92, 14), 5), 6);
    v52 = v113 + v101;
    v102 = __ROR4__(v99 ^ __ROR4__(v99 ^ __ROR4__(v99, 9), 11), 2) + v98 + (v99 & (v96 ^ v113)) + (v96 & v113);
    v48 = __ROR4__(v102 ^ __ROR4__(v102 ^ __ROR4__(v102, 9), 11), 2) + v101 + (v102 & (v99 ^ v96)) + (v99 & v96);
    v121 += ((v135 >> 10) ^ __ROR4__(v135 ^ __ROR4__(v135, 2), 17))
          + v120
          + ((v116 >> 3) ^ __ROR4__(v116 ^ __ROR4__(v116, 11), 7));
    v103 = v121
         + v94
         + *((_DWORD *)&unk_1E5DD1CBC00 + v133 + 11)
         + (v97 ^ v52 & (v97 ^ v100))
         + __ROR4__(v52 ^ __ROR4__(v52 ^ __ROR4__(v113 + v101, 14), 5), 6);
    v50 = v96 + v103;
    v54 = __ROR4__(v48 ^ __ROR4__(v48 ^ __ROR4__(v48, 9), 11), 2) + v103 + (v48 & (v99 ^ v102)) + (v99 & v102);
    v58 = ((v114 >> 10) ^ __ROR4__(v114 ^ __ROR4__(v114, 2), 17))
        + v115
        + ((v122 >> 3) ^ __ROR4__(v122 ^ __ROR4__(v122, 11), 7))
        + v116;
    v116 = v58;
    v104 = v97
         + v58
         + *((_DWORD *)&unk_1E5DD1CBC00 + v133 + 12)
         + (v100 ^ v50 & ((v113 + v101) ^ v100))
         + __ROR4__(v50 ^ __ROR4__(v50 ^ __ROR4__(v50, 14), 5), 6);
    v56 = v104 + v99;
    v124 = __ROR4__(v54 ^ __ROR4__(v54 ^ __ROR4__(v54, 9), 11), 2) + v104 + (v54 & (v48 ^ v102)) + (v48 & v102);
    v59 = ((v7 >> 3) ^ __ROR4__(v7 ^ __ROR4__(v7, 11), 7))
        + v117
        + ((v121 >> 10) ^ __ROR4__(v121 ^ __ROR4__(v121, 2), 17))
        + v122;
    v122 = v59;
    v62 = v133 + 16;
    v105 = *((_DWORD *)&unk_1E5DD1CBC00 + v133 + 13)
         + (v52 ^ v56 & (v52 ^ v50))
         + __ROR4__(v56 ^ __ROR4__(v56 ^ __ROR4__(v56, 14), 5), 6);
    v133 = v62;
    v106 = v59 + v100 + v105;
    v61 = v106 + v102;
    v123 = v61;
    v130.m128i_i32[0] = v61;
    v112 = __ROR4__(v124 ^ __ROR4__(v124 ^ __ROR4__(v124, 9), 11), 2) + v106 + (v124 & (v48 ^ v54)) + (v48 & v54);
    v129.m128i_i64[0] = __PAIR64__(v124, v112);
  }
  while ( (unsigned int)(v62 - 2) < 0x40 );
  v107 = a1;
  *(__int64 *)((char *)v130.m128i_i64 + 4) = __PAIR64__(v50, v56);
  result = 2;
  v130.m128i_i32[3] = v52;
  v129.m128i_i64[1] = __PAIR64__(v48, v54);
  do
  {
    v109 = _mm_loadu_si128(v107);
    v110 = _mm_loadu_si128((const __m128i *)((char *)v107++ + (char *)&v129 - (char *)a1));
    v107[-1] = _mm_add_epi32(v110, v109);
    --result;
  }
  while ( result );
  return result;
}

