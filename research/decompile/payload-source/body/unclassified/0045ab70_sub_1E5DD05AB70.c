// RVA 0x45ab70  size 3699 B  kind function
// class -
// symbol sub_1E5DD05AB70  category unclassified
// body is Hex-Rays output, unmodified: 0045ab70.c
// RVA 0x45AB70  EA 0x1E5DD05AB70  size 3699
// name sub_1E5DD05AB70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05AB70(_QWORD *a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 *v4; // r15
  _OWORD *v5; // r11
  __int64 v6; // r10
  unsigned __int64 *v7; // rax
  char *v8; // r8
  char *v9; // rbp
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // r10
  __int64 v13; // r11
  __int64 v14; // r9
  __int64 v15; // rbx
  __int64 v16; // r14
  __int64 v17; // r8
  __int64 v18; // r12
  __int64 v19; // rdx
  __int64 v20; // r14
  __int64 v21; // r8
  __int64 v22; // r13
  __int64 v23; // rbp
  __int64 v24; // r8
  __int64 v25; // r15
  __int64 v26; // r9
  __int64 v27; // r8
  __int64 v28; // r12
  __int64 v29; // r10
  __int64 v30; // r8
  __int64 v31; // rdi
  __int64 v32; // r11
  __int64 v33; // r8
  __int64 v34; // rbp
  __int64 *v35; // r13
  __int64 v36; // rbx
  __int64 v37; // r8
  __int64 v38; // rsi
  __int64 v39; // r9
  __int64 v40; // r8
  __int64 v41; // r14
  __int64 v42; // r10
  __int64 v43; // r8
  __int64 v44; // rdi
  __int64 v45; // r11
  __int64 v46; // r8
  __int64 v47; // r12
  __int64 v48; // rbx
  __int64 v49; // r8
  __int64 v50; // rbp
  __int64 v51; // r9
  __int64 v52; // r8
  __int64 v53; // r15
  __int64 v54; // r14
  __int64 v55; // r8
  __int64 v56; // rdi
  __int64 v57; // rsi
  __int64 v58; // r8
  __int64 v59; // r11
  __int64 v60; // rbx
  __int64 v61; // r8
  __int64 v62; // r9
  __int64 v63; // r10
  __int64 v64; // r9
  unsigned __int64 v65; // r10
  unsigned __int64 v66; // r9
  unsigned __int64 v67; // rsi
  unsigned __int64 v68; // rbx
  __int64 v69; // r11
  unsigned __int64 v70; // r13
  __int64 v71; // rcx
  __int64 v72; // r11
  unsigned __int64 v73; // r14
  unsigned __int64 v74; // r10
  unsigned __int64 v75; // r12
  unsigned __int64 v76; // r9
  unsigned __int64 v77; // rbp
  unsigned __int64 v78; // r15
  unsigned __int64 v79; // r10
  unsigned __int64 v80; // r11
  unsigned __int64 v81; // r9
  unsigned __int64 v82; // rsi
  unsigned __int64 v83; // r10
  unsigned __int64 v84; // rcx
  unsigned __int64 v85; // r9
  unsigned __int64 v86; // rbx
  unsigned __int64 v87; // rdi
  unsigned __int64 v88; // r10
  __int64 v89; // rdx
  unsigned __int64 v90; // rcx
  unsigned __int64 v91; // r10
  unsigned __int64 v92; // r14
  unsigned __int64 v93; // rcx
  unsigned __int64 v94; // r12
  unsigned __int64 v95; // r9
  unsigned __int64 v96; // r10
  unsigned __int64 v97; // r11
  unsigned __int64 v98; // rcx
  unsigned __int64 v99; // rsi
  unsigned __int64 v100; // r9
  __int64 v101; // r8
  __int64 v102; // rcx
  unsigned __int64 v103; // r10
  unsigned __int64 v104; // r8
  unsigned __int64 v105; // r9
  __int64 result; // rax
  __int64 v107; // [rsp+20h] [rbp-C8h]
  __int64 v108; // [rsp+28h] [rbp-C0h]
  unsigned __int64 v109; // [rsp+28h] [rbp-C0h]
  char *v110; // [rsp+30h] [rbp-B8h]
  char *v111; // [rsp+38h] [rbp-B0h]
  char *v112; // [rsp+40h] [rbp-A8h]
  char *v113; // [rsp+48h] [rbp-A0h]
  char *v114; // [rsp+50h] [rbp-98h]
  char *v115; // [rsp+58h] [rbp-90h]
  char *v116; // [rsp+60h] [rbp-88h]
  char *v117; // [rsp+68h] [rbp-80h]
  char *v118; // [rsp+70h] [rbp-78h]
  char *v119; // [rsp+78h] [rbp-70h]
  char *v120; // [rsp+80h] [rbp-68h]
  char *v121; // [rsp+88h] [rbp-60h]
  char *v122; // [rsp+90h] [rbp-58h]
  char *v123; // [rsp+98h] [rbp-50h]
  char *v124; // [rsp+A0h] [rbp-48h]
  char *v125; // [rsp+A8h] [rbp-40h]

  v4 = a4;
  sub_1E5DD05B9F0(a3, a2, 128);
  v107 = 0;
  v7 = (unsigned __int64 *)(v6 + 112);
  v122 = (char *)&unk_1E5DD1C1300 - v6;
  *(_OWORD *)v4 = *v5;
  v8 = (char *)&unk_1E5DD1C1300 - v6 - 112;
  v124 = v8;
  v123 = (char *)&unk_1E5DD1C1308 - v6;
  *((_OWORD *)v4 + 1) = v5[1];
  v9 = (char *)&unk_1E5DD1C1308 - v6 - 112;
  v125 = v9;
  v110 = (char *)&unk_1E5DD1C1310 - v6 - 112;
  v111 = (char *)&unk_1E5DD1C1318 - v6 - 112;
  v112 = (char *)&unk_1E5DD1C1320 - v6 - 112;
  v113 = (char *)&unk_1E5DD1C1328 - v6 - 112;
  v114 = (char *)&unk_1E5DD1C1330 - v6 - 112;
  v115 = (char *)&unk_1E5DD1C1338 - v6 - 112;
  v116 = (char *)&unk_1E5DD1C1340 - v6 - 112;
  v117 = (char *)&unk_1E5DD1C1348 - v6 - 112;
  v118 = (char *)&unk_1E5DD1C1350 - v6 - 112;
  v119 = (char *)&unk_1E5DD1C1358 - v6 - 112;
  v120 = (char *)&unk_1E5DD1C1360 - v6 - 112;
  *((_OWORD *)v4 + 2) = v5[2];
  v121 = (char *)&unk_1E5DD1C1368 - v6 - 112;
  *((_OWORD *)v4 + 3) = v5[3];
  while ( 1 )
  {
    v10 = *v4;
    v11 = v4[4];
    v12 = v4[6];
    v13 = v4[1];
    v14 = v4[2];
    v15 = v4[5];
    v16 = *v4 & (v14 | v13);
    v17 = *(v7 - 14)
        + *(_QWORD *)&v8[(_QWORD)v7]
        + (v12 ^ v11 & (v12 ^ v15))
        + (__ROR8__(v11, 14) ^ __ROR8__(v11, 18) ^ __ROR8__(v11, 41))
        + v4[7];
    v18 = v17 + v4[3];
    v19 = __ROR8__(*v4, 34) ^ __ROR8__(*v4, 39);
    v4[3] = v18;
    v108 = v18;
    v20 = v17 + (__ROR8__(v10, 28) ^ v19) + (v14 & v13 | v16);
    v4[7] = v20;
    v21 = *(v7 - 13)
        + v12
        + *(_QWORD *)&v9[(_QWORD)v7]
        + (v15 ^ v18 & (v11 ^ v15))
        + (__ROR8__(v18, 18) ^ __ROR8__(v18, 41) ^ __ROR8__(v18, 14));
    v22 = v21 + v14;
    v4[2] = v21 + v14;
    v23 = v21 + (__ROR8__(v20, 28) ^ __ROR8__(v20, 34) ^ __ROR8__(v20, 39)) + (v10 & v13 | v20 & (v10 | v13));
    v4[6] = v23;
    v24 = *(v7 - 12)
        + v15
        + *(_QWORD *)&v110[(_QWORD)v7]
        + (v11 ^ v22 & (v11 ^ v18))
        + (__ROR8__(v22, 18) ^ __ROR8__(v21 + v14, 41) ^ __ROR8__(v21 + v14, 14));
    v25 = v24 + v13;
    a4[1] = v24 + v13;
    v26 = v24 + (__ROR8__(v23, 34) ^ __ROR8__(v23, 39) ^ __ROR8__(v23, 28)) + (v10 & v20 | v23 & (v10 | v20));
    a4[5] = v26;
    v27 = v11
        + *(v7 - 11)
        + *(_QWORD *)&v111[(_QWORD)v7]
        + (v18 ^ v25 & (v18 ^ v22))
        + (__ROR8__(v25, 18) ^ __ROR8__(v24 + v13, 41) ^ __ROR8__(v24 + v13, 14));
    v28 = v27 + v10;
    *a4 = v27 + v10;
    v29 = v27 + (__ROR8__(v26, 34) ^ __ROR8__(v26, 39) ^ __ROR8__(v26, 28)) + (v20 & v23 | v26 & (v20 | v23));
    a4[4] = v29;
    v30 = v108
        + *(v7 - 10)
        + *(_QWORD *)&v112[(_QWORD)v7]
        + (v22 ^ v28 & (v22 ^ v25))
        + (__ROR8__(v28, 18) ^ __ROR8__(v27 + v10, 41) ^ __ROR8__(v27 + v10, 14));
    v31 = v30 + v20;
    a4[7] = v30 + v20;
    v32 = v30 + (__ROR8__(v29, 28) ^ __ROR8__(v29, 34) ^ __ROR8__(v29, 39)) + (v23 & v26 | v29 & (v23 | v26));
    a4[3] = v32;
    v33 = *(v7 - 9)
        + v22
        + *(_QWORD *)&v113[(_QWORD)v7]
        + (v25 ^ v31 & (v25 ^ v28))
        + (__ROR8__(v31, 14) ^ __ROR8__(v30 + v20, 18) ^ __ROR8__(v30 + v20, 41));
    v34 = v33 + v23;
    v35 = a4;
    a4[6] = v34;
    v36 = v33 + (__ROR8__(v32, 28) ^ __ROR8__(v32, 34) ^ __ROR8__(v32, 39)) + (v26 & v29 | v32 & (v26 | v29));
    a4[2] = v36;
    v37 = *(v7 - 8)
        + v25
        + *(_QWORD *)&v114[(_QWORD)v7]
        + (v28 ^ v34 & (v31 ^ v28))
        + (__ROR8__(v34, 14) ^ __ROR8__(v34, 18) ^ __ROR8__(v34, 41));
    v38 = v37 + v26;
    a4[5] = v37 + v26;
    v39 = v37 + (__ROR8__(v36, 28) ^ __ROR8__(v36, 34) ^ __ROR8__(v36, 39)) + (v29 & v32 | v36 & (v29 | v32));
    a4[1] = v39;
    v40 = v28
        + *(v7 - 7)
        + *(_QWORD *)&v115[(_QWORD)v7]
        + (v31 ^ v38 & (v31 ^ v34))
        + (__ROR8__(v38, 14) ^ __ROR8__(v38, 18) ^ __ROR8__(v38, 41));
    v41 = v40 + v29;
    a4[4] = v40 + v29;
    v42 = v40 + (__ROR8__(v39, 28) ^ __ROR8__(v39, 34) ^ __ROR8__(v39, 39)) + (v32 & v36 | v39 & (v32 | v36));
    *a4 = v42;
    v43 = v31
        + *(v7 - 6)
        + *(_QWORD *)&v116[(_QWORD)v7]
        + (v34 ^ v41 & (v34 ^ v38))
        + (__ROR8__(v41, 14) ^ __ROR8__(v41, 18) ^ __ROR8__(v41, 41));
    v44 = v32 + v43;
    a4[3] = v32 + v43;
    v45 = v43 + (__ROR8__(v42, 28) ^ __ROR8__(v42, 34) ^ __ROR8__(v42, 39)) + (v36 & v39 | v42 & (v36 | v39));
    a4[7] = v45;
    v46 = *(v7 - 5)
        + v34
        + *(_QWORD *)&v117[(_QWORD)v7]
        + (v38 ^ v44 & (v38 ^ v41))
        + (__ROR8__(v44, 14) ^ __ROR8__(v44, 18) ^ __ROR8__(v44, 41));
    v47 = v46 + v36;
    a4[2] = v46 + v36;
    v48 = v46 + (__ROR8__(v45, 28) ^ __ROR8__(v45, 34) ^ __ROR8__(v45, 39)) + (v39 & v42 | v45 & (v39 | v42));
    a4[6] = v48;
    v49 = *(v7 - 4)
        + v38
        + *(_QWORD *)&v118[(_QWORD)v7]
        + (v41 ^ v47 & (v41 ^ v44))
        + (__ROR8__(v47, 14) ^ __ROR8__(v47, 18) ^ __ROR8__(v47, 41));
    v50 = v49 + v39;
    a4[1] = v49 + v39;
    v51 = v49 + (__ROR8__(v48, 28) ^ __ROR8__(v48, 34) ^ __ROR8__(v48, 39)) + (v42 & v45 | v48 & (v42 | v45));
    a4[5] = v51;
    v52 = v41
        + *(v7 - 3)
        + *(_QWORD *)&v119[(_QWORD)v7]
        + (v44 ^ v50 & (v44 ^ v47))
        + (__ROR8__(v50, 14) ^ __ROR8__(v50, 18) ^ __ROR8__(v50, 41));
    v53 = v52 + v42;
    *a4 = v52 + v42;
    v54 = v52 + (__ROR8__(v51, 28) ^ __ROR8__(v51, 34) ^ __ROR8__(v51, 39)) + (v45 & v48 | v51 & (v45 | v48));
    a4[4] = v54;
    v55 = *(v7 - 2)
        + v44
        + *(_QWORD *)&v120[(_QWORD)v7]
        + (v47 ^ v53 & (v47 ^ v50))
        + (__ROR8__(v53, 14) ^ __ROR8__(v52 + v42, 18) ^ __ROR8__(v52 + v42, 41));
    v56 = v45 + v55;
    a4[7] = v45 + v55;
    v57 = v55 + (__ROR8__(v54, 28) ^ __ROR8__(v54, 34) ^ __ROR8__(v54, 39)) + (v48 & v51 | v54 & (v48 | v51));
    a4[3] = v57;
    v58 = *(v7 - 1)
        + v47
        + *(_QWORD *)&v121[(_QWORD)v7]
        + (v50 ^ v56 & (v50 ^ v53))
        + (__ROR8__(v56, 14) ^ __ROR8__(v45 + v55, 18) ^ __ROR8__(v45 + v55, 41));
    v59 = v48 + v58;
    a4[6] = v48 + v58;
    v60 = v58 + (__ROR8__(v57, 28) ^ __ROR8__(v57, 34) ^ __ROR8__(v57, 39)) + (v51 & v54 | v57 & (v51 | v54));
    a4[2] = v60;
    v61 = *v7
        + v50
        + *(unsigned __int64 *)((char *)v7 + (_QWORD)v122)
        + (v53 ^ v59 & (v53 ^ v56))
        + (__ROR8__(v59, 14) ^ __ROR8__(v59, 18) ^ __ROR8__(v59, 41));
    v62 = v61 + v51;
    a4[5] = v62;
    v63 = v61 + (__ROR8__(v60, 28) ^ __ROR8__(v60, 34) ^ __ROR8__(v60, 39)) + (v54 & v57 | v60 & (v54 | v57));
    a4[1] = v63;
    v64 = v7[1]
        + v53
        + *(unsigned __int64 *)((char *)v7 + (_QWORD)v123)
        + (__ROR8__(v62, 14) ^ __ROR8__(v62, 18) ^ __ROR8__(v62, 41))
        + (v56 ^ (v56 ^ v59) & v62);
    a4[4] = v54 + v64;
    *a4 = v64 + (__ROR8__(v63, 34) ^ __ROR8__(v63, 39) ^ __ROR8__(v63, 28)) + (v57 & v60 | v63 & (v57 | v60));
    if ( v107 == 64 )
      break;
    v65 = *(v7 - 13);
    v66 = *(v7 - 12);
    v67 = *v7;
    v68 = v7[1];
    v69 = *(v7 - 4);
    v70 = *(v7 - 2);
    v109 = *(v7 - 5)
         + *(v7 - 14)
         + ((v65 >> 7) ^ __ROR8__(v65, 1) ^ __ROR8__(v65, 8))
         + ((*v7 >> 6) ^ __ROR8__(*v7, 19) ^ __ROR8__(*v7, 61));
    v7[2] = v109;
    v71 = v69 + ((v66 >> 7) ^ __ROR8__(v66, 1) ^ __ROR8__(v66, 8));
    v72 = *(v7 - 3);
    v73 = v65 + v71 + ((v68 >> 6) ^ __ROR8__(v68, 19) ^ __ROR8__(v68, 61));
    v74 = *(v7 - 11);
    v7[3] = v73;
    v75 = v66
        + v72
        + ((v109 >> 6) ^ __ROR8__(v109, 19) ^ __ROR8__(v109, 61))
        + ((v74 >> 7) ^ __ROR8__(v74, 1) ^ __ROR8__(v74, 8));
    v76 = *(v7 - 10);
    v7[4] = v75;
    v77 = *(v7 - 1);
    v78 = v74
        + ((v76 >> 7) ^ __ROR8__(v76, 1) ^ __ROR8__(v76, 8))
        + v70
        + ((v73 >> 6) ^ __ROR8__(v73, 19) ^ __ROR8__(v73, 61));
    v79 = *(v7 - 9);
    v7[5] = v78;
    v80 = v76
        + ((v75 >> 6) ^ __ROR8__(v75, 19) ^ __ROR8__(v75, 61))
        + v77
        + ((v79 >> 7) ^ __ROR8__(v79, 1) ^ __ROR8__(v79, 8));
    v81 = *(v7 - 8);
    v7[6] = v80;
    v82 = v79
        + ((v81 >> 7) ^ __ROR8__(v81, 1) ^ __ROR8__(v81, 8))
        + ((v78 >> 6) ^ __ROR8__(v78, 19) ^ __ROR8__(v78, 61))
        + v67;
    v83 = *(v7 - 7);
    v7[7] = v82;
    v84 = v81 + ((v80 >> 6) ^ __ROR8__(v80, 19) ^ __ROR8__(v80, 61));
    v85 = *(v7 - 6);
    v86 = v84 + ((v83 >> 7) ^ __ROR8__(v83, 1) ^ __ROR8__(v83, 8)) + v68;
    v7[8] = v86;
    v87 = v83
        + ((v85 >> 7) ^ __ROR8__(v85, 1) ^ __ROR8__(v85, 8))
        + ((v82 >> 6) ^ __ROR8__(v82, 19) ^ __ROR8__(v82, 61))
        + v109;
    v88 = *(v7 - 5);
    v7[9] = v87;
    v89 = __ROR8__(v88, 1) ^ __ROR8__(v88, 8);
    v90 = v88;
    v91 = *(v7 - 4);
    v92 = v85 + ((v90 >> 7) ^ v89) + ((v86 >> 6) ^ __ROR8__(v86, 19) ^ __ROR8__(v86, 61)) + v73;
    v7[10] = v92;
    v93 = v75 + ((v87 >> 6) ^ __ROR8__(v87, 19) ^ __ROR8__(v87, 61));
    v94 = *(v7 - 3);
    v95 = *(v7 - 5) + v93 + ((v91 >> 7) ^ __ROR8__(v91, 1) ^ __ROR8__(v91, 8));
    v7[11] = v95;
    v96 = v78
        + ((v92 >> 6) ^ __ROR8__(v92, 19) ^ __ROR8__(v92, 61))
        + ((v94 >> 7) ^ __ROR8__(v94, 1) ^ __ROR8__(v94, 8))
        + v91;
    v7[12] = v96;
    v97 = v94
        + ((v70 >> 7) ^ __ROR8__(v70, 1) ^ __ROR8__(v70, 8))
        + ((v95 >> 6) ^ __ROR8__(v95, 19) ^ __ROR8__(v95, 61))
        + v80;
    v7[13] = v97;
    v98 = v82 + ((v96 >> 6) ^ __ROR8__(v96, 19) ^ __ROR8__(v96, 61));
    v99 = *v7;
    v100 = v70 + v98 + ((v77 >> 7) ^ __ROR8__(v77, 1) ^ __ROR8__(v77, 8));
    v101 = __ROR8__(*v7, 8);
    v102 = __ROR8__(*v7, 1);
    v7[14] = v100;
    v103 = v77 + v86 + ((v99 >> 7) ^ v102 ^ v101) + ((v97 >> 6) ^ __ROR8__(v97, 19) ^ __ROR8__(v97, 61));
    v104 = (v100 >> 6) ^ __ROR8__(v100, 19) ^ __ROR8__(v100, 61);
    v7[15] = v103;
    v105 = v7[1];
    v7[16] = v99 + v87 + v104 + ((v105 >> 7) ^ __ROR8__(v105, 1) ^ __ROR8__(v105, 8));
    v4 = a4;
    v9 = v125;
    v8 = v124;
    v7[17] = v105
           + v92
           + ((v109 >> 7) ^ __ROR8__(v109, 1) ^ __ROR8__(v109, 8))
           + ((v103 >> 6) ^ __ROR8__(v103, 19) ^ __ROR8__(v103, 61));
    v7 += 16;
    v107 += 16;
    if ( v107 >= 80 )
    {
      v35 = a4;
      break;
    }
  }
  *a1 += *v35;
  a1[1] += v35[1];
  a1[2] += v35[2];
  a1[3] += v35[3];
  a1[4] += v35[4];
  a1[5] += v35[5];
  a1[6] += v35[6];
  result = v35[7];
  a1[7] += result;
  return result;
}

