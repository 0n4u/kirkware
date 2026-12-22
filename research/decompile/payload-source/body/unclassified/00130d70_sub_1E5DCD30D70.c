// RVA 0x130d70  size 1601 B  kind function
// class -
// symbol sub_1E5DCD30D70  category unclassified
// body is Hex-Rays output, unmodified: 00130d70.c
// RVA 0x130D70  EA 0x1E5DCD30D70  size 1601
// name sub_1E5DCD30D70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD30D70(__int64 a1, int a2, __int64 a3)
{
  int *v3; // rdi
  __int16 *v4; // rax
  int v5; // ebx
  int v6; // ecx
  int v7; // r12d
  int v8; // r13d
  int v9; // r11d
  int v10; // r9d
  int v11; // edx
  int v12; // ebp
  int v13; // esi
  int v14; // r12d
  int v15; // r8d
  int v16; // ecx
  int v17; // edx
  int v18; // r9d
  int v19; // r10d
  int v20; // ecx
  int v21; // r13d
  int v22; // r12d
  int v23; // edi
  int v24; // r14d
  int v25; // r8d
  int v26; // r15d
  int v27; // ebx
  int v28; // edi
  int v29; // edx
  int v30; // r10d
  int v31; // r9d
  int v32; // ebx
  int v33; // r8d
  int v34; // r11d
  int v35; // edx
  int v36; // r10d
  int v37; // ecx
  int v38; // r11d
  int v39; // r12d
  int v40; // r13d
  int v41; // ebx
  int v42; // ecx
  int v43; // r12d
  int v44; // r13d
  int v45; // r11d
  int v46; // r9d
  int v47; // edx
  int v48; // ebp
  int v49; // esi
  int v50; // r12d
  int v51; // r8d
  int v52; // ecx
  int v53; // edx
  int v54; // r9d
  int v55; // r10d
  int v56; // ecx
  int v57; // r13d
  int v58; // r12d
  int v59; // edi
  int v60; // r14d
  int v61; // r8d
  int v62; // r15d
  int v63; // ebx
  int v64; // edi
  int v65; // edx
  int v66; // r10d
  int v67; // r9d
  int v68; // ebx
  int v69; // r8d
  int v70; // r11d
  int v71; // edx
  int v72; // r10d
  int v73; // ecx
  int v74; // r11d
  int v75; // r12d
  int v76; // r13d
  bool v77; // zf
  char *v78; // r9
  int v79; // r8d
  int v80; // ebp
  int v81; // esi
  int v82; // r11d
  int v83; // r12d
  int v84; // edx
  int v85; // r14d
  int v86; // eax
  int v87; // r9d
  int v88; // r15d
  int v89; // r10d
  int v90; // r8d
  int v91; // r13d
  int v92; // r12d
  int v93; // r13d
  int v94; // r12d
  int v95; // edx
  int v96; // ebx
  int v97; // edi
  int v98; // eax
  int v99; // ebx
  int v100; // r9d
  int v101; // r11d
  int v102; // ebx
  int v103; // r8d
  int v104; // ecx
  int v105; // ecx
  int v106; // eax
  int v107; // eax
  int v108; // r12d
  int v109; // eax
  int v110; // r13d
  int *v112; // [rsp+0h] [rbp-168h]
  _BYTE *v113; // [rsp+0h] [rbp-168h]
  __int64 v114; // [rsp+8h] [rbp-160h]
  char *v115; // [rsp+8h] [rbp-160h]
  __int64 v116; // [rsp+10h] [rbp-158h]
  char v117; // [rsp+38h] [rbp-130h] BYREF
  _BYTE v118[296]; // [rsp+40h] [rbp-128h] BYREF
  int v120; // [rsp+170h] [rbp+8h]
  int v122; // [rsp+180h] [rbp+18h]
  int v123; // [rsp+180h] [rbp+18h]
  int v124; // [rsp+180h] [rbp+18h]
  int v125; // [rsp+188h] [rbp+20h]
  int v126; // [rsp+188h] [rbp+20h]
  int v127; // [rsp+188h] [rbp+20h]

  v3 = (int *)v118;
  v114 = 4;
  v112 = (int *)v118;
  v4 = (__int16 *)(a3 + 32);
  do
  {
    v5 = *(v4 - 8);
    if ( __PAIR32__(*(v4 - 8), v5) == (unsigned __int16)*v4
      && v4[8] == (_WORD)v5
      && v4[16] == (_WORD)v5
      && v4[24] == (_WORD)v5
      && v4[32] == (_WORD)v5
      && v4[40] == (_WORD)v5 )
    {
      v6 = 4 * *(v4 - 16);
      v3[48] = v6;
      v7 = v6;
      v3[40] = v6;
      v8 = v6;
      v3[8] = v6;
      *v3 = v6;
      *(v3 - 8) = v6;
    }
    else
    {
      v9 = v4[8];
      v10 = *v4;
      v11 = v4[32];
      v12 = v4[40];
      v13 = v4[24];
      v14 = *(v4 - 16);
      v15 = 2217 * (v11 + v10);
      v16 = 7567 * v11;
      v17 = 3135 * v10;
      v18 = v5 + v13;
      v19 = v15 - v16;
      v20 = v4[16];
      v122 = v19;
      v125 = v15 + v17;
      v21 = v20 + v14;
      v22 = (v14 - v20) << 12;
      v23 = 4816 * (v5 + v13 + v9 + v12);
      v24 = v15 + v17 + 512;
      v25 = -8034 * (v9 + v12);
      v26 = v19 + 512;
      v21 <<= 12;
      v27 = v23 - 3685 * (v5 + v12);
      v28 = v23 - 10497 * (v9 + v13);
      v29 = -1597 * v18;
      v30 = v25 + 12586 * v9;
      v31 = v27 + -1597 * v18 + 6149 * *(v4 - 8);
      v32 = v25 + 1223 * v12 + v27;
      v33 = v26 + v22;
      v34 = v29 + 8410 * v13;
      v35 = v24 + v21;
      v36 = v28 + v30;
      v37 = (v24 + v21 + v31) >> 10;
      v38 = v28 + v34;
      v3 = v112;
      v39 = v22 - v122 + 512;
      v40 = v21 - v125 + 512;
      *(v112 - 8) = v37;
      *v112 = (v33 + v36) >> 10;
      v112[8] = (v39 + v38) >> 10;
      v6 = (v32 + v40) >> 10;
      v7 = (v39 - v38) >> 10;
      v8 = (v40 - v32) >> 10;
      v112[48] = (v35 - v31) >> 10;
      v112[40] = (v33 - v36) >> 10;
    }
    v3[24] = v8;
    v3[32] = v7;
    v3[16] = v6;
    v41 = *(v4 - 7);
    if ( __PAIR32__(*(v4 - 7), v41) == (unsigned __int16)v4[1]
      && v4[9] == (_WORD)v41
      && v4[17] == (_WORD)v41
      && v4[25] == (_WORD)v41
      && v4[33] == (_WORD)v41
      && v4[41] == (_WORD)v41 )
    {
      v42 = 4 * *(v4 - 15);
      v3[49] = v42;
      v43 = v42;
      v3[41] = v42;
      v44 = v42;
      v3[9] = v42;
      v3[1] = v42;
      *(v3 - 7) = v42;
    }
    else
    {
      v45 = v4[9];
      v46 = v4[1];
      v47 = v4[33];
      v48 = v4[41];
      v49 = v4[25];
      v50 = *(v4 - 15);
      v51 = 2217 * (v47 + v46);
      v52 = 7567 * v47;
      v53 = 3135 * v46;
      v54 = v41 + v49;
      v55 = v51 - v52;
      v56 = v4[17];
      v123 = v55;
      v126 = v51 + v53;
      v57 = v56 + v50;
      v58 = (v50 - v56) << 12;
      v59 = 4816 * (v41 + v49 + v45 + v48);
      v60 = v51 + v53 + 512;
      v61 = -8034 * (v45 + v48);
      v62 = v55 + 512;
      v57 <<= 12;
      v63 = v59 - 3685 * (v41 + v48);
      v64 = v59 - 10497 * (v45 + v49);
      v65 = -1597 * v54;
      v66 = v61 + 12586 * v45;
      v67 = v63 + -1597 * v54 + 6149 * *(v4 - 7);
      v68 = v61 + 1223 * v48 + v63;
      v69 = v62 + v58;
      v70 = v65 + 8410 * v49;
      v71 = v60 + v57;
      v72 = v64 + v66;
      v73 = (v60 + v57 + v67) >> 10;
      v74 = v64 + v70;
      v3 = v112;
      v75 = v58 - v123 + 512;
      v76 = v57 - v126 + 512;
      *(v112 - 7) = v73;
      v112[1] = (v69 + v72) >> 10;
      v112[9] = (v75 + v74) >> 10;
      v42 = (v68 + v76) >> 10;
      v43 = (v75 - v74) >> 10;
      v44 = (v76 - v68) >> 10;
      v112[49] = (v71 - v67) >> 10;
      v112[41] = (v69 - v72) >> 10;
    }
    v3[25] = v44;
    v4 += 2;
    v3[33] = v43;
    v3[17] = v42;
    v3 += 2;
    v77 = v114-- == 1;
    v112 = v3;
  }
  while ( !v77 );
  v78 = &v117;
  v115 = &v117;
  v113 = (_BYTE *)(a1 + 1);
  v116 = 8;
  do
  {
    v79 = *((_DWORD *)v78 - 4);
    v80 = *((_DWORD *)v78 + 1);
    v81 = *((_DWORD *)v78 - 1);
    v82 = *((_DWORD *)v78 - 3);
    v83 = *((_DWORD *)v78 - 6);
    v84 = 2217 * (v79 + *(_DWORD *)v78);
    v85 = v84 - 7567 * *(_DWORD *)v78;
    v86 = *((_DWORD *)v78 - 2);
    v87 = *((_DWORD *)v78 - 5);
    v88 = v84 + 3135 * v79;
    v89 = -8034 * (v82 + v80);
    v90 = v87 + v81;
    v91 = (v83 + v86) << 12;
    v92 = (v83 - v86) << 12;
    v120 = v88 + v91;
    v93 = v91 - v88 + 16842752;
    v124 = v92 + v85;
    v94 = v92 - v85 + 16842752;
    v95 = 6149 * v87;
    v96 = 4816 * (v87 + v81 + v82 + v80);
    v97 = v96 - 3685 * (v87 + v80);
    v98 = v124 + 16842752;
    v99 = v96 - 10497 * (v82 + v81);
    v100 = v99 + v89 + 12586 * v82;
    v101 = v99 + -1597 * v90 + 8410 * v81;
    v127 = v97 + -1597 * v90 + v95;
    v102 = v97 + v89 + 1223 * v80;
    v103 = (v127 + v120 + 16842752) >> 17;
    if ( (unsigned int)v103 > 0xFF )
    {
      if ( v103 >= 0 )
        LOBYTE(v103) = -1;
      else
        LOBYTE(v103) = 0;
    }
    v104 = (v120 + 16842752 - v127) >> 17;
    *(v113 - 1) = v103;
    if ( (unsigned int)v104 > 0xFF )
    {
      if ( v104 >= 0 )
        LOBYTE(v104) = -1;
      else
        LOBYTE(v104) = 0;
    }
    v113[6] = v104;
    v105 = (v98 + v100) >> 17;
    if ( (unsigned int)v105 > 0xFF )
    {
      if ( v105 >= 0 )
        LOBYTE(v105) = -1;
      else
        LOBYTE(v105) = 0;
    }
    *v113 = v105;
    v106 = (v98 - v100) >> 17;
    if ( (unsigned int)v106 > 0xFF )
    {
      if ( v106 >= 0 )
        LOBYTE(v106) = -1;
      else
        LOBYTE(v106) = 0;
    }
    v113[5] = v106;
    v107 = (v94 + v101) >> 17;
    if ( (unsigned int)v107 > 0xFF )
    {
      if ( v107 >= 0 )
        LOBYTE(v107) = -1;
      else
        LOBYTE(v107) = 0;
    }
    v113[1] = v107;
    v108 = (v94 - v101) >> 17;
    if ( (unsigned int)v108 > 0xFF )
    {
      if ( v108 >= 0 )
        LOBYTE(v108) = -1;
      else
        LOBYTE(v108) = 0;
    }
    v113[4] = v108;
    v109 = (v102 + v93) >> 17;
    if ( (unsigned int)v109 > 0xFF )
    {
      if ( v109 >= 0 )
        LOBYTE(v109) = -1;
      else
        LOBYTE(v109) = 0;
    }
    v113[2] = v109;
    v110 = (v93 - v102) >> 17;
    if ( (unsigned int)v110 > 0xFF )
    {
      if ( v110 >= 0 )
        LOBYTE(v110) = -1;
      else
        LOBYTE(v110) = 0;
    }
    v78 = v115 + 32;
    v113[3] = v110;
    v77 = v116-- == 1;
    v115 += 32;
    v113 += a2;
  }
  while ( !v77 );
  return v109;
}

