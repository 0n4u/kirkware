// RVA 0x32a850  size 3890 B  kind function
// class -
// symbol sub_1E5DCF2A850  category unclassified
// body is Hex-Rays output, unmodified: 0032a850.c
// RVA 0x32A850  EA 0x1E5DCF2A850  size 3890
// name sub_1E5DCF2A850
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCF2A850(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  int v3; // r15d
  int v4; // r12d
  int v6; // r8d
  int v7; // r9d
  int v8; // ebp
  unsigned int v9; // r14d
  int v10; // esi
  int v11; // r13d
  int v12; // edi
  int v13; // r8d
  int v14; // eax
  int v15; // ecx
  __int64 v16; // rax
  void *v17; // rcx
  int v18; // edi
  char *v19; // rsi
  _DWORD *v20; // rbp
  __int64 i; // r14
  char *v22; // rax
  char v23; // cl
  char *v24; // rax
  char v25; // cl
  char *v26; // rax
  char v27; // cl
  char *v28; // rax
  unsigned int v29; // r15d
  int v30; // eax
  int v31; // r15d
  int v32; // edx
  int v33; // r12d
  __int64 v34; // rdi
  unsigned __int8 *v35; // rax
  int v36; // ebp
  unsigned __int8 v37; // cl
  unsigned __int8 *v38; // rax
  int v39; // r14d
  int v40; // edx
  int v41; // ecx
  _BYTE *v42; // rax
  _BYTE *v43; // rax
  int v44; // ecx
  int j; // r14d
  int k; // ebp
  unsigned __int8 *v47; // rax
  unsigned __int8 v48; // cl
  unsigned __int8 *v49; // rax
  __int64 v50; // r9
  __int64 v51; // rax
  int v52; // edx
  __int64 v53; // rcx
  unsigned __int8 *v54; // rax
  unsigned __int8 v55; // cl
  unsigned __int8 *v56; // rax
  int v57; // edx
  __int64 v58; // rcx
  int v59; // ecx
  unsigned int v60; // r12d
  __int64 v61; // rdi
  unsigned int v62; // r14d
  __int64 v63; // r8
  int v64; // ecx
  unsigned int v65; // r9d
  unsigned int v66; // r13d
  int v67; // r10d
  int v68; // r11d
  int v69; // ebp
  unsigned int v70; // edi
  int v71; // eax
  unsigned int v72; // edi
  int v73; // r8d
  unsigned int v74; // r10d
  unsigned int v75; // r10d
  unsigned int v76; // eax
  unsigned int v77; // ecx
  unsigned int v78; // eax
  int v79; // r8d
  __int64 v80; // rcx
  int v81; // r12d
  int v82; // eax
  int v83; // ebp
  char *v84; // r14
  _DWORD *v85; // rdi
  char *v86; // rax
  char v87; // cl
  char *v88; // rax
  char *v89; // rax
  char v90; // cl
  char *v91; // rax
  char *v92; // rax
  char v93; // cl
  char *v94; // rax
  unsigned __int8 *v95; // rax
  unsigned __int8 v96; // cl
  unsigned __int8 *v97; // rax
  char *v98; // r14
  int v99; // esi
  int v100; // eax
  int v101; // edi
  unsigned int v102; // edx
  unsigned int v103; // edx
  unsigned int v104; // edx
  unsigned int v105; // edx
  unsigned int v106; // edx
  unsigned int v107; // edx
  unsigned int v108; // eax
  unsigned int v109; // eax
  int v110; // eax
  int v111; // ecx
  __int64 v112; // rdx
  __int64 v113; // rcx
  int v114; // eax
  __int64 v115; // rcx
  int v116; // r10d
  int v117; // r8d
  char *v118; // rdx
  __int64 v119; // r9
  char v120; // cl
  int v122; // [rsp+20h] [rbp-4E8h]
  int v123; // [rsp+24h] [rbp-4E4h]
  int v124; // [rsp+24h] [rbp-4E4h]
  unsigned int v125; // [rsp+28h] [rbp-4E0h]
  unsigned int v126; // [rsp+2Ch] [rbp-4DCh]
  char v127; // [rsp+2Ch] [rbp-4DCh]
  int v128; // [rsp+30h] [rbp-4D8h]
  int v129; // [rsp+30h] [rbp-4D8h]
  unsigned int v130; // [rsp+34h] [rbp-4D4h]
  int v131; // [rsp+38h] [rbp-4D0h]
  int v132; // [rsp+3Ch] [rbp-4CCh]
  int v133; // [rsp+40h] [rbp-4C8h]
  char *v134; // [rsp+48h] [rbp-4C0h]
  __int64 v135; // [rsp+50h] [rbp-4B8h]
  int v136; // [rsp+58h] [rbp-4B0h]
  char v137; // [rsp+5Ch] [rbp-4ACh]
  int v138; // [rsp+60h] [rbp-4A8h]
  char v139; // [rsp+64h] [rbp-4A4h]
  char v140; // [rsp+6Ch] [rbp-49Ch]
  int v141; // [rsp+70h] [rbp-498h]
  int v142; // [rsp+74h] [rbp-494h]
  int v143; // [rsp+78h] [rbp-490h]
  __int64 v144; // [rsp+80h] [rbp-488h]
  __int64 v145; // [rsp+88h] [rbp-480h]
  int v146; // [rsp+90h] [rbp-478h] BYREF
  int v147; // [rsp+94h] [rbp-474h]
  int v148; // [rsp+98h] [rbp-470h]
  unsigned int v149; // [rsp+9Ch] [rbp-46Ch]
  unsigned int v150; // [rsp+A0h] [rbp-468h]
  int v151; // [rsp+A4h] [rbp-464h]
  unsigned int v152; // [rsp+A8h] [rbp-460h]
  int v153; // [rsp+ACh] [rbp-45Ch]
  int v154; // [rsp+B0h] [rbp-458h]
  __int64 v155; // [rsp+B8h] [rbp-450h]
  __int64 v156; // [rsp+C0h] [rbp-448h]
  _BYTE v157[1080]; // [rsp+D0h] [rbp-438h]
  unsigned int v160; // [rsp+528h] [rbp+20h]
  int v162; // [rsp+530h] [rbp+28h]
  int v163; // [rsp+530h] [rbp+28h]
  int v165; // [rsp+538h] [rbp+30h]

  v3 = 0;
  v153 = 255;
  v4 = 0;
  if ( !sub_1E5DCD37990(a1, (__int64)&v146) )
    return nullptr;
  v6 = -*(_DWORD *)(a1 + 4);
  v143 = *(_DWORD *)(a1 + 4);
  if ( v143 > 0 )
    v6 = *(_DWORD *)(a1 + 4);
  *(_DWORD *)(a1 + 4) = v6;
  if ( (unsigned int)v6 > 0x1000000 )
    return nullptr;
  v7 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 > 0x1000000u )
    return nullptr;
  v8 = v148;
  v9 = v152;
  v10 = v154;
  v11 = v147;
  v12 = v146;
  v130 = v149;
  v125 = v150;
  v133 = v151;
  v165 = v153;
  v126 = v152;
  v123 = v154;
  v128 = v147;
  v162 = v148;
  v160 = v146;
  if ( v148 == 12 )
  {
    if ( v146 < 24 )
    {
      v4 = (v147 - v154 - 24) / 3;
      goto LABEL_11;
    }
  }
  else if ( v146 < 16 )
  {
    v4 = (v147 - v154 - v148) >> 2;
LABEL_11:
    if ( v4 )
      goto LABEL_16;
  }
  v13 = *(_DWORD *)(a1 + 184) + *(_DWORD *)(a1 + 192) - *(_DWORD *)(a1 + 208);
  if ( (unsigned int)(v13 - 1) > 0x3FF || v147 < v13 || v147 - v13 > 1024 )
    return nullptr;
  sub_1E5DCD2EFE0(a1, v147 - v13);
  v6 = *(_DWORD *)(a1 + 4);
  v7 = *(_DWORD *)a1;
LABEL_16:
  if ( v12 == 24 && v9 == -16777216 )
    v14 = 3;
  else
    v14 = (v9 != 0) + 3;
  *(_DWORD *)(a1 + 8) = v14;
  if ( v7 < 0 )
    return nullptr;
  if ( v7 )
  {
    if ( 0x7FFFFFFF / v7 < 4 )
      return nullptr;
    v15 = 4 * v7;
    if ( (v7 & 0x20000000) != 0 )
      return nullptr;
  }
  else
  {
    v15 = 0;
  }
  if ( v6 < 0 || v6 && v15 > 0x7FFFFFFF / v6 )
    return nullptr;
  if ( v7 && 0x7FFFFFFF / v7 < 4 )
    return nullptr;
  if ( v6 && 4 * v7 > 0x7FFFFFFF / v6 )
    return nullptr;
  v16 = sub_1E5DD0CB000(4 * v7 * v6);
  v135 = v16;
  v17 = (void *)v16;
  if ( !v16 )
    return nullptr;
  if ( v12 >= 16 )
  {
    v131 = 0;
    v132 = 0;
    v129 = 0;
    v124 = 0;
    v60 = 0;
    v61 = 0;
    v62 = 0;
    v163 = 0;
    sub_1E5DCD2EFE0(a1, v11 - v10 - v8);
    v63 = v160;
    if ( v160 == 24 )
    {
      v64 = 3 * *(_DWORD *)a1;
    }
    else if ( v160 == 16 )
    {
      v64 = 2 * *(_DWORD *)a1;
    }
    else
    {
      v64 = 0;
    }
    v142 = -v64 & 3;
    if ( v160 == 24 )
    {
      v19 = (char *)v135;
      v65 = 0;
      v66 = v126;
      v67 = 0;
      v134 = (char *)v135;
      v68 = 0;
      v163 = 1;
      v69 = 0;
      goto LABEL_140;
    }
    v19 = (char *)v135;
    if ( v160 == 32 && v133 == 255 && v125 == 65280 && v130 == 16711680 )
    {
      v66 = v126;
      v134 = (char *)v135;
      if ( v126 == -16777216 )
      {
        v134 = (char *)v135;
        v67 = 0;
        v65 = 0;
        v163 = 2;
        v68 = 0;
        v69 = 0;
        goto LABEL_140;
      }
      v70 = 16711680;
    }
    else
    {
      v70 = v130;
      v163 = 0;
      if ( !v130 )
        goto LABEL_208;
      if ( !v125 )
        goto LABEL_208;
      v134 = (char *)v135;
      if ( !v133 )
        goto LABEL_208;
      v66 = v126;
    }
    v71 = sub_1E5DCD378B0(v70);
    v72 = v125;
    v131 = v71 - 7;
    v69 = sub_1E5DCD378B0(v125) - 7;
    v132 = v69;
    v73 = ((v72 & 0x55555555) + ((v72 >> 1) & 0x55555555)) & 0x33333333;
    v60 = (unsigned __int8)(((unsigned __int16)((v73
                                               + ((((v72 & 0x55555555) + ((v72 >> 1) & 0x55555555)) >> 2) & 0x3333)
                                               + ((v73
                                                 + ((((v72 & 0x55555555) + ((v72 >> 1) & 0x55555555)) >> 2) & 0x33333333)) >> 4))
                                              & 0xF0F) >> 8)
                          + ((v73
                            + ((((v72 & 0x55555555) + ((v72 >> 1) & 0x55555555)) >> 2) & 0x33)
                            + ((v73 + ((((v72 & 0x55555555) + ((v72 >> 1) & 0x55555555)) >> 2) & 0x33333333)) >> 4))
                           & 0xF)
                          + (((((v73
                               + ((((v72 & 0x55555555) + ((v72 >> 1) & 0x55555555)) >> 2) & 0x33333333)
                               + ((v73 + ((((v72 & 0x55555555) + ((v72 >> 1) & 0x55555555)) >> 2) & 0x33333333)) >> 4))
                              & 0xF0F0F0F) >> 8)
                            + ((v73
                              + ((((v72 & 0x55555555) + ((v72 >> 1) & 0x55555555)) >> 2) & 0x33333333)
                              + ((v73 + ((((v72 & 0x55555555) + ((v72 >> 1) & 0x55555555)) >> 2) & 0x33333333)) >> 4))
                             & 0xF0F0F0F)) >> 16));
    v129 = sub_1E5DCD378B0(v74) - 7;
    v76 = (v75 & 0x55555555) + ((v75 >> 1) & 0x55555555);
    v77 = ((((v76 & 0x33333333) + ((v76 >> 2) & 0x33333333) + (((v76 & 0x33333333) + ((v76 >> 2) & 0x33333333)) >> 4))
          & 0xF0F0F0F) >> 8)
        + (((v76 & 0x33333333) + ((v76 >> 2) & 0x33333333) + (((v76 & 0x33333333) + ((v76 >> 2) & 0x33333333)) >> 4))
         & 0xF0F0F0F);
    v62 = (unsigned __int8)(v77 + BYTE2(v77));
    v67 = sub_1E5DCD378B0(v66) - 7;
    v124 = v67;
    v78 = (v66 & 0x55555555) + ((v66 >> 1) & 0x55555555);
    v79 = v78 & 0x33333333;
    v61 = (unsigned __int8)(((unsigned __int16)((v79 + ((v78 >> 2) & 0x3333) + ((v79 + ((v78 >> 2) & 0x33333333)) >> 4))
                                              & 0xF0F) >> 8)
                          + ((v79 + ((v78 >> 2) & 0x33) + ((v79 + ((v78 >> 2) & 0x33333333)) >> 4)) & 0xF)
                          + (((((v79 + ((v78 >> 2) & 0x33333333) + ((v79 + ((v78 >> 2) & 0x33333333)) >> 4)) & 0xF0F0F0F) >> 8)
                            + ((v79 + ((v78 >> 2) & 0x33333333) + ((v79 + ((v78 >> 2) & 0x33333333)) >> 4)) & 0xF0F0F0F)) >> 16));
    if ( v65 > 8 || v60 > 8 || v62 > 8 || (unsigned int)v61 > 8 )
      goto LABEL_208;
    v63 = v160;
LABEL_140:
    v30 = *(_DWORD *)(a1 + 4);
    v32 = v30;
    v122 = 0;
    if ( v30 > 0 )
    {
      v144 = v61;
      v136 = -v68;
      v137 = 8 - v65;
      v138 = -v69;
      v139 = 8 - v60;
      v140 = 8 - v62;
      v141 = -v67;
      v127 = 8 - v61;
      v80 = v60;
      v81 = v163;
      v155 = v65;
      v145 = v62;
      v156 = v80;
      do
      {
        v82 = *(_DWORD *)a1;
        v83 = 0;
        if ( v81 )
        {
          if ( v82 > 0 )
          {
            v84 = &v19[v3];
            v85 = (_DWORD *)(a1 + 48);
            do
            {
              v86 = *(char **)(a1 + 192);
              if ( (unsigned __int64)v86 >= *(_QWORD *)(a1 + 200) )
              {
                v85 = (_DWORD *)(a1 + 48);
                if ( *(_DWORD *)(a1 + 48) )
                {
                  sub_1E5DCD2EF60(a1);
                  v88 = *(char **)(a1 + 192);
                  v87 = *v88;
                  *(_QWORD *)(a1 + 192) = v88 + 1;
                }
                else
                {
                  v87 = 0;
                }
              }
              else
              {
                v87 = *v86;
                *(_QWORD *)(a1 + 192) = v86 + 1;
              }
              v84[2] = v87;
              v89 = *(char **)(a1 + 192);
              if ( (unsigned __int64)v89 >= *(_QWORD *)(a1 + 200) )
              {
                if ( *v85 )
                {
                  sub_1E5DCD2EF60(a1);
                  v91 = *(char **)(a1 + 192);
                  v90 = *v91;
                  *(_QWORD *)(a1 + 192) = v91 + 1;
                }
                else
                {
                  v90 = 0;
                }
              }
              else
              {
                v90 = *v89;
                *(_QWORD *)(a1 + 192) = v89 + 1;
              }
              v84[1] = v90;
              v92 = *(char **)(a1 + 192);
              if ( (unsigned __int64)v92 >= *(_QWORD *)(a1 + 200) )
              {
                if ( *v85 )
                {
                  sub_1E5DCD2EF60(a1);
                  v94 = *(char **)(a1 + 192);
                  v93 = *v94;
                  *(_QWORD *)(a1 + 192) = v94 + 1;
                }
                else
                {
                  v93 = 0;
                }
              }
              else
              {
                v93 = *v92;
                v85 = (_DWORD *)(a1 + 48);
                *(_QWORD *)(a1 + 192) = v92 + 1;
              }
              *v84 = v93;
              if ( v81 == 2 )
              {
                v95 = *(unsigned __int8 **)(a1 + 192);
                if ( (unsigned __int64)v95 >= *(_QWORD *)(a1 + 200) )
                {
                  if ( *v85 )
                  {
                    sub_1E5DCD2EF60(a1);
                    v97 = *(unsigned __int8 **)(a1 + 192);
                    v96 = *v97;
                    *(_QWORD *)(a1 + 192) = v97 + 1;
                  }
                  else
                  {
                    v96 = 0;
                  }
                }
                else
                {
                  v96 = *v95;
                  v85 = (_DWORD *)(a1 + 48);
                  *(_QWORD *)(a1 + 192) = v95 + 1;
                }
              }
              else
              {
                v96 = -1;
              }
              v84[3] = v96;
              v3 += 4;
              v84 += 4;
              v165 |= v96;
              ++v83;
            }
            while ( v83 < *(_DWORD *)a1 );
          }
        }
        else if ( v82 > 0 )
        {
          v98 = &v19[v3];
          v99 = v165;
          do
          {
            if ( (_DWORD)v63 == 16 )
            {
              v100 = sub_1E5DCD2F1F0(a1);
            }
            else
            {
              v101 = sub_1E5DCD2F1F0(a1);
              v100 = v101 + ((unsigned int)sub_1E5DCD2F1F0(a1) << 16);
              v61 = v144;
            }
            v102 = v130 & v100;
            if ( v131 >= 0 )
              v103 = v102 >> v131;
            else
              v103 = v102 << v136;
            *v98 = (int)(dword_1E5DD26A440[v155] * (v103 >> v137)) >> dword_1E5DD26A4D8[v155];
            v104 = v125 & v100;
            if ( v132 >= 0 )
              v105 = v104 >> v132;
            else
              v105 = v104 << v138;
            v98[1] = (int)(dword_1E5DD26A440[v156] * (v105 >> v139)) >> dword_1E5DD26A4D8[v156];
            v106 = v133 & v100;
            if ( v129 >= 0 )
              v107 = v106 >> v129;
            else
              v107 = v106 << -(char)v129;
            v98[2] = (int)(dword_1E5DD26A440[v145] * (v107 >> v140)) >> dword_1E5DD26A4D8[v145];
            if ( v66 )
            {
              v108 = v66 & v100;
              if ( v124 >= 0 )
                v109 = v108 >> v124;
              else
                v109 = v108 << v141;
              v110 = (int)(dword_1E5DD26A440[v61] * (v109 >> v127)) >> dword_1E5DD26A4D8[v61];
            }
            else
            {
              v110 = 255;
            }
            v63 = v160;
            v99 |= v110;
            v98[3] = v110;
            v3 += 4;
            v98 += 4;
            ++v83;
          }
          while ( v83 < *(_DWORD *)a1 );
          v81 = v163;
          v165 = v99;
          v19 = v134;
        }
        if ( v142 )
        {
          if ( *(_QWORD *)(a1 + 16) && (v111 = *(_DWORD *)(a1 + 200) - *(_DWORD *)(a1 + 192), v111 < v142) )
          {
            v112 = (unsigned int)(v142 - v111);
            v113 = *(_QWORD *)(a1 + 40);
            *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 200);
            (*(void (__fastcall **)(__int64, __int64, __int64))(a1 + 24))(v113, v112, v63);
          }
          else
          {
            *(_QWORD *)(a1 + 192) += (unsigned int)v142;
          }
        }
        v30 = *(_DWORD *)(a1 + 4);
        v63 = v160;
        v32 = v30;
        v61 = v144;
        ++v122;
      }
      while ( v122 < v30 );
    }
    goto LABEL_197;
  }
  v18 = 0;
  if ( !v4 || v4 > 256 )
    goto LABEL_209;
  v19 = (char *)v16;
  if ( v4 > 0 )
  {
    v20 = (_DWORD *)(a1 + 48);
    for ( i = 0; i < v4; v157[4 * i++ + 3] = -1 )
    {
      v22 = *(char **)(a1 + 192);
      if ( (unsigned __int64)v22 >= *(_QWORD *)(a1 + 200) )
      {
        v20 = (_DWORD *)(a1 + 48);
        if ( *(_DWORD *)(a1 + 48) )
        {
          sub_1E5DCD2EF60(a1);
          v24 = *(char **)(a1 + 192);
          v23 = *v24;
          v22 = v24 + 1;
          *(_QWORD *)(a1 + 192) = v22;
        }
        else
        {
          v23 = 0;
        }
      }
      else
      {
        v23 = *v22++;
        *(_QWORD *)(a1 + 192) = v22;
      }
      v157[4 * i + 2] = v23;
      if ( (unsigned __int64)v22 >= *(_QWORD *)(a1 + 200) )
      {
        if ( *v20 )
        {
          sub_1E5DCD2EF60(a1);
          v26 = *(char **)(a1 + 192);
          v25 = *v26;
          v22 = v26 + 1;
          *(_QWORD *)(a1 + 192) = v22;
        }
        else
        {
          v25 = 0;
        }
      }
      else
      {
        v25 = *v22++;
        *(_QWORD *)(a1 + 192) = v22;
      }
      v157[4 * i + 1] = v25;
      if ( (unsigned __int64)v22 >= *(_QWORD *)(a1 + 200) )
      {
        if ( *v20 )
        {
          sub_1E5DCD2EF60(a1);
          v28 = *(char **)(a1 + 192);
          v27 = *v28;
          v22 = v28 + 1;
          *(_QWORD *)(a1 + 192) = v22;
        }
        else
        {
          v27 = 0;
        }
      }
      else
      {
        v27 = *v22;
        v20 = (_DWORD *)(a1 + 48);
        *(_QWORD *)(a1 + 192) = ++v22;
      }
      v157[4 * i] = v27;
      if ( v162 != 12 )
      {
        if ( (unsigned __int64)v22 >= *(_QWORD *)(a1 + 200) )
        {
          if ( *v20 )
          {
            sub_1E5DCD2EF60(a1);
            ++*(_QWORD *)(a1 + 192);
          }
        }
        else
        {
          v20 = (_DWORD *)(a1 + 48);
          *(_QWORD *)(a1 + 192) = v22 + 1;
        }
      }
    }
    v11 = v128;
    v18 = 0;
    v8 = v162;
  }
  sub_1E5DCD2EFE0(a1, v11 - v4 * ((v8 != 12) + 3) - v123 - v8);
  if ( v160 == 1 )
  {
    v29 = (unsigned int)(*(_DWORD *)a1 + 7) >> 3;
    goto LABEL_67;
  }
  if ( v160 == 4 )
  {
    v29 = (unsigned int)(*(_DWORD *)a1 + 1) >> 1;
    goto LABEL_67;
  }
  if ( v160 != 8 )
  {
LABEL_208:
    v17 = v19;
LABEL_209:
    sub_1E5DD0C58E0(v17);
    return nullptr;
  }
  v29 = *(_DWORD *)a1;
LABEL_67:
  v30 = *(_DWORD *)(a1 + 4);
  v31 = -v29 & 3;
  v32 = v30;
  if ( v160 == 1 )
  {
    v33 = 0;
    if ( v30 > 0 )
    {
      v34 = 0;
      do
      {
        v35 = *(unsigned __int8 **)(a1 + 192);
        v36 = 7;
        if ( (unsigned __int64)v35 >= *(_QWORD *)(a1 + 200) )
        {
          if ( *(_DWORD *)(a1 + 48) )
          {
            sub_1E5DCD2EF60(a1);
            v38 = *(unsigned __int8 **)(a1 + 192);
            v37 = *v38;
            *(_QWORD *)(a1 + 192) = v38 + 1;
          }
          else
          {
            v37 = 0;
          }
        }
        else
        {
          v37 = *v35;
          *(_QWORD *)(a1 + 192) = v35 + 1;
        }
        v39 = 0;
        v40 = v37;
        if ( *(int *)a1 > 0 )
        {
          do
          {
            v19[v34] = v157[4 * ((v40 >> v36) & 1)];
            v19[v34 + 1] = v157[4 * ((v40 >> v36) & 1) + 1];
            v19[v34 + 2] = v157[4 * ((v40 >> v36) & 1) + 2];
            v19[v34 + 3] = -1;
            ++v39;
            v41 = *(_DWORD *)a1;
            v34 += 4;
            if ( v39 == *(_DWORD *)a1 )
              break;
            if ( --v36 < 0 )
            {
              v42 = *(_BYTE **)(a1 + 192);
              v36 = 7;
              if ( (unsigned __int64)v42 >= *(_QWORD *)(a1 + 200) )
              {
                if ( *(_DWORD *)(a1 + 48) )
                {
                  sub_1E5DCD2EF60(a1);
                  v43 = *(_BYTE **)(a1 + 192);
                  LOBYTE(v40) = *v43;
                  *(_QWORD *)(a1 + 192) = v43 + 1;
                  v41 = *(_DWORD *)a1;
                }
                else
                {
                  LOBYTE(v40) = 0;
                }
              }
              else
              {
                LOBYTE(v40) = *v42;
                *(_QWORD *)(a1 + 192) = v42 + 1;
              }
              v40 = (unsigned __int8)v40;
            }
          }
          while ( v39 < v41 );
        }
        if ( v31 )
        {
          if ( *(_QWORD *)(a1 + 16) && (v44 = *(_DWORD *)(a1 + 200) - *(_DWORD *)(a1 + 192), v44 < v31) )
          {
            *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 200);
            (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 40), (unsigned int)(v31 - v44));
          }
          else
          {
            *(_QWORD *)(a1 + 192) += (unsigned int)v31;
          }
        }
        v30 = *(_DWORD *)(a1 + 4);
        ++v33;
        v32 = v30;
      }
      while ( v33 < v30 );
    }
  }
  else
  {
    for ( j = 0; j < v30; v32 = v30 )
    {
      for ( k = 0; k < *(_DWORD *)a1; v19[v57 + 1] = -1 )
      {
        v47 = *(unsigned __int8 **)(a1 + 192);
        if ( (unsigned __int64)v47 >= *(_QWORD *)(a1 + 200) )
        {
          if ( *(_DWORD *)(a1 + 48) )
          {
            sub_1E5DCD2EF60(a1);
            v49 = *(unsigned __int8 **)(a1 + 192);
            v48 = *v49;
            *(_QWORD *)(a1 + 192) = v49 + 1;
          }
          else
          {
            v48 = 0;
          }
        }
        else
        {
          v48 = *v47;
          *(_QWORD *)(a1 + 192) = v47 + 1;
        }
        v50 = 0;
        v51 = v48;
        if ( v160 == 4 )
        {
          v50 = v48 & 0xF;
          v51 = v48 >> 4;
        }
        v52 = v18 + 2;
        v19[v18] = v157[4 * v51];
        v53 = v18;
        v18 += 4;
        v19[v53 + 1] = v157[4 * v51 + 1];
        v19[v52] = v157[4 * v51 + 2];
        v19[v52 + 1] = -1;
        if ( k + 1 == *(_DWORD *)a1 )
          break;
        if ( v160 == 8 )
        {
          v54 = *(unsigned __int8 **)(a1 + 192);
          if ( (unsigned __int64)v54 >= *(_QWORD *)(a1 + 200) )
          {
            if ( *(_DWORD *)(a1 + 48) )
            {
              sub_1E5DCD2EF60(a1);
              v56 = *(unsigned __int8 **)(a1 + 192);
              v55 = *v56;
              *(_QWORD *)(a1 + 192) = v56 + 1;
            }
            else
            {
              v55 = 0;
            }
          }
          else
          {
            v55 = *v54;
            *(_QWORD *)(a1 + 192) = v54 + 1;
          }
          v50 = v55;
        }
        v57 = v18 + 2;
        k += 2;
        v19[v18] = v157[4 * v50];
        v58 = v18;
        v18 += 4;
        v19[v58 + 1] = v157[4 * v50 + 1];
        v19[v57] = v157[4 * v50 + 2];
      }
      if ( v31 )
      {
        if ( *(_QWORD *)(a1 + 16) && (v59 = *(_DWORD *)(a1 + 200) - *(_DWORD *)(a1 + 192), v59 < v31) )
        {
          *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 200);
          (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 40), (unsigned int)(v31 - v59));
        }
        else
        {
          *(_QWORD *)(a1 + 192) += (unsigned int)v31;
        }
      }
      v30 = *(_DWORD *)(a1 + 4);
      ++j;
    }
  }
LABEL_197:
  if ( !v165 )
  {
    v114 = 4 * *(_DWORD *)a1 * v30 - 1;
    v115 = v114;
    if ( v114 >= 0 )
    {
      do
      {
        *(_BYTE *)(v115 + v135) = -1;
        v115 -= 4;
      }
      while ( v115 >= 0 );
      v32 = *(_DWORD *)(a1 + 4);
    }
  }
  if ( v143 > 0 )
  {
    v116 = 0;
    if ( v32 >= 0 && (v32 & 0xFFFFFFFE) != 0 )
    {
      do
      {
        v117 = 0;
        v118 = &v19[4 * *(_DWORD *)a1 * (~v116 + v32)];
        if ( 4 * *(_DWORD *)a1 > 0 )
        {
          v119 = &v19[4 * v116 * *(_DWORD *)a1] - v118;
          do
          {
            ++v117;
            v120 = v118[v119];
            v118[v119] = *v118;
            *v118++ = v120;
          }
          while ( v117 < 4 * *(_DWORD *)a1 );
        }
        v32 = *(_DWORD *)(a1 + 4);
        ++v116;
      }
      while ( v116 < v32 >> 1 );
    }
  }
  *a2 = *(_DWORD *)a1;
  *a3 = *(_DWORD *)(a1 + 4);
  return v19;
}

