// RVA 0x512060  size 1421 B  kind function
// class -
// symbol sub_1E5DD112060  category unclassified
// body is Hex-Rays output, unmodified: 00512060.c
// RVA 0x512060  EA 0x1E5DD112060  size 1421
// name sub_1E5DD112060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD112060(unsigned __int16 *a1)
{
  unsigned __int64 v1; // rdi
  __int64 result; // rax
  _DWORD *v4; // r10
  unsigned int v5; // r11d
  bool v6; // r8
  __int64 v7; // rcx
  unsigned int v8; // r11d
  __int64 v9; // rdx
  BOOL v10; // eax
  bool v11; // cf
  unsigned int v12; // r11d
  char v13; // r9
  unsigned int v14; // r11d
  char v15; // r9
  __int64 v16; // rcx
  unsigned int v17; // r11d
  char v18; // r9
  char v19; // r9
  __int64 v20; // r10
  __int64 v21; // r8
  unsigned int v22; // eax
  char v23; // r9
  unsigned int v24; // r8d
  unsigned __int64 v25; // rdx
  __int64 v26; // rax
  unsigned int v27; // r8d
  char v28; // r9
  unsigned int v29; // r8d
  bool v30; // cl
  unsigned int v31; // r8d
  char v32; // r9
  __int64 v33; // rcx
  unsigned int v34; // r8d
  char v35; // r9
  unsigned int v36; // r8d
  char v37; // r9
  __int64 v38; // r10
  unsigned int v39; // r8d
  unsigned int v40; // eax
  char v41; // r9
  unsigned int v42; // r8d
  unsigned int v43; // r8d
  char v44; // r9
  __int64 v45; // rax
  unsigned int v46; // r8d
  __int64 v47; // rdx
  bool v48; // cl
  unsigned int v49; // r8d
  unsigned __int64 v50; // rdx
  char v51; // r9
  unsigned int v52; // r8d
  char v53; // r9
  __int64 v54; // r10
  __int64 v55; // r8
  unsigned int v56; // eax
  char v57; // r9
  unsigned int v58; // r8d
  __int64 v59; // rax
  unsigned int v60; // r8d
  char v61; // r9
  unsigned int v62; // r8d
  unsigned int v63; // r8d
  char v64; // r9
  unsigned int v65; // r8d
  __int64 v66; // rax
  unsigned int v67; // r8d
  __int64 v68; // rdx
  bool v69; // cl
  unsigned int v70; // r8d
  unsigned __int64 v71; // rdx
  char v72; // r9
  unsigned int v73; // r8d
  char v74; // r9
  __int64 v75; // r10
  unsigned int v76; // r8d
  unsigned int v77; // eax
  char v78; // r9
  unsigned int v79; // r8d
  unsigned int v80; // eax
  unsigned int v81; // r8d
  char v82; // r9
  unsigned int v83; // r8d
  __int64 v84; // rax
  unsigned int v85; // r8d
  char v86; // r9
  unsigned int v87; // r8d
  char v88; // r9
  unsigned int v89; // r8d
  __int64 v90; // rdx
  bool v91; // cl
  unsigned int v92; // r8d
  char v93; // r9
  __int64 v94; // r10
  __int64 v95; // r8
  unsigned int v96; // eax
  char v97; // r9
  unsigned int v98; // r8d
  unsigned __int64 v99; // rdx
  __int64 v100; // rax
  unsigned int v101; // r8d
  char v102; // r9
  unsigned int v103; // r8d
  unsigned int v104; // r8d
  char v105; // r9
  unsigned int v106; // r8d
  __int64 v107; // rax
  unsigned int v108; // r8d
  bool v109; // cl
  unsigned int v110; // r8d
  char v111; // r9
  __int64 v112; // r10
  unsigned int v113; // r8d
  unsigned int v114; // eax
  char v115; // r9
  unsigned int v116; // r8d
  unsigned int v117; // ecx
  unsigned int v118; // r8d
  unsigned __int64 v119; // rdx
  char v120; // r9
  unsigned int v121; // r8d
  char v122; // r9
  __int64 v123; // rax
  unsigned int v124; // r8d
  char v125; // r9
  unsigned int v126; // r8d
  unsigned int v127; // r8d
  char v128; // r9
  __int64 v129; // rax
  unsigned int v130; // r8d
  unsigned int v131; // r8d
  char v132; // r9
  __int64 v133; // r10
  __int64 v134; // r8
  unsigned int v135; // eax
  char v136; // r9
  unsigned int v137; // r8d
  unsigned __int64 v138; // rdx
  __int64 v139; // rax
  unsigned int v140; // r8d
  char v141; // r9
  unsigned int v142; // r8d
  char v143; // r9
  unsigned int v144; // r8d
  char v145; // r9
  unsigned int v146; // r8d
  bool v147; // cl
  unsigned int v148; // r8d
  char v149; // r9
  __int64 v150; // rcx
  unsigned int v151; // r8d
  char v152; // r9
  unsigned int v153; // r8d
  char v154; // r9
  __int64 v155; // rax
  __int64 v156; // rdx
  __int64 v157; // rcx

  v1 = 9;
  result = sub_1E5DD108180((__int64)a1, 9u);
  if ( !(_DWORD)result )
  {
    v4 = *(_DWORD **)a1;
    v5 = v4[8] + *v4;
    v6 = v5 < *(_DWORD *)(*(_QWORD *)a1 + 32LL);
    v7 = HIDWORD(*(_QWORD *)(*(_QWORD *)a1 + 32LL));
    v8 = v7 + v5;
    v9 = HIDWORD(*(_QWORD *)(*(_QWORD *)a1 + 40LL));
    v10 = v8 < (unsigned int)v9;
    v11 = v8 < (unsigned int)v7;
    v12 = v8 - v9;
    v13 = v6 + v11 - v10;
    LOBYTE(v10) = v12 < *(_DWORD *)(*(_QWORD *)a1 + 48LL);
    v14 = v12 - *(_DWORD *)(*(_QWORD *)a1 + 48LL);
    v15 = v13 - v10;
    v16 = HIDWORD(*(_QWORD *)(*(_QWORD *)a1 + 48LL));
    LOBYTE(v10) = v14 < (unsigned int)v16;
    v17 = v14 - v16;
    v18 = v15 - v10;
    LOBYTE(v10) = v17 < *(_DWORD *)(*(_QWORD *)a1 + 56LL);
    *v4 = 0;
    v19 = v18 - v10;
    **(_QWORD **)a1 |= v17 - v4[14];
    v20 = *(_QWORD *)a1;
    v21 = HIDWORD(**(_QWORD **)a1);
    if ( v19 >= 0 )
    {
      v24 = v19 + (_DWORD)v21;
      v23 = v24 < v19;
    }
    else
    {
      v22 = -v19;
      v23 = -((unsigned int)v21 < v22);
      v24 = v21 - v22;
    }
    v25 = *(_QWORD *)(v20 + 56);
    v26 = HIDWORD(*(_QWORD *)(v20 + 32));
    v27 = v26 + v24;
    v28 = (v27 < (unsigned int)v26) + v23;
    v29 = *(_DWORD *)(v20 + 40) + v27;
    v30 = v29 < *(_DWORD *)(v20 + 48);
    LOBYTE(v26) = v29 < *(_DWORD *)(v20 + 40);
    v31 = v29 - *(_DWORD *)(v20 + 48);
    v32 = v26 - v30 + v28;
    v33 = HIDWORD(*(_QWORD *)(v20 + 48));
    LOBYTE(v26) = v31 < (unsigned int)v33;
    v34 = v31 - v33;
    v35 = v32 - v26;
    LOBYTE(v26) = v34 < *(_DWORD *)(v20 + 56);
    v36 = v34 - *(_DWORD *)(v20 + 56);
    *(_DWORD *)(v20 + 4) = 0;
    v25 >>= 32;
    v37 = v35 - v26 - (v36 < (unsigned int)v25);
    **(_QWORD **)a1 |= (unsigned __int64)(v36 - (unsigned int)v25) << 32;
    v38 = *(_QWORD *)a1;
    v39 = *(_DWORD *)(*(_QWORD *)a1 + 8LL);
    if ( v37 >= 0 )
    {
      v42 = v37 + v39;
      v41 = v42 < v37;
    }
    else
    {
      v40 = -v37;
      v41 = -(v39 < v40);
      v42 = v39 - v40;
    }
    v43 = *(_DWORD *)(v38 + 40) + v42;
    v44 = (v43 < *(_DWORD *)(v38 + 40)) + v41;
    v45 = HIDWORD(*(_QWORD *)(v38 + 40));
    v46 = v45 + v43;
    v47 = HIDWORD(*(_QWORD *)(v38 + 48));
    v48 = v46 < (unsigned int)v47;
    LOBYTE(v45) = v46 < (unsigned int)v45;
    v49 = v46 - v47;
    v50 = *(_QWORD *)(v38 + 56);
    v51 = v45 - v48 + v44;
    LOBYTE(v45) = v49 < *(_DWORD *)(v38 + 56);
    v52 = v49 - *(_DWORD *)(v38 + 56);
    *(_DWORD *)(v38 + 8) = 0;
    v50 >>= 32;
    v53 = v51 - v45 - (v52 < (unsigned int)v50);
    *(_QWORD *)(*(_QWORD *)a1 + 8LL) |= v52 - (unsigned int)v50;
    v54 = *(_QWORD *)a1;
    v55 = HIDWORD(*(_QWORD *)(*(_QWORD *)a1 + 8LL));
    if ( v53 >= 0 )
    {
      v58 = v53 + (_DWORD)v55;
      v57 = v58 < v53;
    }
    else
    {
      v56 = -v53;
      v57 = -((unsigned int)v55 < v56);
      v58 = v55 - v56;
    }
    v59 = HIDWORD(*(_QWORD *)(v54 + 40));
    v60 = v59 + v58;
    v61 = (v60 < (unsigned int)v59) + v57;
    v62 = v59 + v60;
    v11 = v62 < (unsigned int)v59;
    LODWORD(v59) = *(_DWORD *)(v54 + 48);
    v63 = v59 + v62;
    v64 = (v63 < (unsigned int)v59) + v11 + v61;
    v65 = v59 + v63;
    v11 = v65 < (unsigned int)v59;
    v66 = HIDWORD(*(_QWORD *)(v54 + 48));
    v67 = v66 + v65;
    v68 = HIDWORD(*(_QWORD *)(v54 + 56));
    v69 = v67 < (unsigned int)v68;
    LOBYTE(v66) = v67 < (unsigned int)v66;
    v70 = v67 - v68;
    v71 = *(_QWORD *)(v54 + 32);
    v72 = v66 - v69 + v11 + v64;
    LOBYTE(v66) = v70 < *(_DWORD *)(v54 + 32);
    v73 = v70 - *(_DWORD *)(v54 + 32);
    *(_DWORD *)(v54 + 12) = 0;
    v71 >>= 32;
    v74 = v72 - v66 - (v73 < (unsigned int)v71);
    *(_QWORD *)(*(_QWORD *)a1 + 8LL) |= (unsigned __int64)(v73 - (unsigned int)v71) << 32;
    v75 = *(_QWORD *)a1;
    v76 = *(_DWORD *)(*(_QWORD *)a1 + 16LL);
    if ( v74 >= 0 )
    {
      v79 = v74 + v76;
      v78 = v79 < v74;
    }
    else
    {
      v77 = -v74;
      v78 = -(v76 < v77);
      v79 = v76 - v77;
    }
    v80 = *(_DWORD *)(v75 + 48);
    v81 = v80 + v79;
    v82 = (v81 < v80) + v78;
    v83 = v80 + v81;
    v11 = v83 < v80;
    v84 = HIDWORD(*(_QWORD *)(v75 + 48));
    v85 = v84 + v83;
    v86 = (v85 < (unsigned int)v84) + v11 + v82;
    v87 = v84 + v85;
    v88 = (v87 < (unsigned int)v84) + v86;
    v89 = *(_DWORD *)(v75 + 56) + v87;
    v90 = HIDWORD(*(_QWORD *)(v75 + 32));
    v91 = v89 < (unsigned int)v90;
    LOBYTE(v84) = v89 < *(_DWORD *)(v75 + 56);
    v92 = v89 - v90;
    v11 = v92 < *(_DWORD *)(v75 + 40);
    *(_DWORD *)(v75 + 16) = 0;
    v93 = v84 - v91 + v88 - v11;
    *(_QWORD *)(*(_QWORD *)a1 + 16LL) |= v92 - *(_DWORD *)(v75 + 40);
    v94 = *(_QWORD *)a1;
    v95 = HIDWORD(*(_QWORD *)(*(_QWORD *)a1 + 16LL));
    if ( v93 >= 0 )
    {
      v98 = v93 + (_DWORD)v95;
      v97 = v98 < v93;
    }
    else
    {
      v96 = -v93;
      v97 = -((unsigned int)v95 < v96);
      v98 = v95 - v96;
    }
    v99 = *(_QWORD *)(v94 + 40);
    v100 = HIDWORD(*(_QWORD *)(v94 + 48));
    v101 = v100 + v98;
    v102 = (v101 < (unsigned int)v100) + v97;
    v103 = v100 + v101;
    v11 = v103 < (unsigned int)v100;
    LODWORD(v100) = *(_DWORD *)(v94 + 56);
    v104 = v100 + v103;
    v105 = (v104 < (unsigned int)v100) + v11 + v102;
    v106 = v100 + v104;
    v11 = v106 < (unsigned int)v100;
    v107 = HIDWORD(*(_QWORD *)(v94 + 56));
    v108 = v107 + v106;
    v109 = v108 < *(_DWORD *)(v94 + 40);
    LOBYTE(v107) = v108 < (unsigned int)v107;
    v110 = v108 - *(_DWORD *)(v94 + 40);
    *(_DWORD *)(v94 + 20) = 0;
    v99 >>= 32;
    v111 = v107 - v109 + v11 + v105 - (v110 < (unsigned int)v99);
    *(_QWORD *)(*(_QWORD *)a1 + 16LL) |= (unsigned __int64)(v110 - (unsigned int)v99) << 32;
    v112 = *(_QWORD *)a1;
    v113 = *(_DWORD *)(*(_QWORD *)a1 + 24LL);
    if ( v111 >= 0 )
    {
      v116 = v111 + v113;
      v115 = v116 < v111;
    }
    else
    {
      v114 = -v111;
      v115 = -(v113 < v114);
      v116 = v113 - v114;
    }
    v117 = *(_DWORD *)(v112 + 56);
    v118 = v117 + v116;
    v119 = *(_QWORD *)(v112 + 32);
    v120 = (v118 < v117) + v115;
    v121 = v117 + v118;
    v122 = (v121 < v117) + v120;
    v123 = HIDWORD(*(_QWORD *)(v112 + 56));
    v124 = v123 + v121;
    v125 = (v124 < (unsigned int)v123) + v122;
    v126 = v123 + v124;
    v11 = v126 < (unsigned int)v123;
    v127 = v117 + v126;
    v128 = (v127 < v117) + v11 + v125;
    v129 = HIDWORD(*(_QWORD *)(v112 + 48));
    v130 = v129 + v127;
    LOBYTE(v117) = v130 < *(_DWORD *)(v112 + 32);
    LOBYTE(v129) = v130 < (unsigned int)v129;
    v131 = v130 - *(_DWORD *)(v112 + 32);
    *(_DWORD *)(v112 + 24) = 0;
    v119 >>= 32;
    v132 = v129 - v117 + v128 - (v131 < (unsigned int)v119);
    *(_QWORD *)(*(_QWORD *)a1 + 24LL) |= v131 - (unsigned int)v119;
    v133 = *(_QWORD *)a1;
    v134 = HIDWORD(*(_QWORD *)(*(_QWORD *)a1 + 24LL));
    if ( v132 >= 0 )
    {
      v137 = v132 + (_DWORD)v134;
      v136 = v137 < v132;
    }
    else
    {
      v135 = -v132;
      v136 = -((unsigned int)v134 < v135);
      v137 = v134 - v135;
    }
    v138 = *(_QWORD *)(v133 + 48);
    v139 = HIDWORD(*(_QWORD *)(v133 + 56));
    v140 = v139 + v137;
    v141 = (v140 < (unsigned int)v139) + v136;
    v142 = v139 + v140;
    v143 = (v142 < (unsigned int)v139) + v141;
    v144 = v139 + v142;
    v145 = (v144 < (unsigned int)v139) + v143;
    v146 = *(_DWORD *)(v133 + 32) + v144;
    v147 = v146 < *(_DWORD *)(v133 + 40);
    LOBYTE(v139) = v146 < *(_DWORD *)(v133 + 32);
    v148 = v146 - *(_DWORD *)(v133 + 40);
    v149 = v139 - v147 + v145;
    v150 = HIDWORD(*(_QWORD *)(v133 + 40));
    LOBYTE(v139) = v148 < (unsigned int)v150;
    v151 = v148 - v150;
    v152 = v149 - v139;
    LOBYTE(v139) = v151 < *(_DWORD *)(v133 + 48);
    v153 = v151 - *(_DWORD *)(v133 + 48);
    *(_DWORD *)(v133 + 28) = 0;
    v138 >>= 32;
    v154 = v152 - v139 - (v153 < (unsigned int)v138);
    *(_QWORD *)(*(_QWORD *)a1 + 24LL) |= (unsigned __int64)(v153 - (unsigned int)v138) << 32;
    *(_DWORD *)(*(_QWORD *)a1 + 32LL) = 0;
    v155 = (unsigned int)v154;
    if ( v154 <= 0 )
      v155 = 0;
    *(_QWORD *)(*(_QWORD *)a1 + 32LL) |= v155;
    if ( 2 * (unsigned __int64)a1[5] > 9 )
    {
      do
      {
        v156 = *(_QWORD *)a1;
        v157 = 8 * (v1 >> 1);
        if ( (v1 & 1) != 0 )
          *(_DWORD *)(v156 + v157 + 4) = 0;
        else
          *(_DWORD *)(v156 + v157) = 0;
        ++v1;
      }
      while ( v1 < 2 * (unsigned __int64)a1[5] );
    }
    if ( v154 < 0 )
      sub_1E5DD113000(a1, (unsigned __int8)v154, 256);
    return 0;
  }
  return result;
}

