// RVA 0x4ED54C  EA 0x1E5DD0ED54C  size 4735
// name sub_1E5DD0ED54C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0ED54C(__int64 a1, int a2, int a3, __int64 a4, _BYTE *a5, __int64 a6)
{
  unsigned int v9; // r15d
  int v10; // eax
  const char *v11; // r8
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  unsigned int v16; // r12d
  double v17; // xmm0_8
  unsigned __int64 v18; // rdi
  unsigned int v19; // edx
  __int64 v20; // r8
  unsigned int v21; // r11d
  unsigned int v22; // r8d
  bool v23; // zf
  int v24; // ecx
  int v25; // ecx
  unsigned int v26; // r14d
  __int64 v27; // r9
  __int64 v28; // rax
  __int64 v29; // rcx
  int v30; // r10d
  int v31; // edx
  __int64 v32; // rcx
  unsigned __int64 v33; // r9
  unsigned int v34; // r11d
  unsigned int v35; // r8d
  int v36; // ecx
  int v37; // ecx
  __int64 v38; // r10
  __int64 v39; // rax
  __int64 v40; // rcx
  int v41; // r9d
  int v42; // edx
  __int64 v43; // rcx
  __int64 v44; // r8
  int v45; // eax
  int v46; // eax
  unsigned int v47; // eax
  __int64 v48; // r10
  __int64 v49; // r8
  int v50; // r9d
  unsigned int v51; // ecx
  __int64 v52; // rdi
  int v53; // eax
  int v54; // eax
  unsigned int v55; // ecx
  unsigned int v56; // r12d
  unsigned int v57; // eax
  int v58; // ecx
  __int64 v59; // rax
  __int64 v60; // rcx
  __int64 v61; // rsi
  __int64 v62; // rdi
  __int64 v63; // rbx
  unsigned int v64; // r9d
  unsigned int v65; // eax
  __int64 v66; // r10
  __int64 v67; // r8
  int v68; // r9d
  unsigned int v69; // ecx
  unsigned __int64 v70; // r8
  __int64 v71; // r10
  __int64 v72; // r9
  unsigned __int64 v73; // rcx
  char v74; // al
  __int64 v75; // rbx
  unsigned __int64 v76; // r8
  __int64 v77; // rcx
  __int64 v78; // r9
  unsigned __int64 v79; // rcx
  unsigned int v80; // ebx
  unsigned int *v81; // rcx
  unsigned int *v82; // rdx
  __int64 v83; // r10
  __int64 v84; // rsi
  unsigned __int64 v85; // r11
  unsigned int v86; // r8d
  __int64 v87; // rbx
  __int64 v88; // rax
  unsigned __int64 v89; // rdx
  __int64 v90; // rdx
  unsigned __int64 v91; // rcx
  unsigned __int64 v92; // r8
  __int64 v93; // rcx
  unsigned int v94; // ecx
  unsigned int v95; // eax
  unsigned __int64 v96; // r8
  __int64 v97; // r9
  unsigned __int64 v98; // rcx
  unsigned int v99; // ecx
  unsigned int v100; // eax
  int v101; // ecx
  __int64 v102; // rax
  __int64 v103; // rcx
  __int64 v104; // rsi
  __int64 v105; // rdi
  __int64 v106; // rbx
  unsigned int v107; // r9d
  unsigned __int64 v108; // r8
  __int64 v109; // r10
  __int64 v110; // r9
  unsigned __int64 v111; // rcx
  char v112; // al
  __int64 v113; // rbx
  unsigned __int64 v114; // r8
  __int64 v115; // rcx
  __int64 v116; // r9
  unsigned __int64 v117; // rcx
  unsigned int v118; // ebx
  unsigned int *v119; // rcx
  unsigned int *v120; // rdx
  __int64 v121; // r10
  __int64 v122; // rsi
  unsigned __int64 v123; // r11
  unsigned int v124; // r8d
  __int64 v125; // rbx
  __int64 v126; // rax
  unsigned __int64 v127; // rdx
  __int64 v128; // rdx
  unsigned __int64 v129; // rcx
  unsigned __int64 v130; // r8
  __int64 v131; // rcx
  unsigned int v132; // ecx
  unsigned int v133; // eax
  unsigned __int64 v134; // r8
  __int64 v135; // r9
  unsigned __int64 v136; // rcx
  _BYTE *v137; // rsi
  _BYTE *v138; // rbx
  unsigned __int64 v139; // r8
  __int64 v140; // r9
  unsigned __int64 v141; // r8
  int v142; // eax
  int v143; // r10d
  unsigned __int64 v144; // r8
  __int64 v145; // r9
  unsigned __int64 v146; // r8
  unsigned int v147; // eax
  __int64 v148; // rdi
  _BYTE *v149; // rdi
  char v150; // si
  unsigned int v151; // r9d
  unsigned __int64 v152; // r8
  __int64 v153; // r10
  unsigned __int64 v154; // rcx
  unsigned int v155; // r8d
  unsigned int i; // r9d
  char v157; // cl
  __int64 v158; // rax
  unsigned int v160; // [rsp+38h] [rbp-D0h]
  unsigned int v161; // [rsp+38h] [rbp-D0h]
  unsigned int v162; // [rsp+3Ch] [rbp-CCh]
  unsigned int v163; // [rsp+40h] [rbp-C8h]
  unsigned int v164; // [rsp+44h] [rbp-C4h] BYREF
  unsigned int *v165; // [rsp+48h] [rbp-C0h]
  int v166; // [rsp+50h] [rbp-B8h]
  int v167; // [rsp+54h] [rbp-B4h] BYREF
  int v168; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v169; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v170; // [rsp+64h] [rbp-A4h]
  unsigned int *v171; // [rsp+68h] [rbp-A0h]
  char v172[8]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v173; // [rsp+78h] [rbp-90h]
  unsigned int *v174; // [rsp+80h] [rbp-88h]
  _BYTE *v175; // [rsp+88h] [rbp-80h]
  __int64 v176; // [rsp+90h] [rbp-78h]
  unsigned int v177; // [rsp+98h] [rbp-70h] BYREF
  _DWORD v178[115]; // [rsp+9Ch] [rbp-6Ch] BYREF
  unsigned int v179; // [rsp+268h] [rbp+160h] BYREF
  _DWORD v180[115]; // [rsp+26Ch] [rbp+164h] BYREF
  unsigned int v181; // [rsp+438h] [rbp+330h]
  unsigned int v182; // [rsp+43Ch] [rbp+334h] BYREF
  int v183; // [rsp+440h] [rbp+338h]
  unsigned int v184; // [rsp+608h] [rbp+500h]
  _DWORD v185[115]; // [rsp+60Ch] [rbp+504h] BYREF

  v175 = a5;
  v176 = a4;
  v167 = a3;
  sub_1E5DD0EF250(v172);
  v9 = 1;
  if ( (v172[0] & 0x1F) == 0x1F )
  {
    LOBYTE(v173) = 0;
  }
  else
  {
    sub_1E5DD0EF2E0(v172);
    LOBYTE(v173) = 1;
  }
  *(_QWORD *)(a4 + 8) = a5;
  v10 = 32;
  if ( a1 < 0 )
    v10 = 45;
  v168 = 0;
  *(_DWORD *)a4 = v10;
  sub_1E5DD0EF1E0(&v168, 0, 0);
  if ( (((unsigned __int64)a1 >> 52) & 0x7FF) != 0 )
  {
    if ( (((unsigned __int64)a1 >> 52) & 0x7FF) != 0x7FF )
      goto LABEL_28;
    if ( (a1 & 0xFFFFFFFFFFFFFLL) != 0 )
    {
      if ( a1 < 0 && (a1 & 0xFFFFFFFFFFFFFLL) == 0x8000000000000LL )
        v12 = 4;
      else
        v12 = ((((unsigned __int64)a1 >> 51) & 1) == 0) | 2;
    }
    else
    {
      v12 = 1;
    }
    *(_DWORD *)(a4 + 4) = 1;
    v13 = v12 - 1;
    if ( !v13 )
    {
      if ( !(unsigned int)sub_1E5DD0D2DD0(a5, a6, (__int64)"1#INF") )
      {
        v9 = 0;
        goto LABEL_306;
      }
      goto LABEL_309;
    }
    v14 = v13 - 1;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        if ( v15 != 1 )
          goto LABEL_28;
        v11 = "1#IND";
      }
      else
      {
        v11 = "1#SNAN";
      }
    }
    else
    {
      v11 = "1#QNAN";
    }
LABEL_22:
    if ( !(unsigned int)sub_1E5DD0D2DD0(a5, a6, (__int64)v11) )
      goto LABEL_306;
LABEL_309:
    sub_1E5DD0C2024();
    JUMPOUT(0x1E5DD0EE7CALL);
  }
  if ( (a1 & 0xFFFFFFFFFFFFFLL) == 0 || (v168 & 0x1000000) != 0 )
  {
    *(_DWORD *)(a4 + 4) = 0;
    v11 = "0";
    goto LABEL_22;
  }
LABEL_28:
  v164 = 0;
  v170 = 524319;
  sub_1E5DD0EF1E0(&v169, 0, 0);
  sub_1E5DD0EF1E0(&v164, 524319, v170);
  v164 = a2 + 1;
  v16 = (((a1 & 0x7FFFFFFFFFFFFFFFuLL) >> 52) & 0x7FF) + 2 - ((((a1 & 0x7FFFFFFFFFFFFFFFuLL) >> 52) & 0x7FF) != 0);
  sub_1E5DD0EF410(-(__int64)(((a1 & 0x7FFFFFFFFFFFFFFFuLL) >> 52) & 0x7FF));
  v17 = sub_1E5DD0EF340();
  v178[0] = a1;
  v18 = ((a1 & 0xFFFFFFFFFFFFFLL)
       + (-(__int64)((((a1 & 0x7FFFFFFFFFFFFFFFuLL) >> 52) & 0x7FF) != 0) & 0x10000000000000uLL)) >> 32;
  v178[1] = v18;
  v162 = (((int)v17 - 0x7FFFFFFF) & 0xFFFFFFFE) != 0 ? (int)v17 : 0;
  v19 = ((_DWORD)v18 != 0) + 1;
  v177 = v19;
  if ( v16 < 0x434 )
  {
    if ( v16 != 54 )
    {
      v183 = 0x100000;
      v182 = 0;
      v181 = 2;
      if ( (_DWORD)v18 )
      {
        v44 = 0;
        while ( *(&v182 + v44) == v178[v44] )
        {
          v44 = (unsigned int)(v44 + 1);
          if ( (_DWORD)v44 == 2 )
          {
            LODWORD(v165) = 0;
            v23 = !_BitScanReverse((unsigned int *)&v45, v18);
            if ( v23 )
              v46 = 0;
            else
              v46 = v45 + 1;
            v26 = v19 + ((unsigned int)(32 - v46) < 2);
            if ( v26 <= 0x73 )
            {
              v47 = v26 - 1;
              if ( v26 )
              {
                while ( 1 )
                {
                  v48 = v47;
                  v49 = v47 - 1;
                  v50 = v47 >= v19 ? 0 : v178[v47];
                  v51 = (unsigned int)v49 >= v19 ? 0 : v178[v49];
                  --v47;
                  v178[v48] = (4 * v50) | (v51 >> 30);
                  if ( (_DWORD)v49 == -1 )
                    break;
                  v19 = v177;
                }
              }
              v177 = v26;
            }
            else
            {
              v181 = 0;
              v177 = 0;
              sub_1E5DD0CAF4C((__int64)v178, 0x1CCu, (__int64)&v182, 0);
              v26 = v177;
            }
            v52 = (1078 - v16) >> 5;
            sub_1E5DD16B110(&v182, 0, 4 * v52);
            *(&v182 + v52) = 1 << ((54
                                  - (((a1 & 0x7FFFFFFFFFFFFFFFuLL) >> 52)
                                   + 2
                                   - ((((a1 & 0x7FFFFFFFFFFFFFFFuLL) >> 52) & 0x7FF) != 0)))
                                 & 0x1F);
            goto LABEL_101;
          }
        }
      }
    }
    LODWORD(v165) = 0;
    v23 = !_BitScanReverse((unsigned int *)&v53, *(_DWORD *)((char *)v178 + ((_DWORD)v18 != 0 ? 4 : 0)));
    if ( v23 )
      v54 = 0;
    else
      v54 = v53 + 1;
    v26 = v19 + (v54 == 32);
    if ( v26 <= 0x73 )
    {
      v65 = v26 - 1;
      if ( v26 )
      {
        while ( 1 )
        {
          v66 = v65;
          v67 = v65 - 1;
          v68 = v65 >= v19 ? 0 : v178[v65];
          v69 = (unsigned int)v67 >= v19 ? 0 : v178[v67];
          --v65;
          v178[v66] = (2 * v68) | (v69 >> 31);
          if ( (_DWORD)v67 == -1 )
            break;
          v19 = v177;
        }
      }
    }
    else
    {
      v26 = 0;
    }
    v177 = v26;
    v52 = (1077 - v16) >> 5;
    sub_1E5DD16B110(&v182, 0, 4 * v52);
    *(&v182 + v52) = 1 << ((53
                          - (((a1 & 0x7FFFFFFFFFFFFFFFuLL) >> 52)
                           + 2
                           - ((((a1 & 0x7FFFFFFFFFFFFFFFuLL) >> 52) & 0x7FF) != 0)))
                         & 0x1F);
LABEL_101:
    v33 = 4LL * (unsigned int)(v52 + 1);
    v179 = v52 + 1;
    v181 = v52 + 1;
  }
  else
  {
    v183 = 0x100000;
    v182 = 0;
    v181 = 2;
    if ( (_DWORD)v18 )
    {
      v20 = 0;
      while ( *(&v182 + v20) == v178[v20] )
      {
        v20 = (unsigned int)(v20 + 1);
        if ( (_DWORD)v20 == 2 )
        {
          LODWORD(v165) = 0;
          v21 = (v16 - 1074) & 0x1F;
          v22 = (v16 - 1074) >> 5;
          v23 = !_BitScanReverse((unsigned int *)&v24, v178[(_DWORD)v18 != 0]);
          if ( v23 )
            v25 = 0;
          else
            v25 = v24 + 1;
          if ( v19 + v22 > 0x73 || (v26 = v22 + v19 + (v21 > 32 - v25), v26 > 0x73) )
          {
            v181 = 0;
            v177 = 0;
            sub_1E5DD0CAF4C((__int64)v178, 0x1CCu, (__int64)&v182, 0);
            v26 = v177;
          }
          else
          {
            v27 = v26 - 1;
            if ( (_DWORD)v27 != v22 - 1 )
            {
              while ( 1 )
              {
                v28 = (unsigned int)v27 - v22;
                v29 = (unsigned int)(v28 - 1);
                v30 = (unsigned int)v28 >= v19 ? 0 : v178[v28];
                v31 = (unsigned int)v29 >= v19 ? 0 : v178[v29];
                v178[v27] = ((((unsigned int)(1LL << (32 - ((v16 - 50) & 0x1F))) - 1) & v30) << v21)
                          | ((~((unsigned int)(1LL << (32 - ((v16 - 50) & 0x1F))) - 1) & v31) >> (32 - v21));
                v27 = (unsigned int)(v27 - 1);
                if ( (_DWORD)v27 == v22 - 1 )
                  break;
                v19 = v177;
              }
              v9 = 1;
            }
            v32 = 0;
            if ( v22 )
            {
              do
              {
                v178[v32] = 0;
                v32 = (unsigned int)(v32 + 1);
              }
              while ( (_DWORD)v32 != v22 );
            }
            v177 = v26;
          }
          v182 = 4;
          goto LABEL_53;
        }
      }
    }
    LODWORD(v165) = 0;
    v34 = (v16 - 1075) & 0x1F;
    v35 = (v16 - 1075) >> 5;
    v23 = !_BitScanReverse((unsigned int *)&v36, v178[(_DWORD)v18 != 0]);
    if ( v23 )
      v37 = 0;
    else
      v37 = v36 + 1;
    if ( v19 + v35 > 0x73 || (v26 = v35 + v19 + (v34 > 32 - v37), v26 > 0x73) )
    {
      v181 = 0;
      v177 = 0;
      sub_1E5DD0CAF4C((__int64)v178, 0x1CCu, (__int64)&v182, 0);
      v26 = v177;
    }
    else
    {
      v38 = v26 - 1;
      if ( (_DWORD)v38 != v35 - 1 )
      {
        while ( 1 )
        {
          v39 = (unsigned int)v38 - v35;
          v40 = (unsigned int)(v39 - 1);
          v41 = (unsigned int)v39 >= v19 ? 0 : v178[v39];
          v42 = (unsigned int)v40 >= v19 ? 0 : v178[v40];
          v178[v38] = ((((unsigned int)(1LL << (32 - ((v16 - 51) & 0x1F))) - 1) & v41) << v34)
                    | ((~((unsigned int)(1LL << (32 - ((v16 - 51) & 0x1F))) - 1) & v42) >> (32 - v34));
          v38 = (unsigned int)(v38 - 1);
          if ( (_DWORD)v38 == v35 - 1 )
            break;
          v19 = v177;
        }
        v9 = 1;
      }
      v43 = 0;
      if ( v35 )
      {
        do
        {
          v178[v43] = 0;
          v43 = (unsigned int)(v43 + 1);
        }
        while ( (_DWORD)v43 != v35 );
      }
      v177 = v26;
    }
    v182 = 2;
LABEL_53:
    v183 = 0;
    v33 = 4;
    v181 = 1;
    v179 = 1;
  }
  sub_1E5DD0CAF4C((__int64)v180, 0x1CCu, (__int64)&v182, v33);
  v55 = (((int)v17 - 0x7FFFFFFF) & 0xFFFFFFFE) != 0 ? (int)v17 : 0;
  if ( (v162 & 0x80000000) != 0 )
  {
    v99 = -v162;
    LODWORD(v165) = -v162;
    v100 = -v162 / 0xA;
    v163 = v100;
    if ( !v100 )
    {
LABEL_247:
      v132 = v99 % 0xA;
      if ( !v132 )
        goto LABEL_259;
      v133 = dword_1E5DD1F5E58[v132 - 1];
      if ( !v133 )
        goto LABEL_257;
      if ( v133 == 1 || !v26 )
        goto LABEL_259;
      LODWORD(v134) = 0;
      v135 = 0;
      do
      {
        v136 = (unsigned int)v134 + v133 * (unsigned __int64)(unsigned int)v178[v135];
        v178[v135] = v136;
        v134 = HIDWORD(v136);
        v135 = (unsigned int)(v135 + 1);
      }
      while ( (_DWORD)v135 != v26 );
      if ( !HIDWORD(v136) )
      {
        v26 = v177;
        goto LABEL_259;
      }
      if ( v177 >= 0x73 )
        goto LABEL_257;
      v178[v177] = HIDWORD(v136);
      v26 = v177 + 1;
      goto LABEL_258;
    }
    while ( 1 )
    {
      v101 = v100;
      if ( v100 > 0x26 )
        v101 = 38;
      v166 = v101;
      v102 = (unsigned int)(v101 - 1);
      v103 = (unsigned __int8)byte_1E5DD1F5DC2[4 * v102];
      v104 = (unsigned __int8)byte_1E5DD1F5DC3[4 * v102];
      v105 = (unsigned int)v102;
      v106 = 4 * v103;
      v181 = v104 + v103;
      sub_1E5DD16B110(&v182, 0, 4 * v103);
      sub_1E5DD16B4D0(
        (char *)&v182 + v106,
        (char *)&unk_1E5DD1F54B0 + 4 * (unsigned __int16)word_1E5DD1F5DC0[2 * v105],
        4 * v104);
      v107 = v181;
      if ( v181 > 1 )
      {
        if ( v26 > 1 )
        {
          v118 = v26;
          v119 = &v182;
          if ( v181 < v26 )
            v118 = v181;
          else
            v119 = v178;
          v174 = v119;
          v161 = v118;
          v120 = v178;
          if ( v181 >= v26 )
            v120 = &v182;
          v171 = v120;
          if ( v181 < v26 )
            v107 = v26;
          v26 = 0;
          v121 = 0;
          v184 = 0;
          do
          {
            v122 = v119[v121];
            if ( (_DWORD)v122 )
            {
              LODWORD(v123) = 0;
              v124 = v121;
              if ( v107 )
              {
                while ( v124 != 115 )
                {
                  v125 = v124;
                  if ( v124 == v26 )
                  {
                    v185[v124] = 0;
                    v184 = v124 + 1;
                  }
                  v126 = v124 - (unsigned int)v121;
                  ++v124;
                  v127 = (unsigned int)v185[v125] + (unsigned int)v123 + v122 * v120[v126];
                  v185[v125] = v127;
                  v26 = v184;
                  v123 = HIDWORD(v127);
                  if ( v124 - (_DWORD)v121 == v107 )
                    break;
                  v120 = v171;
                }
                if ( (_DWORD)v123 )
                {
                  while ( v124 != 115 )
                  {
                    v128 = v124;
                    if ( v124 == v26 )
                    {
                      v185[v124] = 0;
                      v184 = v124 + 1;
                    }
                    ++v124;
                    v129 = (unsigned int)v123 + (unsigned __int64)(unsigned int)v185[v128];
                    v185[v128] = v129;
                    v26 = v184;
                    LODWORD(v123) = HIDWORD(v129);
                    if ( !HIDWORD(v129) )
                      goto LABEL_234;
                  }
LABEL_257:
                  v26 = 0;
LABEL_258:
                  v177 = v26;
                  goto LABEL_259;
                }
LABEL_234:
                v118 = v161;
              }
              if ( v124 == 115 )
                goto LABEL_257;
              v119 = v174;
              v120 = v171;
            }
            else if ( (_DWORD)v121 == v26 )
            {
              v185[v121] = 0;
              v26 = v121 + 1;
              v184 = v121 + 1;
            }
            v121 = (unsigned int)(v121 + 1);
          }
          while ( (_DWORD)v121 != v118 );
          v130 = 4LL * v26;
          v177 = v26;
          if ( v130 )
          {
            if ( v130 > 0x1CC )
            {
              sub_1E5DD16B110(v178, 0, 460);
              *(_DWORD *)sub_1E5DD0C5C70() = 34;
              sub_1E5DD0C1FD4(v131);
            }
            else
            {
              sub_1E5DD16B4D0(v178, v185, v130);
            }
LABEL_242:
            v26 = v177;
          }
          goto LABEL_243;
        }
        v113 = v178[0];
        v114 = 4LL * v181;
        v26 = v181;
        v177 = v181;
        if ( v114 )
        {
          if ( v114 > 0x1CC )
          {
            sub_1E5DD16B110(v178, 0, 460);
            *(_DWORD *)sub_1E5DD0C5C70() = 34;
            sub_1E5DD0C1FD4(v115);
          }
          else
          {
            sub_1E5DD16B4D0(v178, &v182, v114);
          }
          v26 = v177;
        }
        if ( !(_DWORD)v113 )
        {
LABEL_190:
          v26 = 0;
          goto LABEL_191;
        }
        if ( (_DWORD)v113 == 1 || !v26 )
          goto LABEL_243;
        LODWORD(v108) = 0;
        v116 = 0;
        do
        {
          v117 = (unsigned int)v108 + v113 * (unsigned int)v178[v116];
          v178[v116] = v117;
          v108 = HIDWORD(v117);
          v116 = (unsigned int)(v116 + 1);
        }
        while ( (_DWORD)v116 != v26 );
      }
      else
      {
        if ( !v182 )
          goto LABEL_190;
        if ( v182 == 1 || !v26 )
          goto LABEL_243;
        LODWORD(v108) = 0;
        v109 = v182;
        v110 = 0;
        do
        {
          v111 = (unsigned int)v108 + v109 * (unsigned int)v178[v110];
          v178[v110] = v111;
          v108 = HIDWORD(v111);
          v110 = (unsigned int)(v110 + 1);
        }
        while ( (_DWORD)v110 != v26 );
      }
      if ( !(_DWORD)v108 )
        goto LABEL_242;
      if ( v177 < 0x73 )
      {
        v178[v177] = v108;
        v26 = v177 + 1;
LABEL_191:
        v177 = v26;
LABEL_243:
        v112 = 1;
        goto LABEL_244;
      }
      v26 = 0;
      v177 = 0;
      v112 = 0;
LABEL_244:
      if ( !v112 )
        goto LABEL_257;
      v23 = v163 == v166;
      v100 = v163 - v166;
      v163 -= v166;
      if ( v23 )
      {
        v99 = (unsigned int)v165;
        goto LABEL_247;
      }
    }
  }
  v56 = v179;
  v57 = v162 / 0xA;
  v160 = v162 / 0xA;
  if ( !(v162 / 0xA) )
    goto LABEL_174;
  do
  {
    v58 = v57;
    if ( v57 > 0x26 )
      v58 = 38;
    v166 = v58;
    v59 = (unsigned int)(v58 - 1);
    v60 = (unsigned __int8)byte_1E5DD1F5DC2[4 * v59];
    v61 = (unsigned __int8)byte_1E5DD1F5DC3[4 * v59];
    v62 = (unsigned int)v59;
    v63 = 4 * v60;
    v181 = v61 + v60;
    sub_1E5DD16B110(&v182, 0, 4 * v60);
    sub_1E5DD16B4D0(
      (char *)&v182 + v63,
      (char *)&unk_1E5DD1F54B0 + 4 * (unsigned __int16)word_1E5DD1F5DC0[2 * v62],
      4 * v61);
    v64 = v181;
    if ( v181 > 1 )
    {
      if ( v56 > 1 )
      {
        v80 = v56;
        v81 = &v182;
        if ( v181 < v56 )
          v80 = v181;
        else
          v81 = v180;
        v171 = v81;
        v163 = v80;
        v82 = v180;
        if ( v181 >= v56 )
          v82 = &v182;
        v165 = v82;
        if ( v181 < v56 )
          v64 = v56;
        v56 = 0;
        v83 = 0;
        v184 = 0;
        do
        {
          v84 = v81[v83];
          if ( (_DWORD)v84 )
          {
            LODWORD(v85) = 0;
            v86 = v83;
            if ( v64 )
            {
              while ( v86 != 115 )
              {
                v87 = v86;
                if ( v86 == v56 )
                {
                  v185[v86] = 0;
                  v184 = v86 + 1;
                }
                v88 = v86 - (unsigned int)v83;
                ++v86;
                v89 = (unsigned int)v85 + (unsigned int)v185[v87] + v84 * v82[v88];
                v185[v87] = v89;
                v56 = v184;
                v85 = HIDWORD(v89);
                if ( v86 - (_DWORD)v83 == v64 )
                  break;
                v82 = v165;
              }
              if ( (_DWORD)v85 )
              {
                while ( v86 != 115 )
                {
                  v90 = v86;
                  if ( v86 == v56 )
                  {
                    v185[v86] = 0;
                    v184 = v86 + 1;
                  }
                  ++v86;
                  v91 = (unsigned int)v85 + (unsigned __int64)(unsigned int)v185[v90];
                  v185[v90] = v91;
                  v56 = v184;
                  LODWORD(v85) = HIDWORD(v91);
                  if ( !HIDWORD(v91) )
                    goto LABEL_161;
                }
                goto LABEL_183;
              }
LABEL_161:
              v80 = v163;
            }
            if ( v86 == 115 )
              goto LABEL_183;
            v81 = v171;
            v82 = v165;
          }
          else if ( (_DWORD)v83 == v56 )
          {
            v185[v83] = 0;
            v56 = v83 + 1;
            v184 = v83 + 1;
          }
          v83 = (unsigned int)(v83 + 1);
        }
        while ( (_DWORD)v83 != v80 );
        v92 = 4LL * v56;
        v179 = v56;
        if ( !v92 )
          goto LABEL_170;
        if ( v92 > 0x1CC )
        {
          sub_1E5DD16B110(v180, 0, 460);
          *(_DWORD *)sub_1E5DD0C5C70() = 34;
          sub_1E5DD0C1FD4(v93);
        }
        else
        {
          sub_1E5DD16B4D0(v180, v185, v92);
        }
LABEL_169:
        v56 = v179;
        goto LABEL_170;
      }
      v75 = v180[0];
      v76 = 4LL * v181;
      v56 = v181;
      v179 = v181;
      if ( v76 )
      {
        if ( v76 > 0x1CC )
        {
          sub_1E5DD16B110(v180, 0, 460);
          *(_DWORD *)sub_1E5DD0C5C70() = 34;
          sub_1E5DD0C1FD4(v77);
        }
        else
        {
          sub_1E5DD16B4D0(v180, &v182, v76);
        }
        v56 = v179;
      }
      if ( !(_DWORD)v75 )
      {
LABEL_108:
        v56 = 0;
        goto LABEL_109;
      }
      if ( (_DWORD)v75 == 1 || !v56 )
        goto LABEL_170;
      LODWORD(v70) = 0;
      v78 = 0;
      do
      {
        v79 = (unsigned int)v70 + v75 * (unsigned int)v180[v78];
        v180[v78] = v79;
        v70 = HIDWORD(v79);
        v78 = (unsigned int)(v78 + 1);
      }
      while ( (_DWORD)v78 != v56 );
    }
    else
    {
      if ( !v182 )
        goto LABEL_108;
      if ( v182 == 1 || !v56 )
        goto LABEL_170;
      LODWORD(v70) = 0;
      v71 = v182;
      v72 = 0;
      do
      {
        v73 = (unsigned int)v70 + v71 * (unsigned int)v180[v72];
        v180[v72] = v73;
        v70 = HIDWORD(v73);
        v72 = (unsigned int)(v72 + 1);
      }
      while ( (_DWORD)v72 != v56 );
    }
    if ( !(_DWORD)v70 )
      goto LABEL_169;
    if ( v179 >= 0x73 )
    {
      v56 = 0;
      v179 = 0;
      v74 = 0;
      goto LABEL_171;
    }
    v180[v179] = v70;
    v56 = v179 + 1;
LABEL_109:
    v179 = v56;
LABEL_170:
    v74 = 1;
LABEL_171:
    if ( !v74 )
      goto LABEL_183;
    v23 = v160 == v166;
    v57 = v160 - v166;
    v160 -= v166;
  }
  while ( !v23 );
  v55 = (((int)v17 - 0x7FFFFFFF) & 0xFFFFFFFE) != 0 ? (int)v17 : 0;
LABEL_174:
  v94 = v55 % 0xA;
  if ( v94 )
  {
    v95 = dword_1E5DD1F5E58[v94 - 1];
    if ( !v95 )
      goto LABEL_183;
    if ( v95 != 1 && v56 )
    {
      LODWORD(v96) = 0;
      v97 = 0;
      do
      {
        v98 = (unsigned int)v96 + v95 * (unsigned __int64)(unsigned int)v180[v97];
        v180[v97] = v98;
        v96 = HIDWORD(v98);
        v97 = (unsigned int)(v97 + 1);
      }
      while ( (_DWORD)v97 != v56 );
      if ( HIDWORD(v98) )
      {
        if ( v179 < 0x73 )
        {
          v180[v179] = HIDWORD(v98);
          v56 = v179 + 1;
          goto LABEL_184;
        }
LABEL_183:
        v56 = 0;
LABEL_184:
        v179 = v56;
        goto LABEL_260;
      }
LABEL_259:
      v56 = v179;
    }
  }
LABEL_260:
  v137 = v175;
  v138 = v175;
  if ( v26 )
  {
    LODWORD(v139) = 0;
    v140 = 0;
    do
    {
      v141 = (unsigned int)v139 + 10LL * (unsigned int)v178[v140];
      v178[v140] = v141;
      v140 = (unsigned int)(v140 + 1);
      v139 = HIDWORD(v141);
    }
    while ( (_DWORD)v140 != v26 );
    if ( (_DWORD)v139 )
    {
      if ( v177 >= 0x73 )
        v177 = 0;
      else
        v178[v177++] = v139;
    }
  }
  v142 = sub_1E5DD0CAAC0(&v177, &v179);
  v143 = (((int)v17 - 0x7FFFFFFF) & 0xFFFFFFFE) != 0 ? (int)v17 : 0;
  if ( v142 == 10 )
  {
    v143 = v162 + 1;
    *v137 = 49;
    v138 = v137 + 1;
    if ( v56 )
    {
      LODWORD(v144) = 0;
      v145 = 0;
      do
      {
        v146 = (unsigned int)v144 + 10LL * (unsigned int)v180[v145];
        v180[v145] = v146;
        v145 = (unsigned int)(v145 + 1);
        v144 = HIDWORD(v146);
      }
      while ( (_DWORD)v145 != v56 );
      if ( (_DWORD)v144 )
      {
        if ( v179 >= 0x73 )
          v179 = 0;
        else
          v180[v179++] = v144;
      }
    }
  }
  else if ( v142 )
  {
    v138 = v137 + 1;
    *v137 = v142 + 48;
  }
  else
  {
    v143 = v162 - 1;
  }
  *(_DWORD *)(v176 + 4) = v143;
  v147 = v164;
  if ( v143 >= 0 && v164 <= 0x7FFFFFFF && !v167 )
    v147 = v143 + v164;
  v148 = v147;
  if ( a6 - 1 < (unsigned __int64)v147 )
    v148 = a6 - 1;
  v149 = &v137[v148];
  v150 = 0;
  if ( v138 == v149 )
  {
LABEL_301:
    v151 = v177;
  }
  else
  {
    while ( 1 )
    {
      v151 = v177;
      if ( !v177 )
        break;
      LODWORD(v152) = 0;
      v153 = 0;
      do
      {
        v154 = (unsigned int)v152 + 1000000000LL * (unsigned int)v178[v153];
        v178[v153] = v154;
        v152 = HIDWORD(v154);
        v153 = (unsigned int)(v153 + 1);
      }
      while ( (_DWORD)v153 != v151 );
      if ( HIDWORD(v154) )
      {
        if ( v177 >= 0x73 )
          v177 = 0;
        else
          v178[v177++] = HIDWORD(v154);
      }
      v155 = sub_1E5DD0CAAC0(&v177, &v179);
      for ( i = 8; i != -1; --i )
      {
        v157 = v155 % 0xA + 48;
        v155 /= 0xAu;
        if ( (int)v149 - (int)v138 > i )
        {
          v138[i] = v157;
        }
        else if ( v157 != 48 )
        {
          v150 = 1;
        }
      }
      v158 = v149 - v138;
      if ( v149 - v138 > 9 )
        v158 = 9;
      v138 += v158;
      if ( v138 == v149 )
        goto LABEL_301;
    }
  }
  *v138 = 0;
  if ( v151 || v150 )
    v9 = 0;
  v167 = 0;
  sub_1E5DD0EF1E0(&v167, v169, v170);
LABEL_306:
  if ( (_BYTE)v173 )
    sub_1E5DD0EF270(v172);
  return v9;
}

