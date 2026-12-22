// RVA 0x3ce990  size 3396 B  kind function
// class -
// symbol sub_1E5DCFCE990  category unclassified
// body is Hex-Rays output, unmodified: 003ce990.c
// RVA 0x3CE990  EA 0x1E5DCFCE990  size 3396
// name sub_1E5DCFCE990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFCE990(
        __int64 *a1,
        _DWORD *a2,
        int a3,
        __int64 *a4,
        int *a5,
        int *a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // rsi
  unsigned int v9; // r15d
  int v11; // r12d
  __int64 v12; // r13
  __int64 v13; // r14
  __int64 v14; // rbx
  unsigned __int16 v15; // ax
  int v16; // esi
  unsigned __int16 v17; // r8
  int v18; // ecx
  __int64 v19; // rax
  int v20; // esi
  unsigned int *v21; // rbx
  unsigned int v22; // eax
  unsigned int v23; // ecx
  __int64 v24; // r15
  __int64 v25; // rsi
  int v26; // r12d
  __int64 v27; // rbx
  unsigned int v28; // ecx
  unsigned __int8 *v29; // r12
  unsigned int v30; // ebx
  unsigned int v31; // r12d
  char v32; // al
  char v33; // cl
  unsigned int *v34; // r14
  int v35; // esi
  int v36; // r15d
  __int64 v37; // rdx
  unsigned __int16 v38; // ax
  int v39; // r13d
  unsigned __int16 v40; // r13
  unsigned int *v41; // rbx
  char v42; // si
  unsigned int v43; // r15d
  int v44; // eax
  __int16 v45; // bx
  int v46; // edx
  int v47; // eax
  int v48; // r14d
  char v49; // r15
  unsigned int v50; // eax
  unsigned int v51; // ebx
  unsigned int *v52; // rbx
  __int64 v53; // rdx
  __int64 v54; // rcx
  unsigned int v55; // r15d
  char v56; // al
  unsigned int v57; // r14d
  unsigned int v58; // esi
  _WORD *v59; // rbx
  int v60; // eax
  unsigned int *v61; // rbx
  unsigned int v62; // ecx
  unsigned int v63; // r12d
  __int64 v64; // rsi
  unsigned int v65; // ebx
  unsigned int *v66; // rbx
  __int64 v67; // rdx
  unsigned __int16 v68; // cx
  unsigned int v69; // r12d
  unsigned int v70; // esi
  unsigned __int8 *v71; // rdx
  unsigned int v72; // ebx
  unsigned __int8 *v73; // rax
  bool v74; // zf
  unsigned int *v75; // rbx
  unsigned __int8 *v76; // rdx
  int v77; // r8d
  unsigned int v78; // r9d
  int v79; // ecx
  int v80; // r10d
  unsigned __int16 v81; // si
  int v82; // ebx
  int v83; // r8d
  int v84; // eax
  unsigned int v85; // edx
  unsigned int v86; // ebx
  __int64 v87; // rsi
  __int64 v88; // rax
  unsigned int v89; // edx
  __int64 v90; // r15
  unsigned int v91; // ebx
  unsigned int v92; // ebx
  unsigned int v93; // r13d
  unsigned int v94; // edx
  int v95; // eax
  __int16 v96; // dx
  unsigned int v97; // ecx
  unsigned int v98; // edx
  __int64 v99; // rdi
  int v100; // r8d
  int v101; // edx
  int v102; // edx
  __int64 v103; // rdx
  __int64 v104; // rcx
  __int64 v105; // rax
  __int64 v106; // rdx
  unsigned int v108; // [rsp+40h] [rbp-89h] BYREF
  unsigned __int8 *v109; // [rsp+48h] [rbp-81h]
  unsigned int v110; // [rsp+50h] [rbp-79h] BYREF
  __int64 v111; // [rsp+58h] [rbp-71h]
  unsigned __int16 v112; // [rsp+60h] [rbp-69h]
  unsigned __int16 v113; // [rsp+64h] [rbp-65h] BYREF
  int v114; // [rsp+68h] [rbp-61h] BYREF
  unsigned __int16 v115; // [rsp+6Ch] [rbp-5Dh] BYREF
  unsigned int v116; // [rsp+70h] [rbp-59h]
  unsigned int *v117; // [rsp+78h] [rbp-51h]
  unsigned int v118; // [rsp+80h] [rbp-49h]
  __int64 v119; // [rsp+88h] [rbp-41h] BYREF
  __int16 v120; // [rsp+90h] [rbp-39h] BYREF
  char v121; // [rsp+92h] [rbp-37h]
  unsigned __int16 v122; // [rsp+94h] [rbp-35h] BYREF
  unsigned __int16 v123; // [rsp+98h] [rbp-31h]
  unsigned int v124; // [rsp+9Ch] [rbp-2Dh]
  int v125; // [rsp+A0h] [rbp-29h]
  BOOL v126; // [rsp+A4h] [rbp-25h]
  __int64 v127; // [rsp+A8h] [rbp-21h]
  unsigned int v128; // [rsp+B0h] [rbp-19h]
  unsigned int v129; // [rsp+B4h] [rbp-15h]
  int v130; // [rsp+B8h] [rbp-11h]
  __int64 v131; // [rsp+C0h] [rbp-9h]

  v8 = *a4;
  v9 = 0;
  v108 = 0;
  v111 = v8;
  v119 = v8;
  v11 = BaseFeature::vfunc2((__int64)a1);
  v125 = 0;
  v127 = 0;
  v12 = 0;
  v109 = nullptr;
  v13 = 0;
  v130 = *a6;
  v116 = v130;
  v110 = v130;
  v14 = sub_1E5DCF7CD80(a8, 12, 0, 7, 0, (int *)&v108);
  v117 = (unsigned int *)v14;
  if ( v108 )
  {
LABEL_128:
    v29 = nullptr;
LABEL_131:
    v105 = v111;
    goto LABEL_132;
  }
  v108 = sub_1E5DCF7AB30((__int64)a1, 2);
  if ( !v108 )
  {
    v115 = sub_1E5DCF7A940((__int64)a1, &v108);
    if ( !v108 )
    {
      v15 = sub_1E5DCF7A940((__int64)a1, &v108);
      v16 = v15;
      v112 = v15;
      if ( !v108 )
      {
        v17 = sub_1E5DCF7A940((__int64)a1, &v108);
        v123 = v17;
        if ( !v108 )
        {
          v18 = 2;
          if ( v17 )
            v18 = 4;
          v19 = *(_QWORD *)(a7 + 24);
          *(_WORD *)(a7 + 4) = v16;
          if ( *(_DWORD *)(v19 + 8) != (v16 + 1) * v18 || (v20 = 36, *(_DWORD *)(*(_QWORD *)(a7 + 16) + 12LL) < 0x24u) )
          {
LABEL_127:
            v105 = v111;
            v29 = v109;
            v108 = 8;
            goto LABEL_132;
          }
          v21 = (unsigned int *)(v14 + 8);
          while ( 1 )
          {
            v22 = sub_1E5DCF7A760((__int64)a1, &v108);
            if ( v108 )
              break;
            if ( v22 > *(_DWORD *)(*(_QWORD *)(a7 + 16) + 12LL) - v20 )
              goto LABEL_127;
            v23 = v20 + v11;
            *v21 = v22;
            *(v21 - 2) = v20 + v11;
            v20 += v22;
            *(v21 - 1) = v23;
            ++v9;
            v21 += 3;
            if ( v9 >= 7 )
            {
              v24 = a7;
              if ( (v115 & 1) != 0 )
              {
                if ( ((unsigned int)v112 + 7) >> 3 > *(_DWORD *)(*(_QWORD *)(a7 + 16) + 12LL) - v20 )
                  goto LABEL_123;
                v125 = v20 + v11;
              }
              v25 = a8;
              v26 = v112;
              v127 = sub_1E5DCF7CD80(a8, 4, 0, (unsigned int)v112 + 1, 0, (int *)&v108);
              if ( v108 )
                goto LABEL_128;
              v27 = (__int64)v117;
              v28 = v117[16] + (((unsigned int)(v26 + 31) >> 3) & 0x1FFFFFFC);
              v128 = v117[16];
              v117[16] = v28;
              v118 = 5120;
              v29 = (unsigned __int8 *)sub_1E5DCF7CD20(a8, 5120, (int *)&v108);
              v109 = v29;
              if ( v108 )
                goto LABEL_131;
              *(_QWORD *)(a7 + 8) = sub_1E5DCF7CD80(a8, 2, 0, v112, 0, (int *)&v108);
              if ( v108 )
                goto LABEL_131;
              v124 = 0;
              if ( v112 )
              {
                while ( 1 )
                {
                  LOWORD(v114) = 0;
                  v30 = (unsigned int)v13 >> 3;
                  LOWORD(v110) = 0;
                  v31 = 0;
                  v108 = sub_1E5DCF7AAD0((__int64)a1, ((unsigned int)v13 >> 3) + v128);
                  if ( v108 )
                    goto LABEL_121;
                  v32 = sub_1E5DCF7A430((__int64)a1, &v108);
                  if ( v108 )
                    goto LABEL_121;
                  v33 = v13;
                  v34 = v117;
                  v35 = 128 >> (v33 & 7);
                  v36 = (unsigned __int8)(v35 & v32);
                  v37 = v117[1];
                  LODWORD(v119) = v36;
                  v108 = sub_1E5DCF7AAD0((__int64)a1, v37);
                  if ( v108 || (v38 = sub_1E5DCF7A940((__int64)a1, &v108), v39 = v38, v113 = v38, v108) )
                  {
LABEL_121:
                    v29 = v109;
                    v12 = 0;
                    v13 = 0;
                    goto LABEL_124;
                  }
                  v34[1] += 2;
                  if ( v38 == 0xFFFF )
                  {
                    v113 = 0;
                    v40 = 0;
                    v13 = 0;
                    if ( !v36 )
                    {
                      v12 = 0;
                      v29 = v109;
                      goto LABEL_124;
                    }
                    v41 = v117;
                    v110 = 0;
                    v42 = 0;
                    v43 = v117[13];
                    v44 = sub_1E5DCF7AAD0((__int64)a1, v43);
                    v110 = v44;
                    if ( !v44 )
                    {
                      while ( 1 )
                      {
                        v45 = sub_1E5DCF7A940((__int64)a1, &v110);
                        if ( v110 )
                          break;
                        v42 |= HIBYTE(v45) & 1;
                        v46 = 2 * (v45 & 1) + 4;
                        if ( (v45 & 8) != 0 )
                        {
                          v46 = 2 * (v45 & 1) + 6;
                        }
                        else if ( (v45 & 0x40) != 0 )
                        {
                          v46 = 2 * (v45 & 1) + 8;
                        }
                        else if ( (v45 & 0x80u) != 0 )
                        {
                          v46 = 2 * (v45 & 1) + 12;
                        }
                        v44 = sub_1E5DCF7AB30((__int64)a1, v46);
                        v110 = v44;
                        if ( v44 )
                        {
                          v41 = v117;
                          v49 = 0;
                          goto LABEL_39;
                        }
                        if ( (v45 & 0x20) == 0 )
                        {
                          v47 = BaseFeature::vfunc2((__int64)a1);
                          v41 = v117;
                          v48 = v47;
                          v44 = v110;
                          LODWORD(v13) = v48 - v43;
                          goto LABEL_38;
                        }
                      }
LABEL_113:
                      v12 = 0;
LABEL_114:
                      v13 = 0;
LABEL_115:
                      v29 = v109;
                      goto LABEL_124;
                    }
LABEL_38:
                    v49 = v42;
LABEL_39:
                    if ( v44 )
                      goto LABEL_113;
                    if ( v49 )
                    {
                      v108 = sub_1E5DCF7AAD0((__int64)a1, v41[10]);
                      if ( v108 )
                        goto LABEL_113;
                      v108 = sub_1E5DCFCB490((__int64)a1, &v113);
                      if ( v108 )
                        goto LABEL_113;
                      v50 = BaseFeature::vfunc2((__int64)a1);
                      v40 = v113;
                      v41[10] = v50;
                    }
                    v51 = v13 + v40 + 12;
                    if ( v118 >= v51 )
                    {
                      v29 = v109;
                    }
                    else
                    {
                      v29 = (unsigned __int8 *)sub_1E5DCF7CD80(a8, 1, v118, v51, (__int64)v109, (int *)&v108);
                      v109 = v29;
                      if ( v108 )
                        goto LABEL_116;
                      v118 = v13 + v40 + 12;
                    }
                    v52 = v117;
                    *(_WORD *)v29 = -1;
                    v108 = sub_1E5DCF7AAD0((__int64)a1, v52[16]);
                    if ( v108
                      || (LOWORD(v114) = sub_1E5DCF7A940((__int64)a1, &v108), v108)
                      || (v108 = sub_1E5DCF7AAD0((__int64)a1, v52[16])) != 0
                      || (v108 = sub_1E5DCF7A320((__int64)a1, v29 + 2, 8u)) != 0
                      || (v53 = v52[13], v52[16] += 8, (v108 = sub_1E5DCF7AAD0((__int64)a1, v53)) != 0)
                      || (v108 = sub_1E5DCF7A320((__int64)a1, v29 + 10, v13)) != 0 )
                    {
LABEL_116:
                      v12 = 0;
                      v13 = 0;
                      goto LABEL_124;
                    }
                    v52[13] += v13;
                    v31 = v13 + 10;
                    if ( v49 )
                    {
                      v54 = v31;
                      v29 = v109;
                      v109[v54] = HIBYTE(v40);
                      v29[v54 + 1] = v40;
                      v108 = sub_1E5DCF7AAD0((__int64)a1, v52[19]);
                      if ( v108 )
                        goto LABEL_116;
                      v108 = sub_1E5DCF7A320((__int64)a1, &v29[(unsigned int)(v13 + 12)], v40);
                      if ( v108 )
                        goto LABEL_116;
                      v52[19] += v40;
                      v31 = v13 + v40 + 12;
                    }
                    v12 = 0;
                    v119 = 0;
                  }
                  else if ( v38 )
                  {
                    LOBYTE(v34) = 0;
                    v55 = 0;
                    v126 = (int)v34;
                    if ( v125 )
                    {
                      v108 = sub_1E5DCF7AAD0((__int64)a1, v30 + v125);
                      if ( v108 )
                        goto LABEL_113;
                      v56 = sub_1E5DCF7A430((__int64)a1, &v108);
                      if ( v108 )
                        goto LABEL_113;
                      v126 = ((unsigned __int8)v56 & (unsigned __int8)v35) != 0;
                    }
                    v57 = v39;
                    v12 = sub_1E5DCF7CD80(a8, 2, 0, v39, 0, (int *)&v108);
                    if ( v108 )
                      goto LABEL_114;
                    v108 = sub_1E5DCF7AAD0((__int64)a1, v117[4]);
                    if ( v108 )
                      goto LABEL_114;
                    v58 = 0;
                    v59 = (_WORD *)v12;
                    do
                    {
                      v108 = sub_1E5DCFCB490((__int64)a1, &v122);
                      if ( v108 )
                        goto LABEL_114;
                      v60 = v122;
                      *v59 = v122;
                      if ( v55 + v60 < v55 )
                        goto LABEL_114;
                      ++v58;
                      ++v59;
                      v55 += v60;
                    }
                    while ( v58 < v57 );
                    v61 = v117;
                    v61[4] = BaseFeature::vfunc2((__int64)a1);
                    if ( v55 > v61[8] )
                      goto LABEL_114;
                    v62 = v61[9];
                    v63 = v61[10];
                    v64 = *a1 + v61[7];
                    v65 = v61[11];
                    v131 = *a1;
                    v129 = v62;
                    if ( v65 < v63 - v62 )
                    {
LABEL_118:
                      v29 = v109;
                      v13 = 0;
                      goto LABEL_124;
                    }
                    v114 = 0;
                    v13 = sub_1E5DCF7CD80(a8, 12, 0, v55, 0, (int *)&v108);
                    if ( v108 )
                      goto LABEL_130;
                    if ( (unsigned int)sub_1E5DCFD0480(
                                         v64,
                                         (unsigned int)v131 + v63,
                                         v129 + v65 - v63,
                                         v55,
                                         v13,
                                         (__int64)&v114) )
                      goto LABEL_115;
                    v66 = v117;
                    v117[10] += v114;
                    v67 = v66[10];
                    v66[7] += v55;
                    v108 = sub_1E5DCF7AAD0((__int64)a1, v67);
                    if ( v108 )
                      goto LABEL_115;
                    v108 = sub_1E5DCFCB490((__int64)a1, &v115);
                    if ( v108 )
                      goto LABEL_115;
                    v66[10] = BaseFeature::vfunc2((__int64)a1);
                    if ( v55 >= 0x8000000 )
                      goto LABEL_115;
                    v68 = v113;
                    v69 = v115;
                    v70 = v113;
                    v71 = v109;
                    v72 = v115 + v55 + 4 * v55 + 2 * (v113 + 6);
                    if ( v118 < v72 )
                    {
                      v73 = (unsigned __int8 *)sub_1E5DCF7CD80(a8, 1, v118, v72, (__int64)v109, (int *)&v108);
                      v71 = v73;
                      v109 = v73;
                      if ( v108 )
                      {
                        v29 = v73;
                        goto LABEL_131;
                      }
                      v68 = v113;
                      v118 = v72;
                    }
                    v74 = (_DWORD)v119 == 0;
                    *v71 = HIBYTE(v68);
                    v71[1] = v68;
                    if ( v74 )
                    {
                      sub_1E5DCFCB8F0(v55, (unsigned int *)v13, v71, &v110);
                      LOWORD(v114) = v110;
                    }
                    else
                    {
                      v75 = v117;
                      v108 = sub_1E5DCF7AAD0((__int64)a1, v117[16]);
                      if ( v108 )
                        goto LABEL_115;
                      LOWORD(v114) = sub_1E5DCF7A940((__int64)a1, &v108);
                      if ( v108 )
                      {
LABEL_130:
                        v29 = v109;
                        goto LABEL_131;
                      }
                      v108 = sub_1E5DCF7AAD0((__int64)a1, v75[16]);
                      if ( v108 )
                        goto LABEL_115;
                      v108 = sub_1E5DCF7A320((__int64)a1, v109 + 2, 8u);
                      if ( v108 )
                        goto LABEL_115;
                      v75[16] += 8;
                    }
                    v76 = v109 + 10;
                    v77 = -1;
                    v78 = 0;
                    v79 = 10;
                    if ( v70 )
                    {
                      v80 = 12;
                      do
                      {
                        v77 += *(unsigned __int16 *)(v12 + 2LL * v78);
                        if ( v77 >= 0x10000 )
                          goto LABEL_115;
                        v79 = v80;
                        ++v78;
                        *v76 = BYTE1(v77);
                        v80 += 2;
                        v76[1] = v77;
                        v76 += 2;
                      }
                      while ( v78 < v70 );
                    }
                    v81 = v115;
                    v82 = v79 + 2;
                    *v76 = HIBYTE(v115);
                    v76[1] = v81;
                    v108 = sub_1E5DCF7AAD0((__int64)a1, v117[19]);
                    if ( v108 )
                      goto LABEL_115;
                    v108 = sub_1E5DCF7A320((__int64)a1, &v109[v82], v69);
                    if ( v108 )
                      goto LABEL_115;
                    v83 = v113;
                    v117[19] += v69;
                    v84 = v69 + v82;
                    v29 = v109;
                    v110 = v84;
                    if ( (unsigned int)sub_1E5DCFD0210(v55, v13, v83, v81, v126, (__int64)v109, v118, (__int64)&v110) )
                      goto LABEL_124;
                    sub_1E5DCF7CD10(a8, v13);
                    sub_1E5DCF7CD10(a8, v12);
                    v31 = v110;
                    v12 = 0;
                    v119 = 0;
                  }
                  else
                  {
                    v119 = 0;
                    v12 = 0;
                    if ( v36 )
                      goto LABEL_118;
                  }
                  v13 = 0;
                  v85 = v116;
                  v86 = v31 + v116;
                  *(_DWORD *)(v127 + 4LL * v124) = v116 - v130;
                  v110 = 0;
                  v87 = v111;
                  if ( v86 > 0x1E00000 )
                    goto LABEL_115;
                  if ( v86 > *a5 )
                  {
                    v88 = sub_1E5DCF7CD80(a8, 1, *a5, v86, v111, (int *)&v110);
                    v85 = v116;
                    v87 = v88;
                    if ( v110 )
                      goto LABEL_115;
                    *a5 = v86;
                  }
                  memmove((void *)(v87 + v85), v109, v31);
                  v89 = v86;
                  v116 = v86;
                  v90 = v87;
                  v111 = v87;
                  if ( v110 )
                    goto LABEL_115;
                  v91 = v86 + 3;
                  v120 = 0;
                  v121 = 0;
                  if ( v91 < v89 )
                    goto LABEL_120;
                  v92 = v91 & 0xFFFFFFFC;
                  v93 = v92 - v89;
                  if ( v92 != v89 )
                  {
                    v110 = 0;
                    if ( v92 > 0x1E00000 )
                      break;
                    if ( v92 > *a5 )
                    {
                      v87 = sub_1E5DCF7CD80(a8, 1, *a5, v92, v87, (int *)&v110);
                      v89 = v116;
                      if ( v110 )
                        break;
                      *a5 = v92;
                    }
                    memmove((void *)(v87 + v89), &v120, v93);
                    v89 = v92;
                    v90 = v87;
                    if ( v110 )
                      break;
                  }
                  v116 = v89;
                  v110 = v89;
                  v94 = v31;
                  v29 = v109;
                  v111 = v90;
                  v119 = v90;
                  v95 = sub_1E5DCFCB7E0(v109, v94);
                  v13 = v124;
                  v24 = a7;
                  v96 = v114;
                  *a2 += v95;
                  v97 = v112;
                  *(_WORD *)(*(_QWORD *)(a7 + 8) + 2 * v13) = v96;
                  LODWORD(v13) = v13 + 1;
                  v124 = v13;
                  if ( (unsigned int)v13 >= v97 )
                  {
                    v27 = (__int64)v117;
                    v25 = a8;
                    goto LABEL_111;
                  }
                }
                v12 = v119;
LABEL_120:
                v29 = v109;
                goto LABEL_124;
              }
LABEL_111:
              v12 = 0;
              v98 = v116;
              v13 = 0;
              v99 = v127;
              v100 = v123;
              *(_DWORD *)(*(_QWORD *)(v24 + 16) + 8LL) = v116 - *(_DWORD *)(*(_QWORD *)(v24 + 16) + 28LL);
              *(_DWORD *)(*(_QWORD *)(v24 + 24) + 28LL) = v98;
              v101 = v112;
              *(_DWORD *)(v99 + 4LL * v112) = *(_DWORD *)(*(_QWORD *)(v24 + 16) + 8LL);
              if ( !(unsigned int)sub_1E5DCFD0030(
                                    v99,
                                    v101 + 1,
                                    v100,
                                    a3,
                                    (__int64)&v119,
                                    (__int64)a5,
                                    (__int64)&v110,
                                    v25) )
              {
                v102 = v110;
                *(_DWORD *)(*(_QWORD *)(v24 + 24) + 8LL) = v110 - *(_DWORD *)(*(_QWORD *)(v24 + 24) + 28LL);
                *a4 = v119;
                *a6 = v102;
                sub_1E5DCF7CD10(v25, v27);
                sub_1E5DCF7CD10(v25, v99);
                sub_1E5DCF7CD10(v25, 0);
                sub_1E5DCF7CD10(v25, (__int64)v29);
                v103 = 0;
                v104 = v25;
                goto LABEL_133;
              }
              v105 = v119;
              goto LABEL_125;
            }
          }
        }
      }
    }
    goto LABEL_128;
  }
LABEL_123:
  v29 = nullptr;
LABEL_124:
  v105 = v111;
LABEL_125:
  if ( !v108 )
  {
    v29 = v109;
    v108 = 8;
  }
LABEL_132:
  v106 = (__int64)v117;
  *a4 = v105;
  sub_1E5DCF7CD10(a8, v106);
  sub_1E5DCF7CD10(a8, v127);
  sub_1E5DCF7CD10(a8, v12);
  sub_1E5DCF7CD10(a8, (__int64)v29);
  v103 = v13;
  v104 = a8;
LABEL_133:
  sub_1E5DCF7CD10(v104, v103);
  return v108;
}

