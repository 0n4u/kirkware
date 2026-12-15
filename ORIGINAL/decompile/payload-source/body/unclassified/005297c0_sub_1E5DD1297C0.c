// RVA 0x5297c0  size 1176 B  kind function
// class -
// symbol sub_1E5DD1297C0  category unclassified
// body is Hex-Rays output, unmodified: 005297c0.c
// RVA 0x5297C0  EA 0x1E5DD1297C0  size 1176
// name sub_1E5DD1297C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DD1297C0(char *a1, unsigned __int64 a2, char *a3, unsigned __int64 a4, unsigned __int64 a5)
{
  unsigned __int64 v5; // r11
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rbx
  __int64 v9; // rdi
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // r12
  __int64 v12; // r8
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // r10
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // r10
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // r10
  unsigned __int64 v21; // r9
  bool v22; // cf
  unsigned __int64 v23; // r10
  __int64 v24; // r8
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // r9
  unsigned __int64 v28; // r11
  unsigned __int64 v29; // r9
  unsigned __int64 v30; // r11
  unsigned __int64 v31; // r9
  unsigned __int64 v32; // r11
  unsigned __int64 v33; // r9
  unsigned __int64 v34; // r11
  __int64 v35; // r8
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // r9
  unsigned __int64 v39; // r10
  unsigned __int64 v40; // r9
  unsigned __int64 v41; // r10
  unsigned __int64 v42; // r9
  unsigned __int64 v43; // r10
  unsigned __int64 v44; // r9
  unsigned __int64 v45; // r10
  __int64 v46; // r8
  unsigned __int64 v47; // rax
  unsigned __int64 v48; // rdx
  unsigned __int64 v49; // r9
  unsigned __int64 v50; // r11
  unsigned __int64 v51; // r9
  unsigned __int64 v52; // r11
  unsigned __int64 v53; // r9
  unsigned __int64 v54; // r11
  unsigned __int64 v55; // r9
  unsigned __int64 v56; // r11
  __int64 v57; // r8
  unsigned __int64 v58; // rax
  unsigned __int64 v59; // rdx
  unsigned __int64 v60; // r9
  unsigned __int64 v61; // r10
  unsigned __int64 v62; // r9
  unsigned __int64 v63; // r10
  unsigned __int64 v64; // r9
  unsigned __int64 v65; // r10
  unsigned __int64 v66; // r9
  unsigned __int64 v67; // r10
  unsigned __int64 v68; // rdx
  unsigned __int64 v69; // r9
  unsigned __int64 v70; // r8
  unsigned __int64 v71; // r11
  unsigned __int64 v72; // r9
  unsigned __int64 v73; // r11
  unsigned __int64 v74; // r9
  unsigned __int64 v75; // r11
  unsigned __int64 v76; // r9
  unsigned __int64 v77; // r11
  __int64 v78; // r8
  unsigned __int64 v79; // rax
  unsigned __int64 v80; // rdx
  unsigned __int64 v81; // r9
  unsigned __int64 v82; // r10
  unsigned __int64 v83; // r9
  unsigned __int64 v84; // r10
  unsigned __int64 v85; // r9
  unsigned __int64 v86; // r10
  unsigned __int64 v87; // r9
  unsigned __int64 v88; // r11
  unsigned __int64 v89; // r10
  __int64 v90; // r9
  unsigned __int64 v91; // rdx
  unsigned __int64 v92; // rax
  unsigned __int64 v93; // r11
  unsigned __int64 v94; // r9
  unsigned __int64 v95; // r11
  unsigned __int64 v96; // r9
  unsigned __int64 v97; // r11
  unsigned __int64 v98; // r9
  unsigned __int64 v99; // r11
  unsigned __int64 v100; // r9
  unsigned __int64 v101; // rsi
  signed __int64 v102; // r14
  __int64 v103; // r8
  unsigned __int64 v104; // rax
  unsigned __int64 v105; // rdx
  unsigned __int64 v106; // r10
  unsigned __int64 v107; // r9
  unsigned __int64 v108; // r10
  unsigned __int64 v109; // r9
  unsigned __int64 v110; // r10
  unsigned __int64 v111; // r9
  unsigned __int64 v112; // r10
  _BOOL8 result; // rax

  v5 = 0;
  v7 = a2;
  if ( a2 >= a4 )
    v7 = a4;
  v8 = a2 - v7;
  v9 = v7 & 7;
  v10 = v7 >> 3;
  if ( v10 )
  {
    v11 = HIDWORD(a5);
    do
    {
      v12 = HIDWORD(*(_QWORD *)a3);
      v13 = (unsigned int)a5 * v12;
      v14 = (v11 * (unsigned int)*(_QWORD *)a3) << 32;
      v15 = v14 + (unsigned int)a5 * (unsigned __int64)(unsigned int)*(_QWORD *)a3;
      v16 = (v15 < v14) + ((v11 * (unsigned int)*(_QWORD *)a3) >> 32) + HIDWORD(v13) + v11 * v12;
      v17 = (v13 << 32) + v15;
      v18 = (v17 < v13 << 32) + v16;
      v19 = v5 + v17;
      v20 = (v19 < v5) + v18;
      v21 = *(_QWORD *)a1 + v19;
      v22 = v21 < *(_QWORD *)a1;
      *(_QWORD *)a1 = v21;
      v23 = v22 + v20;
      v24 = HIDWORD(*((_QWORD *)a3 + 1));
      v25 = (unsigned int)a5 * v24;
      v26 = (v11 * (unsigned int)*((_QWORD *)a3 + 1)) << 32;
      v27 = v26 + (unsigned int)a5 * (unsigned __int64)(unsigned int)*((_QWORD *)a3 + 1);
      v28 = (v27 < v26) + ((v11 * (unsigned int)*((_QWORD *)a3 + 1)) >> 32) + HIDWORD(v25) + v11 * v24;
      v29 = (v25 << 32) + v27;
      v30 = (v29 < v25 << 32) + v28;
      v31 = v23 + v29;
      v32 = (v31 < v23) + v30;
      v33 = *((_QWORD *)a1 + 1) + v31;
      v22 = v33 < *((_QWORD *)a1 + 1);
      *((_QWORD *)a1 + 1) = v33;
      v34 = v22 + v32;
      v35 = HIDWORD(*((_QWORD *)a3 + 2));
      v36 = (unsigned int)a5 * v35;
      v37 = (v11 * (unsigned int)*((_QWORD *)a3 + 2)) << 32;
      v38 = v37 + (unsigned int)a5 * (unsigned __int64)(unsigned int)*((_QWORD *)a3 + 2);
      v39 = (v38 < v37) + ((v11 * (unsigned int)*((_QWORD *)a3 + 2)) >> 32) + HIDWORD(v36) + v11 * v35;
      v40 = (v36 << 32) + v38;
      v41 = (v40 < v36 << 32) + v39;
      v42 = v34 + v40;
      v43 = (v42 < v34) + v41;
      v44 = *((_QWORD *)a1 + 2) + v42;
      v22 = v44 < *((_QWORD *)a1 + 2);
      *((_QWORD *)a1 + 2) = v44;
      v45 = v22 + v43;
      v46 = HIDWORD(*((_QWORD *)a3 + 3));
      v47 = (unsigned int)a5 * v46;
      v48 = (v11 * (unsigned int)*((_QWORD *)a3 + 3)) << 32;
      v49 = v48 + (unsigned int)a5 * (unsigned __int64)(unsigned int)*((_QWORD *)a3 + 3);
      v50 = (v49 < v48) + ((v11 * (unsigned int)*((_QWORD *)a3 + 3)) >> 32) + HIDWORD(v47) + v11 * v46;
      v51 = (v47 << 32) + v49;
      v52 = (v51 < v47 << 32) + v50;
      v53 = v45 + v51;
      v54 = (v53 < v45) + v52;
      v55 = *((_QWORD *)a1 + 3) + v53;
      v22 = v55 < *((_QWORD *)a1 + 3);
      *((_QWORD *)a1 + 3) = v55;
      v56 = v22 + v54;
      v57 = HIDWORD(*((_QWORD *)a3 + 4));
      v58 = (unsigned int)a5 * v57;
      v59 = (v11 * (unsigned int)*((_QWORD *)a3 + 4)) << 32;
      v60 = v59 + (unsigned int)a5 * (unsigned __int64)(unsigned int)*((_QWORD *)a3 + 4);
      v61 = (v60 < v59) + ((v11 * (unsigned int)*((_QWORD *)a3 + 4)) >> 32) + HIDWORD(v58) + v11 * v57;
      v62 = (v58 << 32) + v60;
      v63 = (v62 < v58 << 32) + v61;
      v64 = v56 + v62;
      v65 = (v64 < v56) + v63;
      v66 = *((_QWORD *)a1 + 4) + v64;
      v22 = v66 < *((_QWORD *)a1 + 4);
      *((_QWORD *)a1 + 4) = v66;
      v67 = v22 + v65;
      v68 = (v11 * (unsigned int)*((_QWORD *)a3 + 5)) << 32;
      v69 = v68 + (unsigned int)a5 * (unsigned __int64)(unsigned int)*((_QWORD *)a3 + 5);
      v70 = ((unsigned int)a5 * HIDWORD(*((_QWORD *)a3 + 5))) << 32;
      v71 = (v69 < v68)
          + ((v11 * (unsigned int)*((_QWORD *)a3 + 5)) >> 32)
          + (((unsigned __int64)(unsigned int)a5 * HIDWORD(*((_QWORD *)a3 + 5))) >> 32)
          + v11 * HIDWORD(*((_QWORD *)a3 + 5));
      v72 = v70 + v69;
      v73 = (v72 < v70) + v71;
      v74 = v67 + v72;
      v75 = (v74 < v67) + v73;
      v76 = *((_QWORD *)a1 + 5) + v74;
      v22 = v76 < *((_QWORD *)a1 + 5);
      *((_QWORD *)a1 + 5) = v76;
      v77 = v22 + v75;
      v78 = HIDWORD(*((_QWORD *)a3 + 6));
      v79 = (unsigned int)a5 * v78;
      v80 = (v11 * (unsigned int)*((_QWORD *)a3 + 6)) << 32;
      v81 = v80 + (unsigned int)a5 * (unsigned __int64)(unsigned int)*((_QWORD *)a3 + 6);
      v82 = (v81 < v80) + ((v11 * (unsigned int)*((_QWORD *)a3 + 6)) >> 32) + HIDWORD(v79) + v11 * v78;
      v83 = (v79 << 32) + v81;
      v84 = (v83 < v79 << 32) + v82;
      v85 = v77 + v83;
      v86 = (v85 < v77) + v84;
      v87 = *((_QWORD *)a1 + 6) + v85;
      v22 = v87 < *((_QWORD *)a1 + 6);
      *((_QWORD *)a1 + 6) = v87;
      v88 = *((_QWORD *)a3 + 7);
      v89 = v22 + v86;
      v90 = (unsigned int)v88;
      a3 += 64;
      v91 = v11 * (unsigned int)v88;
      v92 = (unsigned int)a5 * HIDWORD(v88);
      v93 = HIDWORD(v91) + HIDWORD(v92) + v11 * HIDWORD(v88);
      v91 <<= 32;
      v94 = v91 + (unsigned int)a5 * v90;
      v95 = (v94 < v91) + v93;
      v96 = (v92 << 32) + v94;
      v97 = (v96 < v92 << 32) + v95;
      v98 = v89 + v96;
      v99 = (v98 < v89) + v97;
      v100 = *((_QWORD *)a1 + 7) + v98;
      v22 = v100 < *((_QWORD *)a1 + 7);
      *((_QWORD *)a1 + 7) = v100;
      v5 = v22 + v99;
      a1 += 64;
      --v10;
    }
    while ( v10 );
  }
  if ( v9 )
  {
    v101 = HIDWORD(a5);
    v102 = a3 - a1;
    do
    {
      v103 = HIDWORD(*(_QWORD *)&a1[v102]);
      v104 = (unsigned int)a5 * v103;
      v105 = (v101 * (unsigned int)*(_QWORD *)&a1[v102]) << 32;
      v106 = v105 + (unsigned int)a5 * (unsigned __int64)(unsigned int)*(_QWORD *)&a1[v102];
      v107 = (v106 < v105) + ((v101 * (unsigned int)*(_QWORD *)&a1[v102]) >> 32) + HIDWORD(v104) + v101 * v103;
      v108 = (v104 << 32) + v106;
      v109 = (v108 < v104 << 32) + v107;
      v110 = v5 + v108;
      v111 = (v110 < v5) + v109;
      v112 = *(_QWORD *)a1 + v110;
      v22 = v112 < *(_QWORD *)a1;
      *(_QWORD *)a1 = v112;
      v5 = v22 + v111;
      a1 += 8;
      --v9;
    }
    while ( v9 );
  }
  if ( !v8 )
    return v5;
  do
  {
    *(_QWORD *)a1 += v5;
    a1 += 8;
    result = *((_QWORD *)a1 - 1) < v5;
    v5 = result;
    --v8;
  }
  while ( v8 );
  return result;
}

