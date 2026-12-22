// RVA 0x464160  size 1782 B  kind function
// class -
// symbol sub_1E5DD064160  category unclassified
// body is Hex-Rays output, unmodified: 00464160.c
// RVA 0x464160  EA 0x1E5DD064160  size 1782
// name sub_1E5DD064160
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD064160(_DWORD *a1, _BYTE *a2, int a3)
{
  char v4; // al
  unsigned __int8 v5; // cl
  char v6; // al
  unsigned __int8 v7; // cl
  char v8; // al
  unsigned __int8 v9; // cl
  char v10; // al
  unsigned __int8 v11; // cl
  char v12; // al
  unsigned __int8 v13; // cl
  char v14; // al
  unsigned __int8 v15; // cl
  char v16; // al
  unsigned __int8 v17; // cl
  char v18; // al
  unsigned __int8 v19; // cl
  char v20; // al
  unsigned __int8 v21; // cl
  char v22; // al
  unsigned __int8 v23; // cl
  char v24; // al
  unsigned __int8 v25; // cl
  char v26; // al
  unsigned __int8 v27; // cl
  char v28; // al
  unsigned __int8 v29; // cl
  char v30; // al
  unsigned __int8 v31; // cl
  char v32; // al
  unsigned __int8 v33; // cl
  char v34; // al
  unsigned __int8 v35; // cl
  char v36; // al
  unsigned __int8 v37; // cl
  char v38; // al
  unsigned __int8 v39; // cl
  char v40; // al
  unsigned __int8 v41; // cl
  char v42; // al
  unsigned __int8 v43; // cl
  char v44; // al
  unsigned __int8 v45; // cl
  char v46; // al
  unsigned __int8 v47; // cl
  char v48; // al
  unsigned __int8 v49; // cl
  char v50; // al
  unsigned __int8 v51; // cl
  char v52; // al
  unsigned __int8 v53; // cl
  char v54; // al
  unsigned __int8 v55; // cl
  unsigned __int8 v56; // al
  unsigned __int8 v57; // cl
  unsigned __int8 v58; // al
  unsigned __int8 v59; // cl
  unsigned __int8 v60; // al
  unsigned __int8 v61; // cl
  unsigned __int8 v62; // al
  unsigned __int8 v63; // cl
  int v64; // esi
  __int64 v65; // r9
  int v66; // ecx
  char v67; // al
  int v68; // edx
  char v69; // al
  int v70; // ecx
  char v71; // al
  int v72; // edx
  char v73; // al
  int v74; // ecx
  char v75; // al
  int v76; // edx
  char v77; // al
  int v78; // ecx
  char v79; // al
  int v80; // edx
  char v81; // al
  int v82; // ecx
  char v83; // al
  int v84; // edx
  char v85; // al
  int v86; // ecx
  char v87; // al
  int v88; // edx
  char v89; // al
  int v90; // ecx
  char v91; // al
  int v92; // edx
  char v93; // al
  int v94; // ecx
  char v95; // al
  int v96; // edx
  char v97; // al
  int v98; // ecx
  char v99; // al
  int v100; // edx
  char v101; // al
  int v102; // ecx
  char v103; // al
  int v104; // edx
  char v105; // al
  int v106; // edi
  unsigned __int8 *v107; // r14
  unsigned __int8 *v108; // rdi
  __int64 result; // rax
  int v110[40]; // [rsp+20h] [rbp-E0h] BYREF
  int v111[32]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v112[8]; // [rsp+140h] [rbp+40h] BYREF
  char v113; // [rsp+1C0h] [rbp+C0h] BYREF
  char v114; // [rsp+1C1h] [rbp+C1h] BYREF
  char v115; // [rsp+1C2h] [rbp+C2h]
  char v116; // [rsp+1C3h] [rbp+C3h]
  char v117; // [rsp+1C4h] [rbp+C4h]
  char v118; // [rsp+1C5h] [rbp+C5h]
  char v119; // [rsp+1C6h] [rbp+C6h]
  char v120; // [rsp+1C7h] [rbp+C7h]
  char v121; // [rsp+1C8h] [rbp+C8h]
  char v122; // [rsp+1C9h] [rbp+C9h]
  char v123; // [rsp+1CAh] [rbp+CAh]
  char v124; // [rsp+1CBh] [rbp+CBh]
  char v125; // [rsp+1CCh] [rbp+CCh]
  char v126; // [rsp+1CDh] [rbp+CDh]
  char v127; // [rsp+1CEh] [rbp+CEh]
  char v128; // [rsp+1CFh] [rbp+CFh]
  char v129; // [rsp+1D0h] [rbp+D0h]
  char v130; // [rsp+1D1h] [rbp+D1h]
  char v131; // [rsp+1D2h] [rbp+D2h]
  char v132; // [rsp+1D3h] [rbp+D3h]
  _BYTE v133[43]; // [rsp+1D4h] [rbp+D4h]
  char v134; // [rsp+1FFh] [rbp+FFh]

  v4 = *a2 & 0xF;
  v114 = *a2 >> 4;
  v5 = a2[1];
  v113 = v4;
  v6 = v5 & 0xF;
  v116 = v5 >> 4;
  v7 = a2[2];
  v115 = v6;
  v8 = v7 & 0xF;
  v118 = v7 >> 4;
  v9 = a2[3];
  v117 = v8;
  v10 = v9 & 0xF;
  v120 = v9 >> 4;
  v11 = a2[4];
  v119 = v10;
  v12 = v11 & 0xF;
  v122 = v11 >> 4;
  v13 = a2[5];
  v121 = v12;
  v14 = v13 & 0xF;
  v124 = v13 >> 4;
  v15 = a2[6];
  v123 = v14;
  v16 = v15 & 0xF;
  v126 = v15 >> 4;
  v17 = a2[7];
  v125 = v16;
  v18 = v17 & 0xF;
  v128 = v17 >> 4;
  v19 = a2[8];
  v127 = v18;
  v20 = v19 & 0xF;
  v130 = v19 >> 4;
  v21 = a2[9];
  v129 = v20;
  v22 = v21 & 0xF;
  v132 = v21 >> 4;
  v23 = a2[10];
  v131 = v22;
  v24 = v23 & 0xF;
  v133[1] = v23 >> 4;
  v25 = a2[11];
  v133[0] = v24;
  v26 = v25 & 0xF;
  v133[3] = v25 >> 4;
  v27 = a2[12];
  v133[2] = v26;
  v28 = v27 & 0xF;
  v133[5] = v27 >> 4;
  v29 = a2[13];
  v133[4] = v28;
  v30 = v29 & 0xF;
  v133[7] = v29 >> 4;
  v31 = a2[14];
  v133[6] = v30;
  v32 = v31 & 0xF;
  v133[9] = v31 >> 4;
  v33 = a2[15];
  v133[8] = v32;
  v34 = v33 & 0xF;
  v133[11] = v33 >> 4;
  v35 = a2[16];
  v133[10] = v34;
  v36 = v35 & 0xF;
  v133[13] = v35 >> 4;
  v37 = a2[17];
  v133[12] = v36;
  v38 = v37 & 0xF;
  v133[15] = v37 >> 4;
  v39 = a2[18];
  v133[14] = v38;
  v40 = v39 & 0xF;
  v133[17] = v39 >> 4;
  v41 = a2[19];
  v133[16] = v40;
  v42 = v41 & 0xF;
  v133[19] = v41 >> 4;
  v43 = a2[20];
  v133[18] = v42;
  v44 = v43 & 0xF;
  v133[21] = v43 >> 4;
  v45 = a2[21];
  v133[20] = v44;
  v46 = v45 & 0xF;
  v133[23] = v45 >> 4;
  v47 = a2[22];
  v133[22] = v46;
  v48 = v47 & 0xF;
  v133[25] = v47 >> 4;
  v49 = a2[23];
  v133[24] = v48;
  v50 = v49 & 0xF;
  v133[27] = v49 >> 4;
  v51 = a2[24];
  v133[26] = v50;
  v52 = v51 & 0xF;
  v133[29] = v51 >> 4;
  v53 = a2[25];
  v133[28] = v52;
  v54 = v53 & 0xF;
  v133[31] = v53 >> 4;
  v55 = a2[26];
  v133[30] = v54;
  v133[32] = v55 & 0xF;
  v133[33] = v55 >> 4;
  LOBYTE(a3) = 0;
  v56 = a2[27];
  v133[35] = v56 >> 4;
  v57 = a2[28];
  v133[34] = v56 & 0xF;
  v58 = v57;
  v133[37] = v57 >> 4;
  v59 = a2[29];
  v133[36] = v58 & 0xF;
  v60 = v59;
  v133[39] = v59 >> 4;
  v61 = a2[30];
  v133[38] = v60 & 0xF;
  v62 = v61;
  v133[41] = v61 >> 4;
  v63 = a2[31];
  v133[40] = v62 & 0xF;
  v64 = 0;
  v133[42] = v63 & 0xF;
  v65 = 0;
  v134 = v63 >> 4;
  do
  {
    LOBYTE(a3) = *(&v113 + v65) + a3;
    v66 = a3 + 8;
    v67 = (char)(a3 + 8) >> 4;
    LOBYTE(v66) = *(&v114 + v65) + v67;
    *(&v113 + v65) = a3 - 16 * v67;
    v68 = v66 + 8;
    v69 = (char)(v66 + 8) >> 4;
    LOBYTE(v68) = *(&v115 + v65) + v69;
    *(&v114 + v65) = v66 - 16 * v69;
    v70 = v68 + 8;
    v71 = (char)(v68 + 8) >> 4;
    LOBYTE(v70) = *(&v116 + v65) + v71;
    *(&v115 + v65) = v68 - 16 * v71;
    v72 = v70 + 8;
    v73 = (char)(v70 + 8) >> 4;
    LOBYTE(v72) = *(&v117 + v65) + v73;
    *(&v116 + v65) = v70 - 16 * v73;
    v74 = v72 + 8;
    v75 = (char)(v72 + 8) >> 4;
    LOBYTE(v74) = *(&v118 + v65) + v75;
    *(&v117 + v65) = v72 - 16 * v75;
    v76 = v74 + 8;
    v77 = (char)(v74 + 8) >> 4;
    LOBYTE(v76) = *(&v119 + v65) + v77;
    *(&v118 + v65) = v74 - 16 * v77;
    v78 = v76 + 8;
    v79 = (char)(v76 + 8) >> 4;
    LOBYTE(v78) = *(&v120 + v65) + v79;
    *(&v119 + v65) = v76 - 16 * v79;
    v80 = v78 + 8;
    v81 = (char)(v78 + 8) >> 4;
    LOBYTE(v80) = *(&v121 + v65) + v81;
    *(&v120 + v65) = v78 - 16 * v81;
    v82 = v80 + 8;
    v83 = (char)(v80 + 8) >> 4;
    LOBYTE(v82) = *(&v122 + v65) + v83;
    *(&v121 + v65) = v80 - 16 * v83;
    v84 = v82 + 8;
    v85 = (char)(v82 + 8) >> 4;
    LOBYTE(v84) = *(&v123 + v65) + v85;
    *(&v122 + v65) = v82 - 16 * v85;
    v86 = v84 + 8;
    v87 = (char)(v84 + 8) >> 4;
    LOBYTE(v86) = *(&v124 + v65) + v87;
    *(&v123 + v65) = v84 - 16 * v87;
    v88 = v86 + 8;
    v89 = (char)(v86 + 8) >> 4;
    LOBYTE(v88) = *(&v125 + v65) + v89;
    *(&v124 + v65) = v86 - 16 * v89;
    v90 = v88 + 8;
    v91 = (char)(v88 + 8) >> 4;
    LOBYTE(v90) = *(&v126 + v65) + v91;
    *(&v125 + v65) = v88 - 16 * v91;
    v92 = v90 + 8;
    v93 = (char)(v90 + 8) >> 4;
    LOBYTE(v92) = *(&v127 + v65) + v93;
    *(&v126 + v65) = v90 - 16 * v93;
    v94 = v92 + 8;
    v95 = (char)(v92 + 8) >> 4;
    LOBYTE(v94) = *(&v128 + v65) + v95;
    *(&v127 + v65) = v92 - 16 * v95;
    v96 = v94 + 8;
    v97 = (char)(v94 + 8) >> 4;
    LOBYTE(v96) = *(&v129 + v65) + v97;
    *(&v128 + v65) = v94 - 16 * v97;
    v98 = v96 + 8;
    v99 = (char)(v96 + 8) >> 4;
    LOBYTE(v98) = *(&v130 + v65) + v99;
    *(&v129 + v65) = v96 - 16 * v99;
    v100 = v98 + 8;
    v101 = (char)(v98 + 8) >> 4;
    LOBYTE(v100) = *(&v131 + v65) + v101;
    *(&v130 + v65) = v98 - 16 * v101;
    v102 = v100 + 8;
    v103 = (char)(v100 + 8) >> 4;
    LOBYTE(v102) = v133[v65 - 1] + v103;
    *(&v131 + v65) = v100 - 16 * v103;
    v104 = v102 + 8;
    v105 = (char)(v102 + 8) >> 4;
    LOBYTE(v104) = v133[v65] + v105;
    v133[v65 - 1] = v102 - 16 * v105;
    a3 = v104 + 8;
    LOBYTE(a3) = (char)(v104 + 8) >> 4;
    v133[v65] = v104 - 16 * a3;
    v65 += 21;
  }
  while ( v65 < 63 );
  v134 += a3;
  sub_1E5DD063EE0((__int64)a1);
  v106 = 1;
  v107 = (unsigned __int8 *)&v114;
  do
  {
    sub_1E5DD062E00(v112, (unsigned int)v106 >> 1, *v107);
    sub_1E5DD0636F0(v110, a1, (int *)v112);
    sub_1E5DD063C80(a1, v110);
    v106 += 2;
    v107 += 2;
  }
  while ( v106 < 64 );
  sub_1E5DD063F30();
  sub_1E5DD063C20(v111, v110);
  sub_1E5DD063D40(v110, v111);
  sub_1E5DD063C20(v111, v110);
  sub_1E5DD063D40(v110, v111);
  sub_1E5DD063C20(v111, v110);
  sub_1E5DD063D40(v110, v111);
  sub_1E5DD063C80(a1, v110);
  v108 = (unsigned __int8 *)&v113;
  do
  {
    sub_1E5DD062E00(v112, (unsigned int)v64 >> 1, *v108);
    sub_1E5DD0636F0(v110, a1, (int *)v112);
    result = sub_1E5DD063C80(a1, v110);
    v64 += 2;
    v108 += 2;
  }
  while ( v64 < 64 );
  return result;
}

