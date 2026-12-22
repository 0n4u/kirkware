// RVA 0x391020  size 2554 B  kind function
// class -
// symbol sub_1E5DCF91020  category unclassified
// body is Hex-Rays output, unmodified: 00391020.c
// RVA 0x391020  EA 0x1E5DCF91020  size 2554
// name sub_1E5DCF91020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF91020(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // r13
  __int64 v6; // r12
  __int64 v7; // r15
  unsigned int *v8; // r14
  __int64 v9; // rbp
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdx
  int v13; // ebx
  __int64 v14; // rdx
  unsigned int v15; // ebx
  __int64 result; // rax
  int v17; // edi
  unsigned __int16 v18; // si
  unsigned int v19; // edx
  unsigned int v20; // edx
  unsigned int v21; // ebx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rbx
  __int64 v25; // rsi
  __int64 v26; // rdi
  __int64 v27; // rcx
  _QWORD *v28; // r9
  __int64 v29; // r10
  __int64 v30; // r11
  __int64 v31; // rdx
  __int64 v32; // r8
  unsigned __int16 v33; // di
  unsigned int v34; // edx
  unsigned int i; // ebx
  int v36; // ecx
  __int64 v37; // rax
  unsigned int v38; // ecx
  unsigned int v39; // ebx
  __int64 v40; // r12
  int v41; // ecx
  __int64 v42; // rax
  unsigned int v43; // ebx
  __int64 v44; // r12
  int v45; // ecx
  __int64 v46; // rax
  int v47; // r12d
  unsigned int v48; // ecx
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rbp
  unsigned __int16 *v52; // rsi
  unsigned int v53; // ebx
  __int64 v54; // r14
  __int64 v55; // rax
  int *v56; // rbp
  __int64 v57; // r15
  __int64 v58; // r12
  __int64 v59; // r13
  int v60; // esi
  int v61; // r14d
  int v62; // ebx
  int v63; // eax
  unsigned int v64; // ebx
  __int64 v65; // r10
  _QWORD *v66; // rcx
  _BYTE *v67; // rdx
  __int64 v68; // r9
  __int64 v69; // r8
  __int64 v70; // r13
  int *v71; // rdi
  __int64 v72; // r14
  __int64 v73; // rax
  __int64 v74; // rbx
  int v75; // eax
  __int64 v76; // r15
  __int64 v77; // rdi
  _DWORD *v78; // r9
  int *v79; // r8
  char *v80; // r11
  __int64 v81; // r10
  signed __int64 v82; // rbx
  int v83; // ecx
  int v84; // edx
  int v85; // eax
  __int64 v86; // rax
  __int64 v87; // r14
  __int64 v88; // rax
  _QWORD *v89; // rdx
  __int64 v90; // rax
  __int64 v91; // rax
  __int64 v92; // rax
  __int64 v93; // rdx
  __int64 v94; // r8
  int v95; // eax
  __int64 v96; // r8
  __int64 v97; // rdx
  __int64 v98; // kr00_8
  __int64 v99; // r8
  __int64 v100; // rdx
  __int64 v101; // kr08_8
  unsigned int v102; // [rsp+30h] [rbp-108h] BYREF
  unsigned int v103; // [rsp+34h] [rbp-104h]
  unsigned int v104; // [rsp+38h] [rbp-100h]
  _QWORD *v105; // [rsp+40h] [rbp-F8h]
  unsigned int v106; // [rsp+48h] [rbp-F0h] BYREF
  unsigned int v107; // [rsp+4Ch] [rbp-ECh] BYREF
  int v108; // [rsp+50h] [rbp-E8h]
  int v109; // [rsp+54h] [rbp-E4h]
  unsigned int v110; // [rsp+58h] [rbp-E0h]
  __int64 v111; // [rsp+60h] [rbp-D8h]
  _BYTE *v112; // [rsp+68h] [rbp-D0h]
  int *v113; // [rsp+70h] [rbp-C8h]
  __int64 v114; // [rsp+78h] [rbp-C0h]
  unsigned int v115; // [rsp+80h] [rbp-B8h]
  unsigned int v116; // [rsp+84h] [rbp-B4h]
  __int64 v117; // [rsp+88h] [rbp-B0h]
  unsigned __int16 *v118; // [rsp+90h] [rbp-A8h]
  __int64 v119; // [rsp+98h] [rbp-A0h]
  __int64 v120; // [rsp+A0h] [rbp-98h]
  __int64 v121; // [rsp+A8h] [rbp-90h]
  __int64 v122; // [rsp+B0h] [rbp-88h]
  __int64 v123; // [rsp+B8h] [rbp-80h]
  __int64 v124; // [rsp+C0h] [rbp-78h]
  int *v125; // [rsp+C8h] [rbp-70h]
  __int64 v126; // [rsp+D0h] [rbp-68h]
  __int64 v127; // [rsp+D8h] [rbp-60h]
  unsigned int *v128; // [rsp+E0h] [rbp-58h]
  __int64 v129; // [rsp+E8h] [rbp-50h]
  unsigned __int16 v133; // [rsp+158h] [rbp+20h]

  v3 = *((unsigned int *)a1 + 9);
  v4 = 0;
  v6 = a2;
  v129 = *a1;
  v111 = 0;
  v105 = nullptr;
  v7 = *(_QWORD *)(v129 + 160);
  v8 = *(unsigned int **)(v129 + 1040);
  v122 = v7;
  v112 = nullptr;
  v114 = *(_QWORD *)(v7 + 48);
  v116 = *(unsigned __int16 *)(a2 + 2);
  v128 = v8;
  v106 = 0;
  v9 = v116 + 4;
  v118 = nullptr;
  v103 = v116 + 4;
  v117 = 0;
  v113 = nullptr;
  if ( !*(_BYTE *)(v129 + 1033) || !v8 )
    return 6;
  v10 = 0;
  v11 = (unsigned int)v9;
  do
  {
    v10 += 8;
    *(_DWORD *)(v10 + a3 - 8) = *(_DWORD *)(v10 + *(_QWORD *)(v6 + 8) - 8) << 6;
    *(_DWORD *)(v10 + a3 - 4) = *(_DWORD *)(v10 + *(_QWORD *)(v6 + 8) - 4) << 6;
    --v11;
  }
  while ( v11 );
  if ( (unsigned int)v3 >= v8[30] )
    return 0;
  v12 = *((_QWORD *)v8 + 16);
  v13 = *(_DWORD *)(v12 + 4LL * (unsigned int)(v3 + 1));
  v14 = *(unsigned int *)(v12 + 4 * v3);
  if ( (_DWORD)v14 == v13 )
    return 0;
  v15 = v13 - v14;
  result = sub_1E5DCF7AAD0(v7, v14);
  v102 = result;
  if ( !(_DWORD)result )
  {
    result = sub_1E5DCF79E20((__int64 *)v7, v15);
    v102 = result;
    if ( !(_DWORD)result )
    {
      v17 = *(_DWORD *)(v7 + 56) - *(_DWORD *)v7;
      v18 = sub_1E5DCF7A100(v7);
      v19 = sub_1E5DCF7A100(v7);
      if ( v19 > v15 || (v110 = v18 & 0xFFF, 4 * v110 > v15) )
      {
        v102 = 8;
      }
      else
      {
        v20 = v17 + v19;
        v104 = v20;
        if ( (v18 & 0x8000) != 0 )
        {
          v21 = *(_DWORD *)(v7 + 56) - *(_DWORD *)v7;
          if ( v20 >= *(_DWORD *)(v7 + 64) - *(_DWORD *)v7 )
            v22 = *(_QWORD *)(v7 + 64);
          else
            v22 = *(_QWORD *)v7 + v20;
          *(_QWORD *)(v7 + 56) = v22;
          v118 = (unsigned __int16 *)sub_1E5DCF92D80(v7, &v106);
          v104 = *(_DWORD *)(v7 + 56) - *(_DWORD *)v7;
          if ( v21 >= *(_DWORD *)(v7 + 64) - *(_DWORD *)v7 )
            v23 = *(_QWORD *)(v7 + 64);
          else
            v23 = *(_QWORD *)v7 + v21;
          *(_QWORD *)(v7 + 56) = v23;
        }
        v24 = v114;
        v25 = sub_1E5DCF7CD80(v114, 4, 0, 3 * *v8, 0, (int *)&v102);
        v126 = v25;
        if ( !v102 )
        {
          v26 = sub_1E5DCF7CE50(v24, 4, 0, 2 * (int)v9, 0, (int *)&v102);
          v113 = (int *)v26;
          if ( !v102 )
          {
            v111 = sub_1E5DCF7CD80(v24, 8, 0, v9, 0, (int *)&v102);
            if ( !v102 )
            {
              v105 = (_QWORD *)sub_1E5DCF7CD80(v24, 8, 0, v9, 0, (int *)&v102);
              if ( !v102 )
              {
                v112 = (_BYTE *)sub_1E5DCF7CD80(v24, 1, 0, v9, 0, (int *)&v102);
                if ( !v102 )
                {
                  v27 = *v8;
                  v28 = (_QWORD *)(v6 + 8);
                  v120 = v25 + 4 * v27;
                  v119 = v120 + 4 * v27;
                  v29 = 4 * v9 + v26;
                  v123 = (unsigned int)v9;
                  v125 = (int *)v29;
                  v121 = 4 * v9;
                  if ( (_DWORD)v9 )
                  {
                    v30 = v111;
                    v31 = 0;
                    v32 = (unsigned int)v9;
                    do
                    {
                      v31 += 8;
                      *(_DWORD *)(v31 + v30 - 8) = *(_DWORD *)(v31 + *v28 - 8) << 16;
                      *(_DWORD *)(v31 + v30 - 4) = *(_DWORD *)(v31 + *v28 - 4) << 16;
                      --v32;
                    }
                    while ( v32 );
                  }
                  v109 = 0;
                  if ( v110 )
                  {
                    while ( 1 )
                    {
                      v133 = sub_1E5DCF7A100(v7);
                      v33 = sub_1E5DCF7A100(v7);
                      if ( (v33 & 0x8000u) == 0 )
                      {
                        v38 = v33 & 0xFFF;
                        if ( v38 >= v8[26] )
                        {
                          v102 = 8;
                          goto LABEL_95;
                        }
                        v34 = *v8;
                        v25 = *((_QWORD *)v8 + 14) + 4LL * *v8 * v38;
                      }
                      else
                      {
                        v34 = *v8;
                        for ( i = 0; i < *v8; v34 = *v8 )
                        {
                          v36 = (__int16)sub_1E5DCF7A100(v7);
                          v37 = i++;
                          *(_DWORD *)(v25 + 4 * v37) = 4 * v36;
                        }
                      }
                      if ( (v33 & 0x4000) != 0 )
                      {
                        v39 = 0;
                        if ( v34 )
                        {
                          v40 = v120;
                          do
                          {
                            v41 = (__int16)sub_1E5DCF7A100(v7);
                            v42 = v39++;
                            *(_DWORD *)(v40 + 4 * v42) = 4 * v41;
                            v34 = *v8;
                          }
                          while ( v39 < *v8 );
                        }
                        v43 = 0;
                        if ( v34 )
                        {
                          v44 = v119;
                          do
                          {
                            v45 = (__int16)sub_1E5DCF7A100(v7);
                            v46 = v43++;
                            *(_DWORD *)(v44 + 4 * v46) = 4 * v45;
                          }
                          while ( v43 < *v8 );
                        }
                      }
                      v108 = sub_1E5DCF91D10((_DWORD)v8, v33, v25, v120, v119);
                      v47 = v108;
                      if ( v108 )
                        break;
                      v24 = v114;
LABEL_79:
                      v104 += v133;
                      v25 = v126;
                      if ( ++v109 >= v110 )
                      {
                        v6 = a2;
                        v29 = (__int64)v125;
                        v26 = (__int64)v113;
                        v28 = (_QWORD *)(a2 + 8);
                        goto LABEL_81;
                      }
                    }
                    v48 = *(_DWORD *)(v7 + 64) - *(_DWORD *)v7;
                    v115 = *(_DWORD *)(v7 + 56) - *(_DWORD *)v7;
                    if ( v104 >= v48 )
                      v49 = *(_QWORD *)(v7 + 64);
                    else
                      v49 = *(_QWORD *)v7 + v104;
                    *(_QWORD *)(v7 + 56) = v49;
                    if ( (v33 & 0x2000) != 0 )
                    {
                      v50 = sub_1E5DCF92D80(v7, &v107);
                      v51 = v107;
                      v52 = (unsigned __int16 *)v50;
                      v117 = v50;
                    }
                    else
                    {
                      v51 = v106;
                      v52 = v118;
                      v107 = v106;
                    }
                    v53 = v51;
                    if ( !(_DWORD)v51 )
                      v53 = v103;
                    v127 = sub_1E5DCF92C20(v7, v53);
                    v54 = v127;
                    v55 = sub_1E5DCF92C20(v7, v53);
                    v124 = v55;
                    if ( v52 && v55 && v54 )
                    {
                      if ( v52 == (unsigned __int16 *)-1LL )
                      {
                        LODWORD(v9) = v103;
                        if ( !v103 )
                        {
LABEL_72:
                          v24 = v114;
                          if ( v117 != -1 )
                          {
                            sub_1E5DCF7CD10(v114, v117);
                            v117 = 0;
                          }
                          sub_1E5DCF7CD10(v24, v127);
                          sub_1E5DCF7CD10(v24, v124);
                          if ( v115 >= *(_DWORD *)(v7 + 64) - *(_DWORD *)v7 )
                          {
                            v86 = *(_QWORD *)(v7 + 64);
                            v8 = v128;
                          }
                          else
                          {
                            v8 = v128;
                            v86 = *(_QWORD *)v7 + v115;
                          }
                          *(_QWORD *)(v7 + 56) = v86;
                          goto LABEL_79;
                        }
                        v56 = v113;
                        v57 = v123;
                        v58 = v54 - v55;
                        v59 = v55 - (_QWORD)v113;
                        do
                        {
                          v60 = *v56;
                          v61 = v56[(unsigned __int64)v121 / 4];
                          v62 = sub_1E5DCF77760(*(int *)((char *)v56 + v59 + v58), v108);
                          v63 = sub_1E5DCF77760(*(int *)((char *)v56 + v59), v108);
                          *v56 = v60 + v62;
                          v56[(unsigned __int64)v121 / 4] = v61 + v63;
                          ++v56;
                          --v57;
                        }
                        while ( v57 );
                        v7 = v122;
                        v4 = 0;
                      }
                      else
                      {
                        v64 = v103;
                        v65 = (__int64)v105;
                        if ( v103 )
                        {
                          v66 = v105;
                          v67 = v112;
                          v68 = v111 - (_QWORD)v105;
                          v69 = v103;
                          do
                          {
                            *v67++ = 0;
                            *v66 = *(_QWORD *)((char *)v66 + v68);
                            ++v66;
                            --v69;
                          }
                          while ( v69 );
                          v55 = v124;
                        }
                        if ( (_DWORD)v51 )
                        {
                          v70 = (__int64)v112;
                          v71 = (int *)v55;
                          v72 = v54 - v55;
                          do
                          {
                            v73 = *v52;
                            if ( (unsigned int)v73 < v64 )
                            {
                              *(_BYTE *)(v73 + v70) = 1;
                              v74 = (unsigned int)v73;
                              v75 = sub_1E5DCF77760(*(int *)((char *)v71 + v72), v47);
                              v76 = (__int64)v105;
                              LODWORD(v105[v74]) += v75;
                              *(_DWORD *)(v76 + 8 * v74 + 4) += sub_1E5DCF77760(*v71, v47);
                              v65 = v76;
                              v64 = v103;
                            }
                            ++v52;
                            ++v71;
                            --v51;
                          }
                          while ( v51 );
                          v7 = v122;
                          v4 = 0;
                        }
                        v77 = v111;
                        sub_1E5DCF952D0(a2, v65, v111, v112);
                        if ( v64 )
                        {
                          v78 = (_DWORD *)(v77 + 4);
                          v79 = v125;
                          v80 = (char *)v105 - v77;
                          v81 = v123;
                          v82 = (char *)v113 - (char *)v125;
                          do
                          {
                            v83 = *(_DWORD *)&v80[(_QWORD)v78] - *v78;
                            v84 = *v79++;
                            v85 = *(_DWORD *)&v80[(_QWORD)v78 - 4] - *(v78 - 1);
                            v78 += 2;
                            *(int *)((char *)v79 + v82 - 4) += v85;
                            *(v79 - 1) = v84 + v83;
                            --v81;
                          }
                          while ( v81 );
                        }
                      }
                    }
                    LODWORD(v9) = v103;
                    goto LABEL_72;
                  }
LABEL_81:
                  v87 = v129;
                  if ( (*(_BYTE *)(v129 + 1048) & 2) != 0 )
                  {
                    v88 = v116;
                    v89 = (_QWORD *)(v6 + 8);
                    *(_DWORD *)(v26 + 4LL * v116) = 0;
                    *(_DWORD *)(v29 + 4 * v88) = 0;
                    v90 = (unsigned int)(v9 - 3);
                    *(_DWORD *)(v26 + 4 * v90) = 0;
                    *(_DWORD *)(v29 + 4 * v90) = 0;
                  }
                  else
                  {
                    v89 = v28;
                  }
                  if ( (*(_BYTE *)(v87 + 1048) & 0x10) != 0 )
                  {
                    v91 = (unsigned int)(v9 - 2);
                    v28 = v89;
                    *(_DWORD *)(v26 + 4 * v91) = 0;
                    *(_DWORD *)(v29 + 4 * v91) = 0;
                    v92 = (unsigned int)(v9 - 1);
                    *(_DWORD *)(v26 + 4 * v92) = 0;
                    *(_DWORD *)(v29 + 4 * v92) = 0;
                  }
                  if ( (_DWORD)v9 )
                  {
                    v93 = (unsigned int)v9;
                    v94 = v26 - v29;
                    do
                    {
                      v95 = *(_DWORD *)(v29 + v94);
                      v29 += 4;
                      v4 += 8;
                      *(_DWORD *)(a3 + v4 - 8) += (v95 + 512) >> 10;
                      *(_DWORD *)(a3 + v4 - 4) += (*(_DWORD *)(v29 - 4) + 512) >> 10;
                      *(_DWORD *)(*(_QWORD *)(v6 + 8) + v4 - 8) += (__int16)((unsigned int)(*(_DWORD *)(v29 + v94 - 4)
                                                                                          + 0x8000) >> 16);
                      *(_DWORD *)(*(_QWORD *)(v6 + 8) + v4 - 4) += (__int16)((unsigned int)(*(_DWORD *)(v29 - 4) + 0x8000) >> 16);
                      --v93;
                    }
                    while ( v93 );
                    v28 = (_QWORD *)(v6 + 8);
                  }
                  if ( (*(_BYTE *)(v87 + 1048) & 2) == 0 )
                  {
                    v96 = 8LL * (unsigned int)(v9 - 4);
                    v97 = 8LL * (unsigned int)(v9 - 3);
                    a1[11] = *(_QWORD *)(v96 + *v28);
                    a1[12] = *(_QWORD *)(v97 + *v28);
                    v98 = (int)((*(_DWORD *)(v97 + a3) - *(_DWORD *)(v96 + a3) + 32) & 0xFFFFFFC0);
                    *((_DWORD *)a1 + 20) = ((BYTE4(v98) & 0x3F) + (int)v98) >> 6;
                  }
                  if ( (*(_BYTE *)(v87 + 1048) & 0x10) == 0 )
                  {
                    v99 = 8LL * (unsigned int)(v9 - 2);
                    v100 = 8LL * (unsigned int)(v9 - 1);
                    a1[34] = *(_QWORD *)(v99 + *v28);
                    a1[35] = *(_QWORD *)(v100 + *v28);
                    v101 = (int)((*(_DWORD *)(v100 + a3 + 4) - *(_DWORD *)(v99 + a3 + 4) + 32) & 0xFFFFFFC0);
                    *((_DWORD *)a1 + 67) = ((BYTE4(v101) & 0x3F) + (int)v101) >> 6;
                  }
                }
              }
            }
          }
        }
LABEL_95:
        if ( v118 != (unsigned __int16 *)-1LL )
          sub_1E5DCF7CD10(v24, (__int64)v118);
        sub_1E5DCF7CD10(v24, v111);
        sub_1E5DCF7CD10(v24, (__int64)v105);
        sub_1E5DCF7CD10(v24, (__int64)v112);
        sub_1E5DCF7CD10(v24, v25);
        sub_1E5DCF7CD10(v24, (__int64)v113);
      }
      sub_1E5DCF79F60((_QWORD *)v7);
      return v102;
    }
  }
  return result;
}

