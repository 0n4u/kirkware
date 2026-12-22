// RVA 0x3853c0  size 3009 B  kind function
// class -
// symbol sub_1E5DCF853C0  category unclassified
// body is Hex-Rays output, unmodified: 003853c0.c
// RVA 0x3853C0  EA 0x1E5DCF853C0  size 3009
// name sub_1E5DCF853C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF853C0(__int64 a1, __int64 a2)
{
  _DWORD *v2; // r9
  __int64 v3; // r14
  __int64 v4; // r10
  unsigned int v5; // edi
  __int64 v6; // rax
  unsigned int v7; // r15d
  char *v8; // rbx
  unsigned int v9; // ecx
  int v10; // eax
  unsigned int v11; // r13d
  _BYTE *v12; // rcx
  signed int v13; // esi
  signed int v14; // ebp
  char v15; // al
  signed int v16; // r15d
  unsigned int v17; // r12d
  unsigned int v18; // eax
  char v19; // r14
  __int64 v20; // r13
  int v21; // eax
  __int64 v22; // rcx
  __int128 v23; // xmm1
  __m128i v24; // xmm2
  int v25; // edx
  signed int v26; // r9d
  __int64 v27; // rbx
  int v28; // r10d
  int v29; // r13d
  int v30; // r8d
  unsigned __int64 v31; // xmm0_8
  int v32; // r11d
  int v33; // edx
  signed int *v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r15
  __int64 v37; // rbx
  int v38; // r11d
  int v39; // ecx
  __int64 v40; // r13
  int v41; // edi
  char v42; // al
  int v43; // r14d
  int v44; // eax
  int v45; // edx
  char v46; // al
  int v47; // ebx
  int v48; // r12d
  __int64 v49; // rdx
  int v50; // eax
  int v51; // ecx
  __int16 v52; // r8
  int v53; // r11d
  unsigned int v54; // r13d
  int v55; // r8d
  int v56; // eax
  signed int v57; // r8d
  int v58; // ecx
  signed int v59; // r13d
  int v60; // ebx
  __int64 v61; // rax
  int v62; // edx
  int v63; // r8d
  bool v64; // r12
  __int64 v65; // r10
  char v66; // r14
  __int64 v67; // r15
  char v68; // al
  __int64 v69; // rdx
  int v70; // edi
  int v71; // eax
  int v72; // ecx
  int v73; // edi
  int v74; // edx
  int v75; // ecx
  int v76; // edx
  int v77; // ecx
  int v78; // r11d
  int v79; // edx
  signed int v80; // ecx
  int v81; // eax
  __int64 v82; // rdx
  int v83; // ecx
  int v84; // edx
  int v85; // eax
  signed int v86; // edx
  __int64 v87; // rcx
  _DWORD *v88; // r11
  int v89; // r9d
  _DWORD *v90; // r14
  int v91; // ecx
  int v92; // eax
  int v93; // edx
  char v94; // al
  __int64 v95; // rax
  unsigned int v96; // r11d
  unsigned int i; // r10d
  unsigned int v98; // edx
  int *v99; // rcx
  int v100; // r8d
  __int64 v101; // rax
  int v102; // r9d
  unsigned int j; // r10d
  unsigned int v104; // edx
  int *v105; // rcx
  int v106; // r8d
  __int64 v107; // rax
  int v108; // r9d
  __int64 v109; // rcx
  int *v110; // r8
  int v111; // ecx
  unsigned int v112; // r11d
  int v113; // ecx
  int v114; // edx
  int v115; // r9d
  int v116; // eax
  int v117; // eax
  unsigned int v118; // ebx
  _QWORD *v119; // rax
  __int64 v120; // rdx
  __int64 v121; // rcx
  bool v122; // zf
  unsigned int v123; // r8d
  char *v124; // rdx
  char *v125; // r10
  __int64 v126; // rax
  int *v127; // rcx
  int v128; // r11d
  __int64 v129; // rcx
  _DWORD *v130; // r9
  __int64 v131; // rcx
  __int64 v132; // r8
  __int64 v133; // rdx
  __int64 v135; // rdx
  __int64 v136; // r8
  char v137; // [rsp+20h] [rbp-2C8h]
  char v138; // [rsp+22h] [rbp-2C6h]
  unsigned int v139; // [rsp+24h] [rbp-2C4h] BYREF
  int v140; // [rsp+28h] [rbp-2C0h]
  int v141; // [rsp+2Ch] [rbp-2BCh]
  int v142; // [rsp+30h] [rbp-2B8h]
  signed int v143; // [rsp+34h] [rbp-2B4h]
  int v144; // [rsp+38h] [rbp-2B0h]
  int v145; // [rsp+3Ch] [rbp-2ACh]
  int v146; // [rsp+40h] [rbp-2A8h]
  int v147; // [rsp+44h] [rbp-2A4h]
  unsigned int v148; // [rsp+48h] [rbp-2A0h]
  signed int v149; // [rsp+4Ch] [rbp-29Ch]
  int v150; // [rsp+50h] [rbp-298h]
  int v151; // [rsp+54h] [rbp-294h]
  signed int v152; // [rsp+58h] [rbp-290h]
  char *v153; // [rsp+60h] [rbp-288h]
  int v154; // [rsp+68h] [rbp-280h]
  unsigned int v155; // [rsp+6Ch] [rbp-27Ch] BYREF
  unsigned int v156; // [rsp+70h] [rbp-278h]
  __int64 v157; // [rsp+78h] [rbp-270h]
  __int64 v158; // [rsp+80h] [rbp-268h]
  signed int v159; // [rsp+88h] [rbp-260h]
  signed int v160; // [rsp+8Ch] [rbp-25Ch]
  __int64 v161; // [rsp+90h] [rbp-258h]
  __int64 v162; // [rsp+98h] [rbp-250h]
  __int64 v163; // [rsp+A0h] [rbp-248h]
  _BYTE *v164; // [rsp+A8h] [rbp-240h]
  _DWORD *v165; // [rsp+B0h] [rbp-238h]
  _OWORD v166[2]; // [rsp+C0h] [rbp-228h] BYREF
  __int64 v167; // [rsp+E0h] [rbp-208h]
  _DWORD v168[104]; // [rsp+100h] [rbp-1E8h] BYREF

  v2 = *(_DWORD **)a1;
  v3 = a1 + 576;
  v4 = a1;
  v158 = a1;
  v163 = a2;
  v5 = 0;
  v162 = a1 + 576;
  v6 = (int)v2[3];
  v7 = 1;
  v165 = v2;
  v8 = (char *)&unk_1E5DD193F00 + 8 * v6;
  v9 = *(_DWORD *)(a1 + 56);
  v153 = v8;
  v10 = *(_DWORD *)v8;
  v160 = v9 / 0xE;
  if ( v10 != 5531 )
  {
    while ( 1 )
    {
      v11 = 0;
      v12 = (char *)&unk_1E5DD192960 + v10;
      v148 = 0;
      v156 = 0;
      v13 = 0;
      v152 = 0;
      v14 = 0;
      v149 = 0;
      v15 = *v12;
      if ( !*v12 )
        goto LABEL_187;
      do
      {
        v137 = 0;
        if ( v15 == 32 )
        {
          do
            ++v12;
          while ( *v12 == 32 );
        }
        v12 = (_BYTE *)sub_1E5DCF870B0(v12, v4, &v139, &v155);
        v164 = v12;
        if ( !v155 )
        {
LABEL_153:
          v96 = v148;
          goto LABEL_154;
        }
        v122 = (v8[4] & 1) == 0;
        v16 = 0x80000000;
        v147 = 0;
        if ( v122 )
          v16 = 0x7FFFFFFF;
        v17 = 0;
        v18 = v139;
        v143 = v16;
        do
        {
          v19 = 0;
          if ( !v18 )
            goto LABEL_148;
          v20 = v163;
          v21 = sub_1E5DCF767A0(v163, v18, 1u);
          v22 = *(_QWORD *)(v20 + 120);
          v167 = *(_QWORD *)(v22 + 184);
          v23 = *(_OWORD *)(v22 + 152);
          v24 = *(__m128i *)(v22 + 168);
          v166[0] = v23;
          if ( v21 || WORD1(v23) <= 2u )
            goto LABEL_147;
          v25 = -1;
          v26 = 0;
          v27 = 0;
          v140 = -1;
          v28 = -1;
          v29 = -1;
          v30 = -1;
          if ( !(_WORD)v23 )
            goto LABEL_141;
          v31 = _mm_srli_si128(v24, 8).m128i_u64[0];
          do
          {
            v32 = v30 + 1;
            v30 = *(unsigned __int16 *)(v31 + 2 * v27);
            if ( v30 > v32 )
            {
              v33 = v32;
              v34 = (signed int *)(8LL * v32 + *((_QWORD *)&v166[0] + 1) + 4LL);
              if ( (v153[4] & 3) != 0 )
              {
                do
                {
                  if ( v28 < 0 || *v34 > v26 )
                  {
                    v26 = *v34;
                    v28 = v33;
                    if ( v13 <= *v34 )
                      v13 = *v34;
                  }
                  else if ( v14 >= *v34 )
                  {
                    v14 = *v34;
                  }
                  ++v33;
                  v34 += 2;
                }
                while ( v33 <= v30 );
              }
              else
              {
                do
                {
                  if ( v28 < 0 || *v34 < v26 )
                  {
                    v26 = *v34;
                    v28 = v33;
                    if ( v14 >= *v34 )
                      v14 = *v34;
                  }
                  else if ( v13 <= *v34 )
                  {
                    v13 = *v34;
                  }
                  ++v33;
                  v34 += 2;
                }
                while ( v33 <= v30 );
              }
              v152 = v13;
              v149 = v14;
              if ( v28 <= v29 )
              {
                v25 = v140;
              }
              else
              {
                v25 = v32;
                v29 = v30;
                v140 = v32;
              }
            }
            ++v27;
          }
          while ( v27 < (unsigned __int16)v23 );
          v19 = 0;
          v144 = v29;
          if ( v28 < 0 )
            goto LABEL_140;
          v35 = v28;
          v36 = v24.m128i_i64[0];
          v37 = v29;
          v38 = -1;
          v146 = v28;
          v39 = v28;
          v157 = v24.m128i_i64[0];
          v40 = v37;
          v41 = *(_DWORD *)(*((_QWORD *)&v166[0] + 1) + 8LL * v28);
          v42 = *(_BYTE *)(v28 + v24.m128i_i64[0]) & 3;
          v161 = v37;
          if ( v42 == 1 )
            v38 = v28;
          v141 = v38;
          v43 = v38;
          v142 = v38;
          do
          {
            if ( v39 <= v25 )
            {
              v39 = v37;
              v35 = v37;
            }
            else
            {
              --v39;
              --v35;
            }
            v44 = *(_DWORD *)(*((_QWORD *)&v166[0] + 1) + 8 * v35 + 4) - v26;
            if ( v44 < 0 )
              v44 = v26 - *(_DWORD *)(*((_QWORD *)&v166[0] + 1) + 8 * v35 + 4);
            if ( v44 > 5 )
            {
              v45 = *(_DWORD *)(*((_QWORD *)&v166[0] + 1) + 8 * v35) - v41;
              if ( v45 < 0 )
                v45 = v41 - *(_DWORD *)(*((_QWORD *)&v166[0] + 1) + 8 * v35);
              v38 = v141;
              if ( v45 <= 20 * v44 )
                break;
            }
            v46 = *(_BYTE *)(v35 + v24.m128i_i64[0]) & 3;
            v146 = v39;
            if ( v46 == 1 )
            {
              v141 = v39;
              v38 = v39;
              if ( v43 < 0 )
                v43 = v39;
              v142 = v43;
            }
            v25 = v140;
          }
          while ( v39 != v28 );
          v47 = v28;
          v48 = v28;
          v49 = v28;
          do
          {
            if ( v49 >= v40 )
            {
              v47 = v140;
              v49 = v140;
            }
            else
            {
              ++v47;
              ++v49;
            }
            v50 = *(_DWORD *)(*((_QWORD *)&v166[0] + 1) + 8 * v49 + 4) - v26;
            if ( v50 < 0 )
              v50 = v26 - *(_DWORD *)(*((_QWORD *)&v166[0] + 1) + 8 * v49 + 4);
            if ( v50 > 5 )
            {
              v51 = *(_DWORD *)(*((_QWORD *)&v166[0] + 1) + 8 * v49) - v41;
              if ( v51 < 0 )
                v51 = v41 - *(_DWORD *)(*((_QWORD *)&v166[0] + 1) + 8 * v49);
              if ( v51 <= 20 * v50 )
                break;
            }
            v48 = v47;
            if ( (*(_BYTE *)(v49 + v24.m128i_i64[0]) & 3) == 1 )
            {
              v142 = v47;
              if ( v38 < 0 )
                v38 = v47;
            }
          }
          while ( v47 != v28 );
          v13 = v152;
          v14 = v149;
          v151 = v48;
          v52 = *((_WORD *)v153 + 2);
          v141 = v38;
          v150 = v47;
          v138 = v52;
          if ( (v52 & 0x10) == 0 )
          {
            v81 = v142;
            v60 = v38;
            v53 = v146;
            v82 = *((_QWORD *)&v166[0] + 1);
            goto LABEL_110;
          }
          v53 = v146;
          v54 = *(_DWORD *)(v158 + 56);
          v159 = v54 / 0x19;
          v55 = *(_DWORD *)(*((_QWORD *)&v166[0] + 1) + 8LL * v146);
          v56 = *(_DWORD *)(*((_QWORD *)&v166[0] + 1) + 8LL * v48) - v55;
          v57 = v55 - *(_DWORD *)(*((_QWORD *)&v166[0] + 1) + 8LL * v48);
          if ( v56 >= 0 )
            v57 = v56;
          if ( v57 >= (int)(v54 / 0x19) || v48 - v146 + 2 > v144 - v140 )
          {
LABEL_108:
            v60 = v141;
            v81 = v142;
            v82 = *((_QWORD *)&v166[0] + 1);
            goto LABEL_109;
          }
          v58 = v28;
          v59 = v54 >> 2;
          v60 = 0;
          v145 = 0;
          v61 = v28;
          do
          {
            if ( v61 <= v140 )
            {
              v58 = v144;
              v61 = v161;
            }
            else
            {
              --v58;
              --v61;
            }
            v62 = *(_DWORD *)(*((_QWORD *)&v166[0] + 1) + 8 * v61);
          }
          while ( v62 == v41 && v61 != v28 );
          v14 = v149;
          if ( v58 == v28 )
          {
LABEL_146:
            v16 = v143;
            v5 = 0;
            v8 = v153;
            v17 = v147;
LABEL_147:
            v18 = v139;
            goto LABEL_148;
          }
          v154 = v151;
          v63 = v151;
          v64 = v62 < v41;
          v65 = v151;
          v66 = 0;
          v67 = v151;
          while ( 1 )
          {
            if ( !v66 )
            {
              v60 = -1;
              v68 = *(_BYTE *)(v65 + v157) & 3;
              v154 = v63;
              v67 = v65;
              v66 = 1;
              if ( v68 == 1 )
                v60 = v63;
              v145 = v60;
            }
            if ( v65 >= v161 )
            {
              v63 = v140;
              v65 = v140;
            }
            else
            {
              ++v63;
              ++v65;
            }
            v69 = *((_QWORD *)&v166[0] + 1);
            v70 = *(_DWORD *)(*((_QWORD *)&v166[0] + 1) + 8 * v67 + 4);
            v71 = v26 - v70;
            if ( v26 - v70 < 0 )
              v71 = v70 - v26;
            if ( v71 <= v59 )
              break;
            v66 = 0;
LABEL_106:
            v53 = v146;
            if ( v63 == v146 )
            {
              v36 = v157;
              v48 = v151;
              goto LABEL_108;
            }
          }
          v72 = *(_DWORD *)(*((_QWORD *)&v166[0] + 1) + 8 * v65 + 4) - v70;
          v73 = v70 - *(_DWORD *)(*((_QWORD *)&v166[0] + 1) + 8 * v65 + 4);
          if ( v72 >= 0 )
            v73 = v72;
          if ( v73 <= 5 )
            goto LABEL_99;
          v74 = *(_DWORD *)(*((_QWORD *)&v166[0] + 1) + 8 * v67);
          v75 = *(_DWORD *)(*((_QWORD *)&v166[0] + 1) + 8 * v65) - v74;
          v76 = v74 - *(_DWORD *)(*((_QWORD *)&v166[0] + 1) + 8 * v65);
          if ( v75 >= 0 )
            v76 = v75;
          if ( v76 <= 20 * v73 )
          {
            v66 = 0;
            goto LABEL_106;
          }
          v69 = *((_QWORD *)&v166[0] + 1);
LABEL_99:
          if ( (*(_BYTE *)(v65 + v157) & 3) == 1 )
          {
            v145 = v63;
            if ( v60 < 0 )
              v60 = v63;
          }
          v77 = *(_DWORD *)(v69 + 8 * v67);
          v78 = *(_DWORD *)(v69 + 8 * v65);
          v79 = v78 - v77;
          if ( v77 < v78 != v64 )
            goto LABEL_106;
          v80 = v77 - v78;
          if ( v79 >= 0 )
            v80 = v79;
          if ( v80 < v159 )
            goto LABEL_106;
          v87 = *((_QWORD *)&v166[0] + 1);
          v88 = (_DWORD *)(*((_QWORD *)&v166[0] + 1) + 8LL * v154);
          v89 = v88[1];
          v90 = (_DWORD *)(*((_QWORD *)&v166[0] + 1) + 8LL * v150);
          while ( 1 )
          {
            if ( v65 >= v161 )
            {
              v63 = v140;
              v65 = v140;
            }
            else
            {
              ++v63;
              ++v65;
            }
            v91 = *(_DWORD *)(v87 + 8 * v65 + 4);
            v92 = v91 - v89;
            if ( v91 - v89 < 0 )
              v92 = v89 - v91;
            if ( v92 > 5 )
            {
              v93 = *v88 - *v90;
              if ( *v90 - *v88 >= 0 )
                v93 = *v90 - *v88;
              if ( v93 <= 20 * v73 )
                break;
            }
            v94 = *(_BYTE *)(v65 + v157) & 3;
            v145 = v63;
            if ( v94 == 1 )
            {
              v145 = v63;
              if ( v60 < 0 )
                v60 = v63;
            }
            if ( v63 == v146 )
              goto LABEL_134;
            v87 = *((_QWORD *)&v166[0] + 1);
          }
          if ( v63 <= v140 )
            v63 = v144;
          else
            --v63;
LABEL_134:
          v82 = *((_QWORD *)&v166[0] + 1);
          v53 = v154;
          v81 = v145;
          v48 = v63;
          v26 = *(_DWORD *)(*((_QWORD *)&v166[0] + 1) + 8LL * v154 + 4);
          v36 = v157;
LABEL_109:
          LOBYTE(v52) = v138;
LABEL_110:
          if ( v60 >= 0 && v81 >= 0 )
          {
            v83 = *(_DWORD *)(v82 + 8LL * v81);
            v84 = *(_DWORD *)(v82 + 8LL * v60);
            v85 = v83 - v84;
            v86 = v84 - v83;
            if ( v85 >= 0 )
              v86 = v85;
            if ( v86 > v160 )
            {
              v19 = 0;
              goto LABEL_140;
            }
          }
          if ( (*(_BYTE *)(v53 + v36) & 3) == 1 && (*(_BYTE *)(v36 + v48) & 3) == 1 )
          {
            v19 = 0;
            goto LABEL_140;
          }
          v19 = 1;
          if ( (v52 & 4) != 0 )
            goto LABEL_146;
LABEL_140:
          v17 = v147;
          v16 = v143;
LABEL_141:
          v8 = v153;
          v5 = 0;
          v18 = v139;
          if ( (v153[4] & 1) != 0 )
          {
            if ( v26 > v16 )
            {
              v16 = v26;
              v143 = v26;
              v137 = v19;
              goto LABEL_149;
            }
LABEL_148:
            v19 = v137;
          }
          else
          {
            if ( v26 >= v16 )
              goto LABEL_148;
            v16 = v26;
            v143 = v26;
            v137 = v19;
          }
LABEL_149:
          v147 = ++v17;
        }
        while ( v17 < v155 );
        v12 = v164;
        v11 = v156;
        if ( (unsigned int)(v16 + 0x7FFFFFFF) > 0xFFFFFFFD )
          goto LABEL_153;
        if ( v19 )
        {
          v95 = v156;
          v11 = ++v156;
          v168[v95] = v16;
          goto LABEL_153;
        }
        v112 = v148;
        v168[v148 + 52] = v16;
        v96 = v112 + 1;
        v148 = v96;
LABEL_154:
        v15 = *v12;
        v4 = v158;
      }
      while ( *v12 );
      if ( v96 || v11 )
      {
        v7 = 1;
        for ( i = 1; i < v11; ++i )
        {
          v98 = i;
          if ( i )
          {
            v99 = &v168[i];
            do
            {
              v100 = *v99;
              v101 = v98 - 1;
              v102 = v168[v101];
              --v98;
              if ( *v99 >= v102 )
                break;
              *v99-- = v102;
              v168[v101] = v100;
            }
            while ( (_DWORD)v101 );
          }
        }
        for ( j = 1; j < v96; ++j )
        {
          v104 = j;
          if ( j )
          {
            v105 = &v168[j + 52];
            do
            {
              v106 = *v105;
              v107 = v104 - 1;
              v108 = v168[v107 + 52];
              --v104;
              if ( *v105 >= v108 )
                break;
              *v105-- = v108;
              v168[v107 + 52] = v106;
            }
            while ( (_DWORD)v107 );
          }
        }
        v3 = v162;
        v109 = *(unsigned int *)(v162 + 216);
        *(_DWORD *)(v162 + 216) = v109 + 1;
        v110 = (int *)(v3 + 4 * (v109 + 8 * v109 + 55));
        if ( v96 )
        {
          v113 = v168[((unsigned __int64)v96 >> 1) + 52];
          if ( v11 )
          {
            *v110 = v113;
            v110[3] = v168[(unsigned __int64)v11 >> 1];
          }
          else
          {
            v110[3] = v113;
            *v110 = v113;
          }
        }
        else
        {
          v111 = v168[(unsigned __int64)v11 >> 1];
          v110[3] = v111;
          *v110 = v111;
        }
        v114 = *v110;
        v115 = v110[3];
        if ( v115 != *v110 && v115 > v114 != ((v8[4] & 3) != 0) )
        {
          v116 = (v115 + v114) / 2;
          v110[3] = v116;
          *v110 = v116;
        }
        v110[6] = v13;
        v117 = 0;
        v110[7] = v14;
        v110[8] = 0;
        if ( (v8[4] & 1) != 0 )
        {
          v110[8] = 2;
          v117 = 2;
        }
        if ( (v8[4] & 2) != 0 )
        {
          v117 |= 4u;
          v110[8] = v117;
        }
        if ( (v8[4] & 4) != 0 )
        {
          v117 |= 8u;
          v110[8] = v117;
        }
        v4 = v158;
        if ( (v8[4] & 8) != 0 )
          v110[8] = v117 | 0x10;
      }
      else
      {
        v3 = v162;
        v7 = 1;
      }
LABEL_187:
      v10 = *((_DWORD *)v8 + 2);
      v8 += 8;
      v153 = v8;
      if ( v10 == 5531 )
      {
        v2 = v165;
        break;
      }
    }
  }
  v118 = *(_DWORD *)(v3 + 216);
  if ( v118 )
  {
    v119 = v166;
    v120 = v118;
    v121 = v3 + 220;
    do
    {
      *v119++ = v121;
      v121 += 36;
      --v120;
    }
    while ( v120 );
    v122 = v118 == 1;
    if ( v118 > 1 )
    {
      do
      {
        v123 = v7;
        v124 = (char *)v166 + 8 * v7;
        do
        {
          v125 = (char *)v166 + 8 * --v123;
          v126 = *(_QWORD *)v125;
          v127 = *(int **)v125;
          if ( (*(_BYTE *)(*(_QWORD *)v125 + 32LL) & 6) == 0 )
            v127 = (int *)(v126 + 12);
          v128 = *v127;
          v129 = *(_QWORD *)v124;
          v130 = *(_DWORD **)v124;
          if ( (*(_BYTE *)(*(_QWORD *)v124 + 32LL) & 6) == 0 )
            v130 = (_DWORD *)(v129 + 12);
          if ( *v130 >= v128 )
            break;
          *(_QWORD *)v124 = v126;
          v124 -= 8;
          *(_QWORD *)v125 = v129;
        }
        while ( v123 );
        ++v7;
      }
      while ( v7 < v118 );
      v122 = v118 == 1;
    }
    if ( !v122 )
    {
      do
      {
        v131 = *((_QWORD *)v166 + v5);
        if ( (*(_BYTE *)(v131 + 32) & 6) != 0 )
          v131 += 12;
        v132 = v5 + 1;
        v133 = *((_QWORD *)v166 + v132);
        if ( (*(_BYTE *)(v133 + 32) & 6) != 0 )
          v133 += 12;
        if ( *(_DWORD *)v131 > *(_DWORD *)v133 )
          *(_DWORD *)v131 = *(_DWORD *)v133;
        ++v5;
      }
      while ( (unsigned int)v132 < *(_DWORD *)(v3 + 216) - 1 );
    }
    return 0;
  }
  else
  {
    v135 = *(_QWORD *)(v4 + 48);
    v136 = *(_QWORD *)(v135 + 16);
    if ( *(_DWORD *)(v135 + 8) )
    {
      do
      {
        if ( (*(_WORD *)(v136 + 2LL * v5) & 0x3FFF) == *v2 )
          *(_WORD *)(v136 + 2LL * v5) = 66;
        ++v5;
      }
      while ( v5 < *(_DWORD *)(v135 + 8) );
    }
    return 1;
  }
}

