// RVA 0x448d40  size 4604 B  kind function
// class -
// symbol sub_1E5DD048D40  category unclassified
// body is Hex-Rays output, unmodified: 00448d40.c
// RVA 0x448D40  EA 0x1E5DD048D40  size 4604
// name sub_1E5DD048D40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD048D40(unsigned int *a1, unsigned __int8 *a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // r11
  int v7; // r15d
  __int64 v8; // rbp
  __int64 v9; // r12
  __int64 v10; // r14
  __int64 v11; // r13
  int v12; // esi
  __int64 v13; // rax
  unsigned __int8 *v14; // r8
  __int64 v15; // r14
  __int16 v16; // ax
  __int64 v17; // rax
  unsigned __int8 v18; // cl
  unsigned int v19; // ecx
  __int16 v20; // si
  __int16 v21; // r9
  unsigned int v22; // eax
  unsigned int v23; // ecx
  __int64 v24; // rax
  unsigned int v25; // ecx
  unsigned __int8 *v26; // r11
  __int64 v27; // rsi
  __int16 v28; // r8
  __int16 v29; // r9
  unsigned int v30; // eax
  unsigned int v31; // ecx
  __int16 v32; // dx
  int v33; // ecx
  __int16 v34; // dx
  __int64 v35; // r12
  unsigned __int8 *v36; // r11
  __int64 v37; // rbp
  unsigned __int16 v38; // dx
  __int16 v39; // dx
  unsigned __int8 v40; // ah
  __int16 v41; // r8
  __int64 v42; // rdx
  __int16 v43; // cx
  __int16 v44; // cx
  int v45; // r9d
  int v46; // r8d
  __int64 v47; // rax
  unsigned int v48; // edx
  __int64 v49; // rax
  unsigned int v50; // edx
  __int64 v51; // rax
  unsigned __int8 *v52; // r11
  __int64 v53; // rsi
  unsigned __int16 v54; // dx
  __int16 v55; // ax
  unsigned __int16 v56; // cx
  __int16 v57; // ax
  unsigned __int16 v58; // cx
  unsigned __int16 v59; // ax
  int v60; // r8d
  int v61; // r9d
  int v62; // ecx
  __int16 v63; // ax
  unsigned int v64; // ecx
  unsigned int v65; // edx
  int v66; // ecx
  int v67; // ecx
  unsigned int v68; // ecx
  __int64 v69; // rsi
  __int16 v70; // r8
  unsigned __int8 v71; // cl
  unsigned __int16 v72; // r9
  __int16 v73; // r8
  unsigned int v74; // ecx
  __int64 v75; // r11
  unsigned __int8 *v76; // r9
  __int64 v77; // rbp
  unsigned __int16 v78; // dx
  unsigned int v79; // edx
  unsigned __int16 v80; // dx
  unsigned __int16 v81; // dx
  unsigned __int64 v82; // rdx
  unsigned __int8 *v83; // r9
  __int64 v84; // r11
  unsigned __int16 v85; // dx
  unsigned int v86; // ecx
  int v87; // r8d
  unsigned __int16 v88; // r9
  __int64 v89; // r8
  unsigned __int8 *v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // rax
  unsigned __int8 v93; // cl
  _BYTE *v94; // rdx
  unsigned __int8 *v95; // r11
  __int16 v96; // r15
  __int64 v97; // rbp
  unsigned __int64 v98; // rdi
  __int16 v99; // ax
  unsigned __int16 v100; // cx
  __int16 v101; // ax
  unsigned __int16 v102; // cx
  __int16 v103; // dx
  unsigned __int8 v104; // ah
  __int64 v105; // rdx
  __int16 v106; // r8
  __int16 v107; // r9
  __int64 v108; // r8
  __int16 v109; // ax
  __int16 v110; // cx
  unsigned __int16 v111; // cx
  int v112; // r8d
  int v113; // r8d
  int v114; // r8d
  int v115; // r8d
  __int16 v116; // di
  __int64 v117; // r11
  unsigned __int64 v118; // r9
  unsigned __int16 v119; // cx
  __int16 v120; // r11
  __int64 v121; // r9
  unsigned __int16 v122; // cx
  __int16 v123; // r9
  __int64 v124; // r8
  __int16 v125; // r9
  __int64 v126; // r8
  int v127; // r9d
  __int16 v128; // r14
  __int64 v129; // rdi
  unsigned int v130; // r8d
  int v131; // ebp
  unsigned __int8 *v132; // rsi
  char v133; // al
  __int16 v134; // bp
  __int64 v135; // r11
  int v136; // esi
  unsigned __int8 *v137; // rbx
  int v138; // r8d
  __int16 v139; // r14
  __int64 v140; // rdi
  unsigned int v141; // ebx
  int v142; // ebp
  unsigned __int8 *v143; // rsi
  char v144; // al
  int v145; // r9d
  __int16 v146; // bp
  __int64 v147; // r11
  int v148; // esi
  unsigned __int8 *v149; // rbx
  int v150; // r9d
  __int16 v151; // bp
  __int64 v152; // r11
  int v153; // esi
  unsigned __int8 *v154; // rbx
  __int64 v156; // [rsp+30h] [rbp+8h]
  __int64 v157; // [rsp+30h] [rbp+8h]

  v5 = *a1;
  v6 = *(_QWORD *)(a3 + 712);
  v7 = *(_DWORD *)(a3 + 360) & 0x2000;
  v8 = *(_QWORD *)(a3 + 728);
  v9 = *(_QWORD *)(a3 + 736);
  v10 = *(_QWORD *)(a3 + 720);
  v11 = *(_QWORD *)(a3 + 744);
  v12 = *(_DWORD *)(a3 + 704);
  v156 = *(_QWORD *)(a3 + 752);
  LOBYTE(v13) = *((_BYTE *)a1 + 16);
  if ( (_BYTE)v13 )
  {
    if ( (_BYTE)v13 != 2 )
    {
      if ( (_BYTE)v13 != 4 )
      {
        if ( (_BYTE)v13 != 6 )
          return v13;
        if ( *((_BYTE *)a1 + 17) == 8 )
        {
          if ( v9 && v8 && v6 )
          {
            if ( (_DWORD)v5 )
            {
              v14 = a2 + 1;
              v15 = (unsigned int)v5;
              do
              {
                v16 = v14[2];
                if ( (_BYTE)v16 == 0xFF )
                {
                  v17 = *v14;
                  *(v14 - 1) = *(_BYTE *)(*(v14 - 1) + v6);
                  v18 = *(_BYTE *)(v17 + v6);
                  v13 = v14[1];
                  *v14 = v18;
                  LOBYTE(v19) = *(_BYTE *)(v13 + v6);
                }
                else if ( (_BYTE)v16 )
                {
                  v20 = v14[2];
                  v21 = 255 - v16;
                  v22 = (unsigned __int16)((255 - v16) * *(_WORD *)(a3 + 680)
                                         + v16 * *(unsigned __int8 *)(*(v14 - 1) + v9)
                                         + 128);
                  v23 = (v22 + (v22 >> 8)) >> 8;
                  if ( !v7 )
                    LOBYTE(v23) = *(_BYTE *)((unsigned __int8)v23 + v8);
                  v24 = *v14;
                  *(v14 - 1) = v23;
                  LODWORD(v24) = (unsigned __int16)(v21 * *(_WORD *)(a3 + 682)
                                                  + v20 * *(unsigned __int8 *)(v24 + v9)
                                                  + 128);
                  v25 = ((unsigned int)v24 + ((unsigned int)v24 >> 8)) >> 8;
                  if ( !v7 )
                    LOBYTE(v25) = *(_BYTE *)((unsigned __int8)v25 + v8);
                  v13 = v14[1];
                  *v14 = v25;
                  LODWORD(v13) = (unsigned __int16)(v21 * *(_WORD *)(a3 + 684)
                                                  + v20 * *(unsigned __int8 *)(v13 + v9)
                                                  + 128);
                  v19 = ((unsigned int)v13 + ((unsigned int)v13 >> 8)) >> 8;
                  if ( !v7 )
                  {
                    LOBYTE(v13) = (unsigned __int16)(v13 + ((unsigned int)v13 >> 8)) >> 8;
                    LOBYTE(v19) = *(_BYTE *)((unsigned __int8)v19 + v8);
                  }
                }
                else
                {
                  LOBYTE(v19) = *(_BYTE *)(a3 + 674);
                  *(v14 - 1) = *(_BYTE *)(a3 + 670);
                  LOBYTE(v13) = *(_BYTE *)(a3 + 672);
                  *v14 = v13;
                }
                v14[1] = v19;
                v14 += 4;
                --v15;
              }
              while ( v15 );
            }
          }
          else if ( (_DWORD)v5 )
          {
            v26 = a2 + 1;
            v27 = v5;
            do
            {
              LOWORD(v13) = v26[2];
              if ( (_BYTE)v13 )
              {
                if ( (_BYTE)v13 != 0xFF )
                {
                  v28 = v26[2];
                  v29 = 255 - v13;
                  v30 = (unsigned __int16)((255 - v13) * *(_WORD *)(a3 + 670) + v13 * *(v26 - 1) + 128);
                  v31 = v30 + (v30 >> 8);
                  v32 = v28 * *v26;
                  LOWORD(v30) = *(_WORD *)(a3 + 672);
                  *(v26 - 1) = BYTE1(v31);
                  v33 = (unsigned __int16)(v30 * v29 + v32 + 128) + ((unsigned __int16)(v30 * v29 + v32 + 128) >> 8);
                  v34 = v28 * v26[1];
                  LOWORD(v30) = *(_WORD *)(a3 + 674);
                  *v26 = BYTE1(v33);
                  LODWORD(v13) = (unsigned __int16)(v30 * v29 + v34 + 128);
                  v26[1] = (unsigned __int16)(v13 + ((unsigned int)v13 >> 8)) >> 8;
                }
              }
              else
              {
                *(v26 - 1) = *(_BYTE *)(a3 + 670);
                *v26 = *(_BYTE *)(a3 + 672);
                LOBYTE(v13) = *(_BYTE *)(a3 + 674);
                v26[1] = v13;
              }
              v26 += 4;
              --v27;
            }
            while ( v27 );
          }
          return v13;
        }
        if ( v10 )
        {
          if ( v11 )
          {
            v35 = *(_QWORD *)(a3 + 752);
            if ( v156 )
            {
              if ( (_DWORD)v5 )
              {
                v36 = a2 + 1;
                v157 = v5;
                v37 = v5;
                do
                {
                  v38 = v36[6] + (v36[5] << 8);
                  if ( v38 == 0xFFFF )
                  {
                    v39 = *(_WORD *)(*(_QWORD *)(v10 + 8 * ((unsigned __int64)*v36 >> v12)) + 2LL * *(v36 - 1));
                    *v36 = v39;
                    v40 = HIBYTE(v39);
                    v42 = v36[1];
                    *(v36 - 1) = v40;
                    v41 = *(_WORD *)(*(_QWORD *)(v10 + 8 * ((unsigned __int64)v36[2] >> v12)) + 2 * v42);
                    v36[2] = v41;
                    v36[1] = HIBYTE(v41);
                    LOWORD(v42) = *(_WORD *)(*(_QWORD *)(v10 + 8 * ((unsigned __int64)v36[4] >> v12)) + 2LL * v36[3]);
                  }
                  else if ( v38 )
                  {
                    v45 = v38;
                    v46 = 0xFFFF - v38;
                    v47 = *(_QWORD *)(v35 + 8 * ((unsigned __int64)*v36 >> v12));
                    v48 = (v38 * *(unsigned __int16 *)(v47 + 2LL * *(v36 - 1))
                         + 0x8000
                         + v46 * *(unsigned __int16 *)(a3 + 680)
                         + ((v38 * *(unsigned __int16 *)(v47 + 2LL * *(v36 - 1))
                           + 0x8000
                           + v46 * (unsigned int)*(unsigned __int16 *)(a3 + 680)) >> 16)) >> 16;
                    if ( !v7 )
                      LOWORD(v48) = *(_WORD *)(*(_QWORD *)(v11 + 8 * ((unsigned __int64)(unsigned __int8)v48 >> v12))
                                             + 2 * ((unsigned __int64)(unsigned __int16)v48 >> 8));
                    *v36 = v48;
                    *(v36 - 1) = BYTE1(v48);
                    v49 = *(_QWORD *)(v35 + 8 * ((unsigned __int64)v36[2] >> v12));
                    v50 = (v45 * *(unsigned __int16 *)(v49 + 2LL * v36[1])
                         + 0x8000
                         + v46 * *(unsigned __int16 *)(a3 + 682)
                         + ((v45 * *(unsigned __int16 *)(v49 + 2LL * v36[1])
                           + 0x8000
                           + v46 * (unsigned int)*(unsigned __int16 *)(a3 + 682)) >> 16)) >> 16;
                    if ( !v7 )
                      LOWORD(v50) = *(_WORD *)(*(_QWORD *)(v11 + 8 * ((unsigned __int64)(unsigned __int8)v50 >> v12))
                                             + 2 * ((unsigned __int64)(unsigned __int16)v50 >> 8));
                    v36[2] = v50;
                    v36[1] = BYTE1(v50);
                    v51 = *(_QWORD *)(v35 + 8 * ((unsigned __int64)v36[4] >> v12));
                    LODWORD(v42) = (v45 * *(unsigned __int16 *)(v51 + 2LL * v36[3])
                                  + 0x8000
                                  + v46 * *(unsigned __int16 *)(a3 + 684)
                                  + ((v45 * *(unsigned __int16 *)(v51 + 2LL * v36[3])
                                    + 0x8000
                                    + v46 * (unsigned int)*(unsigned __int16 *)(a3 + 684)) >> 16)) >> 16;
                    if ( !v7 )
                      LOWORD(v42) = *(_WORD *)(*(_QWORD *)(v11 + 8 * ((unsigned __int64)(unsigned __int8)v42 >> v12))
                                             + 2 * ((unsigned __int64)(unsigned __int16)v42 >> 8));
                    v37 = v157;
                  }
                  else
                  {
                    v43 = *(_WORD *)(a3 + 670);
                    LOWORD(v42) = *(_WORD *)(a3 + 674);
                    *(v36 - 1) = HIBYTE(v43);
                    *v36 = v43;
                    v44 = *(_WORD *)(a3 + 672);
                    v36[2] = v44;
                    v36[1] = HIBYTE(v44);
                  }
                  LOWORD(v13) = BYTE1(v42);
                  v36[3] = BYTE1(v42);
                  v36[4] = v42;
                  v36 += 8;
                  v157 = --v37;
                }
                while ( v37 );
              }
              return v13;
            }
          }
        }
        if ( !(_DWORD)v5 )
          return v13;
        v52 = a2 + 1;
        v53 = v5;
        while ( 1 )
        {
          LOWORD(v13) = v52[6];
          v54 = v13 + (v52[5] << 8);
          if ( !v54 )
            break;
          if ( v54 != 0xFFFF )
          {
            v60 = v54;
            v61 = 0xFFFF - v54;
            v62 = v52[1] << 8;
            v63 = (v61 * *(unsigned __int16 *)(a3 + 670)
                 + v54 * (*v52 + (*(v52 - 1) << 8))
                 + 0x8000
                 + ((unsigned int)(v61 * *(unsigned __int16 *)(a3 + 670) + v54 * (*v52 + (*(v52 - 1) << 8)) + 0x8000) >> 16)) >> 16;
            *v52 = v63;
            *(v52 - 1) = HIBYTE(v63);
            v64 = v61 * *(unsigned __int16 *)(a3 + 672) + v54 * (v52[2] + v62) + 0x8000;
            v65 = (v64 + HIWORD(v64)) >> 16;
            v66 = v52[3] << 8;
            v52[1] = BYTE1(v65);
            v67 = v52[4] + v66;
            v52[2] = v65;
            v68 = v61 * *(unsigned __int16 *)(a3 + 674) + v60 * v67 + 0x8000;
            v59 = (v68 + HIWORD(v68)) >> 16;
            v52[4] = v59;
            goto LABEL_55;
          }
LABEL_56:
          v52 += 8;
          if ( !--v53 )
            return v13;
        }
        v55 = *(_WORD *)(a3 + 670);
        *v52 = v55;
        v56 = *(_WORD *)(a3 + 672);
        *(v52 - 1) = HIBYTE(v55);
        v57 = HIBYTE(v56);
        v52[2] = v56;
        v58 = *(_WORD *)(a3 + 674);
        v52[1] = v57;
        v59 = v58;
        v52[4] = v58;
LABEL_55:
        LOWORD(v13) = HIBYTE(v59);
        v52[3] = v13;
        goto LABEL_56;
      }
      if ( *((_BYTE *)a1 + 17) == 8 )
      {
        if ( v9 && v8 && v6 )
        {
          if ( (_DWORD)v5 )
          {
            v69 = v5;
            if ( v7 )
            {
              do
              {
                v73 = a2[1];
                if ( v73 == 255 )
                {
                  v13 = *a2;
                  LOBYTE(v74) = *(_BYTE *)(v13 + v6);
                }
                else if ( a2[1] )
                {
                  LODWORD(v13) = (unsigned __int16)(v73 * *(unsigned __int8 *)(*a2 + v9)
                                                  + *(_WORD *)(a3 + 686) * (255 - v73)
                                                  + 128);
                  v74 = ((unsigned int)v13 + ((unsigned int)v13 >> 8)) >> 8;
                }
                else
                {
                  LOBYTE(v74) = *(_BYTE *)(a3 + 676);
                }
                *a2 = v74;
                a2 += 2;
                --v69;
              }
              while ( v69 );
            }
            else
            {
              do
              {
                v70 = a2[1];
                if ( v70 == 255 )
                {
                  v13 = *a2;
                  v71 = *(_BYTE *)(v13 + v6);
                }
                else if ( a2[1] )
                {
                  v72 = v70 * *(unsigned __int8 *)(*a2 + v9) + *(_WORD *)(a3 + 686) * (255 - v70) + 128;
                  v13 = (unsigned __int8)((unsigned __int16)(v72 + HIBYTE(v72)) >> 8);
                  v71 = *(_BYTE *)(v13 + v8);
                }
                else
                {
                  v71 = *(_BYTE *)(a3 + 676);
                }
                *a2 = v71;
                a2 += 2;
                --v69;
              }
              while ( v69 );
            }
          }
        }
        else if ( (_DWORD)v5 )
        {
          v75 = v5;
          do
          {
            LOWORD(v13) = a2[1];
            if ( (_BYTE)v13 )
            {
              if ( (_BYTE)v13 != 0xFF )
              {
                LODWORD(v13) = (unsigned __int16)(v13 * *a2 + *(_WORD *)(a3 + 676) * (255 - v13) + 128);
                *a2 = (unsigned __int16)(v13 + ((unsigned int)v13 >> 8)) >> 8;
              }
            }
            else
            {
              LOBYTE(v13) = *(_BYTE *)(a3 + 676);
              *a2 = v13;
            }
            a2 += 2;
            --v75;
          }
          while ( v75 );
        }
        return v13;
      }
      if ( v10 && v11 && v156 )
      {
        if ( (_DWORD)v5 )
        {
          v76 = a2 + 1;
          v77 = v5;
          if ( v7 )
          {
            do
            {
              v78 = v76[2] + (v76[1] << 8);
              if ( v78 == 0xFFFF )
              {
                LOWORD(v79) = *(_WORD *)(*(_QWORD *)(v10 + 8 * ((unsigned __int64)*v76 >> v12)) + 2LL * *(v76 - 1));
              }
              else if ( v78 )
              {
                v79 = (v78
                     * *(unsigned __int16 *)(*(_QWORD *)(v156 + 8 * ((unsigned __int64)*v76 >> v12)) + 2LL * *(v76 - 1))
                     + 0x8000
                     + *(unsigned __int16 *)(a3 + 686) * (0xFFFF - v78)
                     + ((v78
                       * *(unsigned __int16 *)(*(_QWORD *)(v156 + 8 * ((unsigned __int64)*v76 >> v12)) + 2LL * *(v76 - 1))
                       + 0x8000
                       + *(unsigned __int16 *)(a3 + 686) * (0xFFFF - (unsigned int)v78)) >> 16)) >> 16;
              }
              else
              {
                LOWORD(v79) = *(_WORD *)(a3 + 676);
              }
              LOWORD(v13) = BYTE1(v79);
              *(v76 - 1) = BYTE1(v79);
              *v76 = v79;
              v76 += 4;
              --v77;
            }
            while ( v77 );
          }
          else
          {
            do
            {
              v80 = v76[2] + (v76[1] << 8);
              if ( v80 == 0xFFFF )
              {
                v81 = *(_WORD *)(*(_QWORD *)(v10 + 8 * ((unsigned __int64)*v76 >> v12)) + 2LL * *(v76 - 1));
              }
              else if ( v80 )
              {
                v82 = (unsigned __int64)(v80
                                       * *(unsigned __int16 *)(*(_QWORD *)(v156 + 8 * ((unsigned __int64)*v76 >> v12))
                                                             + 2LL * *(v76 - 1))
                                       + 0x8000
                                       + *(unsigned __int16 *)(a3 + 686) * (0xFFFF - v80)
                                       + ((v80
                                         * *(unsigned __int16 *)(*(_QWORD *)(v156 + 8 * ((unsigned __int64)*v76 >> v12))
                                                               + 2LL * *(v76 - 1))
                                         + 0x8000
                                         + *(unsigned __int16 *)(a3 + 686) * (0xFFFF - (unsigned int)v80)) >> 16)) >> 16;
                v81 = *(_WORD *)(*(_QWORD *)(v11 + 8 * ((unsigned __int64)(unsigned __int8)v82 >> v12)) + 2 * (v82 >> 8));
              }
              else
              {
                v81 = *(_WORD *)(a3 + 676);
              }
              LOWORD(v13) = HIBYTE(v81);
              *(v76 - 1) = HIBYTE(v81);
              *v76 = v81;
              v76 += 4;
              --v77;
            }
            while ( v77 );
          }
        }
        return v13;
      }
      if ( !(_DWORD)v5 )
        return v13;
      v83 = a2 + 1;
      v84 = v5;
      while ( 1 )
      {
        LOWORD(v13) = v83[2];
        v85 = v13 + (v83[1] << 8);
        if ( !v85 )
          break;
        if ( v85 != 0xFFFF )
        {
          v87 = v85 * (*v83 + (*(v83 - 1) << 8));
          v86 = (v87
               + (0xFFFF - v85) * *(unsigned __int16 *)(a3 + 676)
               + 0x8000
               + ((v87 + (0xFFFF - v85) * (unsigned int)*(unsigned __int16 *)(a3 + 676) + 0x8000) >> 16)) >> 16;
          goto LABEL_111;
        }
LABEL_112:
        v83 += 4;
        if ( !--v84 )
          return v13;
      }
      LOWORD(v86) = *(_WORD *)(a3 + 676);
LABEL_111:
      *v83 = v86;
      LOWORD(v13) = BYTE1(v86);
      *(v83 - 1) = BYTE1(v86);
      goto LABEL_112;
    }
    if ( (_DWORD)v5 )
    {
      if ( *((_BYTE *)a1 + 17) == 8 )
      {
        v88 = *(_WORD *)(a3 + 786);
        v89 = v5;
        if ( v6 )
        {
          v90 = a2 + 1;
          do
          {
            v91 = *(v90 - 1);
            if ( __PAIR32__(*v90, v91) == __PAIR32__(*(_WORD *)(a3 + 788), v88) && v90[1] == *(_WORD *)(a3 + 790) )
            {
              *(v90 - 1) = *(_BYTE *)(a3 + 670);
              *v90 = *(_BYTE *)(a3 + 672);
              LOBYTE(v13) = *(_BYTE *)(a3 + 674);
            }
            else
            {
              v92 = *v90;
              *(v90 - 1) = *(_BYTE *)(v91 + v6);
              v93 = *(_BYTE *)(v92 + v6);
              v13 = v90[1];
              *v90 = v93;
              LOBYTE(v13) = *(_BYTE *)(v13 + v6);
            }
            v90[1] = v13;
            v90 += 3;
            --v89;
          }
          while ( v89 );
        }
        else
        {
          v94 = a2 + 2;
          do
          {
            LOWORD(v13) = (unsigned __int8)*(v94 - 2);
            if ( (_WORD)v13 == v88 )
            {
              LOWORD(v13) = (unsigned __int8)*(v94 - 1);
              if ( (_WORD)v13 == *(_WORD *)(a3 + 788) )
              {
                LOWORD(v13) = (unsigned __int8)*v94;
                if ( (_WORD)v13 == *(_WORD *)(a3 + 790) )
                {
                  *(v94 - 2) = *(_BYTE *)(a3 + 670);
                  *(v94 - 1) = *(_BYTE *)(a3 + 672);
                  LOBYTE(v13) = *(_BYTE *)(a3 + 674);
                  *v94 = v13;
                }
              }
            }
            v94 += 3;
            --v89;
          }
          while ( v89 );
        }
      }
      else
      {
        v95 = a2 + 2;
        if ( v10 )
        {
          v96 = *(_WORD *)(a3 + 786);
          v97 = v5;
          do
          {
            v98 = *(v95 - 1);
            if ( (_WORD)v98 + (*(v95 - 2) << 8) == v96
              && v95[1] + (*v95 << 8) == *(_WORD *)(a3 + 788)
              && v95[3] + (v95[2] << 8) == *(_WORD *)(a3 + 790) )
            {
              v99 = *(_WORD *)(a3 + 670);
              *(v95 - 1) = v99;
              v100 = *(_WORD *)(a3 + 672);
              *(v95 - 2) = HIBYTE(v99);
              v101 = HIBYTE(v100);
              v95[1] = v100;
              v102 = *(_WORD *)(a3 + 674);
              *v95 = v101;
            }
            else
            {
              v103 = *(_WORD *)(*(_QWORD *)(v10 + 8 * (v98 >> v12)) + 2LL * *(v95 - 2));
              *(v95 - 1) = v103;
              v104 = HIBYTE(v103);
              v105 = *v95;
              *(v95 - 2) = v104;
              v106 = *(_WORD *)(*(_QWORD *)(v10 + 8 * ((unsigned __int64)v95[1] >> v12)) + 2 * v105);
              v95[1] = v106;
              *v95 = HIBYTE(v106);
              v102 = *(_WORD *)(*(_QWORD *)(v10 + 8 * ((unsigned __int64)v95[3] >> v12)) + 2LL * v95[2]);
            }
            v95[3] = v102;
            LOWORD(v13) = HIBYTE(v102);
            v95[2] = HIBYTE(v102);
            v95 += 6;
            --v97;
          }
          while ( v97 );
        }
        else
        {
          v107 = *(_WORD *)(a3 + 786);
          v108 = v5;
          do
          {
            LOWORD(v13) = *(v95 - 1);
            if ( (_WORD)v13 + (*(v95 - 2) << 8) == v107 )
            {
              LOWORD(v13) = v95[1];
              if ( (_WORD)v13 + (*v95 << 8) == *(_WORD *)(a3 + 788) )
              {
                LOWORD(v13) = v95[3];
                if ( (_WORD)v13 + (v95[2] << 8) == *(_WORD *)(a3 + 790) )
                {
                  v109 = *(_WORD *)(a3 + 670);
                  *(v95 - 1) = v109;
                  v110 = *(_WORD *)(a3 + 672);
                  *(v95 - 2) = HIBYTE(v109);
                  *v95 = HIBYTE(v110);
                  v95[1] = v110;
                  v111 = *(_WORD *)(a3 + 674);
                  v95[3] = v111;
                  LOWORD(v13) = HIBYTE(v111);
                  v95[2] = HIBYTE(v111);
                }
              }
            }
            v95 += 6;
            --v108;
          }
          while ( v108 );
        }
      }
    }
  }
  else
  {
    v112 = *((unsigned __int8 *)a1 + 17) - 1;
    if ( v112 )
    {
      v113 = v112 - 1;
      if ( v113 )
      {
        v114 = v113 - 2;
        if ( v114 )
        {
          v115 = v114 - 4;
          if ( v115 )
          {
            if ( v115 == 8 )
            {
              if ( v10 )
              {
                if ( (_DWORD)v5 )
                {
                  v116 = *(_WORD *)(a3 + 792);
                  v117 = v5;
                  do
                  {
                    v118 = a2[1];
                    if ( (_WORD)v118 + (*a2 << 8) == v116 )
                      v119 = *(_WORD *)(a3 + 676);
                    else
                      v119 = *(_WORD *)(*(_QWORD *)(v10 + 8 * (v118 >> v12)) + 2LL * *a2);
                    a2[1] = v119;
                    LOWORD(v13) = HIBYTE(v119);
                    *a2 = HIBYTE(v119);
                    a2 += 2;
                    --v117;
                  }
                  while ( v117 );
                }
              }
              else if ( (_DWORD)v5 )
              {
                v120 = *(_WORD *)(a3 + 792);
                v121 = v5;
                do
                {
                  LOWORD(v13) = a2[1];
                  if ( (_WORD)v13 + (*a2 << 8) == v120 )
                  {
                    v122 = *(_WORD *)(a3 + 676);
                    a2[1] = v122;
                    LOWORD(v13) = HIBYTE(v122);
                    *a2 = HIBYTE(v122);
                  }
                  a2 += 2;
                  --v121;
                }
                while ( v121 );
              }
            }
          }
          else if ( v6 )
          {
            if ( (_DWORD)v5 )
            {
              v123 = *(_WORD *)(a3 + 792);
              v124 = v5;
              do
              {
                v13 = *a2;
                if ( (_WORD)v13 == v123 )
                  LOBYTE(v13) = *(_BYTE *)(a3 + 676);
                else
                  LOBYTE(v13) = *(_BYTE *)(v13 + v6);
                *a2++ = v13;
                --v124;
              }
              while ( v124 );
            }
          }
          else if ( (_DWORD)v5 )
          {
            v125 = *(_WORD *)(a3 + 792);
            v126 = v5;
            do
            {
              LOWORD(v13) = *a2;
              if ( (_WORD)v13 == v125 )
              {
                LOBYTE(v13) = *(_BYTE *)(a3 + 676);
                *a2 = v13;
              }
              ++a2;
              --v126;
            }
            while ( v126 );
          }
        }
        else
        {
          v127 = 4;
          if ( v6 )
          {
            if ( (_DWORD)v5 )
            {
              v128 = *(_WORD *)(a3 + 792);
              v129 = v5;
              do
              {
                v130 = *a2;
                v131 = v127;
                v132 = a2;
                if ( (((unsigned __int8)v130 >> v127) & 0xF) == v128 )
                  v133 = *(_BYTE *)(a3 + 676);
                else
                  v133 = *(_BYTE *)(((v130 >> v127) & 0xF | (unsigned __int64)(16 * ((v130 >> v127) & 0xF))) + v6) >> 4;
                LOBYTE(v13) = v130 & (3855 >> (4 - v127)) | (v133 << v127);
                *a2 = v13;
                if ( v127 )
                  v127 -= 4;
                else
                  v127 = 4;
                ++a2;
                if ( v131 )
                  a2 = v132;
                --v129;
              }
              while ( v129 );
            }
          }
          else if ( (_DWORD)v5 )
          {
            v134 = *(_WORD *)(a3 + 792);
            v135 = v5;
            do
            {
              v136 = v127;
              v137 = a2;
              LOWORD(v13) = (*a2 >> v127) & 0xF;
              if ( (_WORD)v13 == v134 )
              {
                LOBYTE(v13) = *(_BYTE *)(a3 + 676) << v127;
                *a2 = v13 | *a2 & (3855 >> (4 - v127));
              }
              if ( v127 )
                v127 -= 4;
              else
                v127 = 4;
              ++a2;
              if ( v136 )
                a2 = v137;
              --v135;
            }
            while ( v135 );
          }
        }
      }
      else if ( v6 )
      {
        v138 = 6;
        if ( (_DWORD)v5 )
        {
          v139 = *(_WORD *)(a3 + 792);
          v140 = v5;
          do
          {
            v141 = *a2;
            v142 = v138;
            v143 = a2;
            if ( (((unsigned __int8)v141 >> v138) & 3) == v139 )
              v144 = *(_BYTE *)(a3 + 676);
            else
              v144 = *(_BYTE *)(((v141 >> v138) & 3
                               | (unsigned __int64)(4
                                                  * ((v141 >> v138) & 3
                                                   | (4 * ((v141 >> v138) & 3 | (4 * ((v141 >> v138) & 3)))))))
                              + v6) >> 6;
            LOBYTE(v13) = v141 & (16191 >> (6 - v138)) | (v144 << v138);
            *a2 = v13;
            if ( v138 )
              v138 -= 2;
            else
              v138 = 6;
            ++a2;
            if ( v142 )
              a2 = v143;
            --v140;
          }
          while ( v140 );
        }
      }
      else
      {
        v145 = 6;
        if ( (_DWORD)v5 )
        {
          v146 = *(_WORD *)(a3 + 792);
          v147 = v5;
          do
          {
            v148 = v145;
            v149 = a2;
            LOWORD(v13) = (*a2 >> v145) & 3;
            if ( (_WORD)v13 == v146 )
            {
              LOBYTE(v13) = *(_BYTE *)(a3 + 676) << v145;
              *a2 = v13 | *a2 & (16191 >> (6 - v145));
            }
            if ( v145 )
              v145 -= 2;
            else
              v145 = 6;
            ++a2;
            if ( v148 )
              a2 = v149;
            --v147;
          }
          while ( v147 );
        }
      }
    }
    else
    {
      v150 = 7;
      if ( (_DWORD)v5 )
      {
        v151 = *(_WORD *)(a3 + 792);
        v152 = v5;
        do
        {
          v153 = v150;
          v154 = a2;
          LOWORD(v13) = (*a2 >> v150) & 1;
          if ( (_WORD)v13 == v151 )
          {
            LOBYTE(v13) = *(_BYTE *)(a3 + 676) << v150;
            *a2 = v13 | *a2 & (32639 >> (7 - v150));
          }
          if ( v150 )
            --v150;
          else
            v150 = 7;
          ++a2;
          if ( v153 )
            a2 = v154;
          --v152;
        }
        while ( v152 );
      }
    }
  }
  return v13;
}

