// RVA 0x3CDE90  EA 0x1E5DCFCDE90  size 2814
// name sub_1E5DCFCDE90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFCDE90(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int *a5,
        __int64 *a6,
        int *a7,
        __int64 a8)
{
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // r12
  unsigned int v11; // eax
  int v12; // esi
  unsigned int v13; // r13d
  __int64 v14; // r14
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // r15
  __int128 **v22; // rcx
  __int128 *v23; // rax
  unsigned __int64 v24; // rsi
  unsigned int v25; // edi
  unsigned int v26; // ebx
  unsigned int v27; // ecx
  __int16 v28; // ax
  __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned __int8 *v31; // r14
  unsigned int v32; // ebx
  __int64 v33; // rsi
  __int64 v34; // rax
  int v35; // ecx
  unsigned int v36; // eax
  __int64 v37; // rsi
  int v38; // ebx
  __int64 v39; // r12
  char v40; // al
  bool v41; // r14
  bool v42; // r13
  __int64 i; // rbx
  __int16 v44; // ax
  int v45; // edi
  _WORD *v46; // rbx
  __int64 v47; // rsi
  __int16 v48; // ax
  __int64 v49; // rdi
  __int64 v50; // r12
  int v51; // eax
  unsigned int v52; // r9d
  unsigned int v53; // ebx
  unsigned int v54; // edi
  unsigned int v55; // r14d
  unsigned int v56; // r15d
  unsigned int v57; // r12d
  unsigned int v58; // r13d
  __int64 v59; // rdx
  __int64 v60; // rsi
  __int64 v61; // rax
  int v62; // r12d
  __int64 v63; // r15
  unsigned __int64 v64; // r14
  bool v65; // cf
  __int64 v66; // rdi
  __int64 v67; // r12
  _WORD *v68; // rbx
  __int64 v69; // rax
  __int16 v70; // ax
  unsigned int v71; // edi
  unsigned __int8 *v72; // rax
  unsigned __int64 v73; // r8
  unsigned __int8 *v74; // rcx
  unsigned __int64 v75; // r11
  unsigned __int8 *v76; // rdx
  __int64 v77; // r14
  __int64 v78; // r9
  unsigned __int8 v79; // al
  int v80; // eax
  __int64 v81; // r13
  __int64 v82; // rsi
  unsigned int v83; // ebx
  __int64 v84; // r15
  __int64 v85; // rax
  int v86; // ecx
  __int64 v87; // r8
  unsigned int v88; // edx
  __int64 v89; // rax
  int v90; // eax
  __int64 v91; // r13
  unsigned int v92; // edi
  unsigned int v93; // ebx
  __int64 v94; // r14
  __int64 v95; // rax
  _DWORD *v96; // rcx
  _BYTE *v97; // rcx
  __int64 v98; // rax
  unsigned int v100; // [rsp+40h] [rbp-C0h] BYREF
  char v101; // [rsp+44h] [rbp-BCh]
  unsigned int v102; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v103; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v104; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v105; // [rsp+5Ch] [rbp-A4h]
  unsigned int v106; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v107; // [rsp+68h] [rbp-98h]
  int v108; // [rsp+70h] [rbp-90h]
  unsigned int v109; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v110; // [rsp+78h] [rbp-88h]
  __int64 v111; // [rsp+80h] [rbp-80h]
  __int16 v112; // [rsp+88h] [rbp-78h]
  int v113; // [rsp+8Ch] [rbp-74h]
  __int16 v114; // [rsp+90h] [rbp-70h] BYREF
  char v115; // [rsp+92h] [rbp-6Eh]
  int *v116; // [rsp+98h] [rbp-68h]
  unsigned int v117; // [rsp+A0h] [rbp-60h]
  unsigned int v118; // [rsp+A4h] [rbp-5Ch]
  __int64 v119; // [rsp+A8h] [rbp-58h]
  __int64 v120; // [rsp+B0h] [rbp-50h]
  unsigned int v121; // [rsp+B8h] [rbp-48h]
  unsigned int v122; // [rsp+BCh] [rbp-44h] BYREF
  unsigned int v123; // [rsp+C0h] [rbp-40h]
  int v124; // [rsp+C4h] [rbp-3Ch]
  __int64 v125; // [rsp+C8h] [rbp-38h]
  __int128 v126; // [rsp+D0h] [rbp-30h]
  __int64 v127; // [rsp+E0h] [rbp-20h]
  __int64 v128; // [rsp+E8h] [rbp-18h]
  __int64 v129; // [rsp+F0h] [rbp-10h]
  __int64 v130; // [rsp+F8h] [rbp-8h]
  __int64 v131; // [rsp+100h] [rbp+0h]
  __int64 *v132; // [rsp+108h] [rbp+8h]
  __int128 v133; // [rsp+110h] [rbp+10h]
  __int64 v134; // [rsp+120h] [rbp+20h]
  __int128 v135; // [rsp+138h] [rbp+38h]
  unsigned __int8 v136[16]; // [rsp+148h] [rbp+48h] BYREF

  v8 = (__int64)a5;
  v9 = a3;
  v10 = a8;
  v116 = a7;
  v11 = *(unsigned __int16 *)(a4 + 12);
  v12 = *a5;
  v128 = a1;
  v13 = 16 * v11 + 12;
  v132 = a6;
  v105 = v11;
  v14 = *a6;
  v15 = v11;
  v134 = a4;
  v16 = 0;
  v131 = a3;
  v121 = a2;
  v129 = (__int64)a5;
  v111 = a8;
  v109 = 0;
  v107 = v14;
  v103 = v14;
  v110 = v13;
  v100 = v13;
  v123 = 0;
  v122 = 0;
  v112 = 0;
  v113 = v12;
  v101 = 0;
  if ( v15 )
  {
    while ( 1 )
    {
      v17 = *(_QWORD *)(a3 + 8 * v16);
      if ( *(_DWORD *)(v17 + 4) == 1735162214 )
        break;
      if ( ++v16 >= v15 )
        goto LABEL_4;
    }
    *((_QWORD *)a5 + 2) = v17;
    goto LABEL_5;
  }
LABEL_4:
  *((_QWORD *)a5 + 2) = 0;
  v17 = 0;
  if ( v15 )
  {
LABEL_5:
    v18 = 0;
    do
    {
      v19 = *(_QWORD *)(v9 + 8 * v18);
      if ( *(_DWORD *)(v19 + 4) == 1819239265 )
        goto LABEL_9;
    }
    while ( ++v18 < v15 );
  }
  v19 = 0;
LABEL_9:
  *((_QWORD *)a5 + 3) = v19;
  if ( (v19 == 0) != (v17 == 0) || v17 && ((*(_DWORD *)(v17 + 16) ^ *(_DWORD *)(v19 + 16)) & 0x100) != 0 )
    return 8;
  v20 = sub_1E5DCF7CC10(a8, 72, (int *)&v109);
  v21 = v20;
  v120 = v20;
  if ( v109 )
    goto LABEL_118;
  sub_1E5DCF7A300(v20, v128, v121);
  v124 = 0;
  if ( !v105 )
    goto LABEL_106;
  v22 = (__int128 **)v9;
  v117 = 28;
  v130 = v9;
  do
  {
    v23 = *v22;
    v133 = **v22;
    v24 = *((_QWORD *)v23 + 2);
    v126 = v23[1];
    v135 = v126;
    v109 = sub_1E5DCF7AAD0(v21, HIDWORD(v24));
    if ( v109 )
      goto LABEL_116;
    v25 = DWORD2(v126);
    v26 = DWORD1(v126);
    if ( DWORD2(v126) + DWORD1(v126) > v121 )
      goto LABEL_116;
    v27 = DWORD1(v133);
    v106 = DWORD1(v133);
    if ( DWORD1(v133) == 1751672161 )
    {
      v104 = 0;
      v104 = sub_1E5DCF7AB30(v21, 34);
      if ( v104 )
        goto LABEL_116;
      v28 = sub_1E5DCF7A940(v21, &v104);
      v112 = v28;
      if ( v104 )
        goto LABEL_116;
      v27 = v106;
    }
    else
    {
      v28 = v112;
    }
    v29 = v129;
    *(_WORD *)(v129 + 6) = v28;
    v108 = 0;
    v102 = 0;
    if ( (v24 & 0x100) == 0 )
    {
      if ( v27 == 1751474532 )
      {
        if ( v25 < 0xC )
          goto LABEL_116;
        v30 = v128;
        *(_BYTE *)(v26 + v128 + 8) = 0;
        *(_WORD *)(v30 + v26 + 9) = 0;
        *(_BYTE *)(v30 + v26 + 11) = 0;
      }
      v31 = (unsigned __int8 *)(v128 + v26);
      v104 = v13;
      v32 = v25 + v13;
      v108 = sub_1E5DCFCB7E0(v31, v25);
      v33 = v107;
      v100 = 0;
      if ( v25 + v13 > 0x1E00000 )
        goto LABEL_115;
      if ( v32 > *v116 )
      {
        v34 = sub_1E5DCF7CD80(v10, 1, *v116, v32, v107, (int *)&v100);
        v35 = v100;
        v33 = v34;
        if ( v100 )
        {
          v14 = v107;
LABEL_33:
          if ( v35 )
            goto LABEL_116;
          goto LABEL_62;
        }
        *v116 = v32;
      }
      sub_1E5DD16B4D0(v33 + v13, v31, v25);
      v35 = v100;
      v14 = v33;
      v110 = v25 + v13;
      v107 = v33;
      goto LABEL_33;
    }
    if ( v27 == 1735162214 )
    {
      v101 = 1;
      v104 = v13;
      if ( (unsigned int)sub_1E5DCFCE990(
                           v21,
                           (unsigned int)&v102,
                           (unsigned int)&v122,
                           (unsigned int)&v103,
                           (__int64)v116,
                           (__int64)&v100,
                           v29,
                           v10) )
      {
        v14 = v103;
        goto LABEL_116;
      }
      v107 = v103;
      v110 = v100;
      v36 = v102;
      v108 = v102;
      v123 = v122;
      goto LABEL_63;
    }
    if ( v27 == 1819239265 )
    {
      v36 = v123;
      v108 = v123;
      v104 = HIDWORD(v135);
      goto LABEL_64;
    }
    if ( v27 != 1752003704 )
      goto LABEL_116;
    if ( !v101 )
    {
      if ( (unsigned int)sub_1E5DCFCC1B0(v21, v131, v105, v29, v10) )
        goto LABEL_116;
      v29 = v129;
    }
    v37 = *(_QWORD *)(v29 + 8);
    v38 = *(unsigned __int16 *)(v29 + 4);
    v39 = *(unsigned __int16 *)(v29 + 6);
    v125 = v37;
    LOWORD(v102) = v38;
    v100 = 0;
    *(_QWORD *)&v126 = 0;
    v119 = 0;
    v103 = 0;
    v104 = v13;
    v127 = v14;
    v118 = v13;
    v40 = sub_1E5DCF7A430(v21, &v100);
    if ( !v100 )
    {
      v41 = (v40 & 1) == 0;
      v42 = (v40 & 2) == 0;
      if ( (v40 & 0xFC) == 0 && ((v40 & 1) != 0 || (v40 & 2) != 0) && (unsigned __int16)v39 <= (unsigned __int16)v38 )
      {
        if ( (_DWORD)v39 )
        {
          *(_QWORD *)&v126 = sub_1E5DCF7CD80(v111, 2, 0, v39, 0, (int *)&v100);
          if ( !v100 )
          {
            v119 = sub_1E5DCF7CD80(v111, 2, 0, v38, 0, (int *)&v100);
            if ( !v100 )
            {
              for ( i = 0; i < v39; ++i )
              {
                v44 = sub_1E5DCF7A940(v21, &v100);
                if ( v100 )
                  goto LABEL_58;
                *(_WORD *)(v126 + 2 * i) = v44;
              }
              v45 = 0;
              v46 = (_WORD *)v119;
              v47 = v37 - v119;
              do
              {
                if ( v41 )
                {
                  v48 = sub_1E5DCF7A940(v120, &v100);
                  if ( v100 )
                    goto LABEL_58;
                }
                else
                {
                  v48 = *(_WORD *)((char *)v46 + v47);
                }
                *v46 = v48;
                ++v45;
                ++v46;
              }
              while ( v45 < (int)v39 );
              v63 = (unsigned __int16)v102;
              v64 = v39;
              v65 = (unsigned int)v39 < (unsigned __int16)v102;
              v66 = (int)v39;
              v67 = v119;
              if ( v65 )
              {
                v68 = (_WORD *)(v119 + 2 * v66);
                v69 = v125 - v119;
                v125 -= v119;
                do
                {
                  if ( v42 )
                  {
                    v70 = sub_1E5DCF7A940(v120, &v100);
                    if ( v100 )
                      goto LABEL_58;
                  }
                  else
                  {
                    v70 = *(_WORD *)((char *)v68 + v69);
                  }
                  *v68 = v70;
                  LODWORD(v66) = v66 + 1;
                  v69 = v125;
                  ++v68;
                }
                while ( (int)v66 < (int)v63 );
              }
              v71 = 2 * (v64 + v63);
              v72 = (unsigned __int8 *)sub_1E5DCF7CD20(v111, v71, (int *)&v100);
              v103 = (__int64)v72;
              if ( v100 )
              {
                v49 = (__int64)v72;
                goto LABEL_59;
              }
              v73 = 0;
              v74 = v72;
              if ( v63 )
              {
                v75 = v64;
                v76 = (unsigned __int8 *)v67;
                v77 = v126;
                v78 = v126 - v67;
                do
                {
                  if ( v73 < v75 )
                  {
                    *v74 = v76[v78 + 1];
                    v74[1] = v76[v78];
                    v74 += 2;
                  }
                  ++v73;
                  *v74 = v76[1];
                  v79 = *v76;
                  v76 += 2;
                  v74[1] = v79;
                  v74 += 2;
                }
                while ( (__int64)v73 < v63 );
                v72 = (unsigned __int8 *)v103;
              }
              else
              {
                v77 = v126;
              }
              v80 = sub_1E5DCFCB7E0(v72, v71);
              v81 = v110;
              v108 = v80;
              v102 = 0;
              v82 = v107;
              v83 = v71 + v110;
              if ( v71 + v110 <= 0x1E00000 )
              {
                v84 = v111;
                if ( v83 <= *v116 )
                  goto LABEL_90;
                v85 = sub_1E5DCF7CD80(v111, 1, *v116, v83, v107, (int *)&v102);
                v86 = v102;
                v82 = v85;
                if ( v102 )
                {
                  v49 = v103;
                  v89 = v127;
                  v88 = v118;
                }
                else
                {
                  *v116 = v83;
LABEL_90:
                  v87 = v71;
                  v49 = v103;
                  sub_1E5DD16B4D0(v82 + v81, v103, v87);
                  v86 = v102;
                  v88 = v83;
                  v89 = v82;
                }
                if ( v86 )
                  goto LABEL_59;
                v110 = v88;
                v107 = v89;
                sub_1E5DCF7CD10(v84, v77);
                sub_1E5DCF7CD10(v84, v67);
                sub_1E5DCF7CD10(v84, v49);
                v51 = v100;
                goto LABEL_61;
              }
            }
          }
        }
      }
    }
LABEL_58:
    v49 = v103;
LABEL_59:
    v50 = v111;
    sub_1E5DCF7CD10(v111, v126);
    sub_1E5DCF7CD10(v50, v119);
    sub_1E5DCF7CD10(v50, v49);
    if ( v100 )
      goto LABEL_115;
    v51 = 8;
LABEL_61:
    if ( v51 )
      goto LABEL_115;
LABEL_62:
    v36 = v108;
LABEL_63:
    v27 = v106;
LABEL_64:
    v113 += v36;
    v52 = v117;
    v136[7] = v36;
    v136[3] = v27;
    v53 = HIBYTE(v27);
    v54 = HIWORD(v27);
    v118 = HIBYTE(v104);
    v136[8] = HIBYTE(v104);
    LODWORD(v127) = HIWORD(v104);
    v136[9] = BYTE2(v104);
    LODWORD(v125) = v104 >> 8;
    v136[10] = BYTE1(v104);
    v55 = v27 >> 8;
    v56 = HIBYTE(v36);
    v57 = HIWORD(v36);
    v58 = v36 >> 8;
    v136[11] = v104;
    v136[0] = HIBYTE(v27);
    v136[1] = BYTE2(v27);
    v136[2] = BYTE1(v27);
    LODWORD(v119) = HIBYTE(DWORD2(v133));
    v136[12] = BYTE11(v133);
    LODWORD(v126) = HIWORD(DWORD2(v133));
    v136[13] = BYTE10(v133);
    LODWORD(v103) = DWORD2(v133) >> 8;
    v136[14] = BYTE9(v133);
    v136[4] = HIBYTE(v36);
    v59 = v107;
    v136[5] = BYTE2(v36);
    v60 = v107;
    v136[6] = BYTE1(v36);
    v100 = DWORD2(v133);
    v136[15] = BYTE8(v133);
    v102 = 0;
    if ( v117 > 0x1E00000 )
      goto LABEL_95;
    if ( v117 > *v116 )
    {
      v59 = sub_1E5DCF7CD80(v111, 1, *v116, v117, v107, (int *)&v102);
      if ( v102 )
      {
LABEL_95:
        v62 = v100;
        goto LABEL_96;
      }
      v52 = v117;
      *v116 = v117;
    }
    v61 = v52 - 16;
    v60 = v59;
    *(_BYTE *)(v61 + v59) = v53;
    *(_BYTE *)(v61 + v59 + 1) = v54;
    *(_BYTE *)(v61 + v59 + 2) = v55;
    v117 = v52 + 16;
    *(_BYTE *)((unsigned int)v61 + v59 + 3) = v106;
    *(_BYTE *)((unsigned int)v61 + v59 + 4) = v56;
    *(_BYTE *)((unsigned int)v61 + v59 + 5) = v57;
    *(_BYTE *)((unsigned int)v61 + v59 + 6) = v58;
    *(_BYTE *)((unsigned int)v61 + v59 + 7) = v108;
    *(_BYTE *)((unsigned int)v61 + v59 + 8) = v118;
    *(_BYTE *)((unsigned int)v61 + v59 + 9) = v127;
    *(_BYTE *)((unsigned int)v61 + v59 + 10) = v125;
    *(_BYTE *)((unsigned int)v61 + v59 + 11) = v104;
    *(_BYTE *)((unsigned int)v61 + v59 + 12) = v119;
    *(_BYTE *)((unsigned int)v61 + v59 + 13) = v126;
    *(_BYTE *)((unsigned int)v61 + v59 + 14) = v103;
    v62 = v100;
    *(_BYTE *)((unsigned int)v61 + v59 + 15) = v100;
    v107 = v59;
LABEL_96:
    v90 = sub_1E5DCFCB7E0(v136, 0x10u);
    v91 = v110;
    v113 += v90;
    v92 = v110;
    v114 = 0;
    v115 = 0;
    if ( v110 + 3 < v110 )
      goto LABEL_115;
    v93 = (v110 + 3) & 0xFFFFFFFC;
    if ( v93 != v110 )
    {
      v106 = 0;
      v94 = v60;
      if ( v93 > 0x1E00000 )
        goto LABEL_115;
      if ( v93 > *v116 )
      {
        v94 = sub_1E5DCF7CD80(v111, 1, *v116, v93, v60, (int *)&v106);
        if ( v106 )
          goto LABEL_115;
        *v116 = v93;
      }
      sub_1E5DD16B4D0(v94 + v91, &v114, v93 - (unsigned int)v91);
      v92 = v93;
      v60 = v94;
      if ( v106 )
      {
LABEL_115:
        v14 = v107;
        goto LABEL_116;
      }
    }
    v13 = v92;
    v107 = v60;
    v103 = v60;
    v14 = v60;
    v110 = v92;
    v100 = v92;
    if ( v62 + v104 > v92 )
      goto LABEL_116;
    v22 = (__int128 **)(v130 + 8);
    v21 = v120;
    v10 = v111;
    ++v124;
    v130 += 8;
  }
  while ( v124 < v105 );
  v8 = v129;
  v9 = v131;
  v12 = v113;
LABEL_106:
  if ( v105 )
  {
    v95 = 0;
    while ( 1 )
    {
      v96 = *(_DWORD **)(v9 + 8 * v95);
      if ( v96[1] == 1751474532 )
        break;
      if ( ++v95 >= v105 )
        goto LABEL_110;
    }
    *(_QWORD *)(v8 + 32) = v96;
    if ( v96 && v96[2] >= 0xCu )
    {
      v97 = (_BYTE *)(v14 + (unsigned int)v96[7]);
      v97[8] = (unsigned int)(-1313820742 - v12) >> 24;
      v97[9] = (unsigned int)(-1313820742 - v12) >> 16;
      v97[10] = (unsigned __int16)(-20550 - v12) >> 8;
      v98 = v134;
      v97[11] = -70 - v12;
      *(_DWORD *)(v98 + 60) = v13;
      goto LABEL_118;
    }
  }
  else
  {
LABEL_110:
    *(_QWORD *)(v8 + 32) = 0;
  }
LABEL_116:
  v21 = v120;
  v10 = v111;
  if ( !v109 )
    v109 = 8;
LABEL_118:
  *v132 = v14;
  sub_1E5DCF79E00(v21);
  sub_1E5DCF7CD10(v10, v21);
  return v109;
}

