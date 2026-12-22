// RVA 0x293ed0  size 5621 B  kind function
// class -
// symbol sub_1E5DCE93ED0  category imgui
// body is Hex-Rays output, unmodified: 00293ed0.c
// RVA 0x293ED0  EA 0x1E5DCE93ED0  size 5621
// name sub_1E5DCE93ED0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE93ED0(unsigned __int8 *a1, __int64 a2, char a3, const void **a4)
{
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // rax
  int v9; // r8d
  __int64 v10; // rcx
  int v11; // r12d
  unsigned __int8 *v12; // rcx
  _BYTE *v13; // rax
  float v14; // xmm13_4
  __int64 v15; // r14
  _QWORD *v16; // rdi
  __int64 v17; // rcx
  _QWORD *v18; // rbx
  __int64 v19; // r8
  _QWORD *v20; // rax
  __int64 v21; // rbx
  __int64 v22; // rdi
  __int64 v23; // rax
  __int64 v24; // rsi
  __int64 v25; // rax
  _QWORD *v26; // rdi
  __int64 v27; // rcx
  _QWORD *v28; // rbx
  __int64 v29; // r8
  _QWORD *v30; // rax
  __int64 v31; // r14
  unsigned __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rdi
  float v35; // xmm6_4
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rbx
  const void **v39; // r14
  const void **v40; // rbx
  __int64 v41; // rax
  size_t v42; // r8
  const void *v43; // rcx
  char v44; // r14
  float v45; // xmm7_4
  float v46; // xmm1_4
  size_t v47; // r8
  void **v48; // rax
  int v49; // edx
  void *v50; // rcx
  float v51; // xmm1_4
  int v52; // eax
  __int64 v53; // rcx
  int v54; // eax
  __int64 v55; // rcx
  float v56; // xmm3_4
  char v57; // r14
  float *v58; // rcx
  float v59; // xmm2_4
  float v60; // xmm1_4
  float v61; // xmm0_4
  _QWORD *v62; // rdx
  __int64 v63; // r12
  int v64; // r13d
  __int64 v65; // rdx
  __int64 v66; // rax
  __int64 v67; // r8
  __int64 v68; // rdx
  int i; // r8d
  __int64 v70; // rcx
  __int64 v71; // rax
  __int64 v72; // r9
  const void **v73; // r14
  __int64 v74; // rax
  size_t v75; // r8
  const void *v76; // rcx
  unsigned __int64 v77; // r9
  unsigned __int8 *v78; // rdx
  char v79; // r10
  unsigned __int64 v80; // r11
  __int64 v81; // r13
  __int64 v82; // r9
  __int64 v83; // r14
  __int64 v84; // rax
  size_t v85; // r8
  const void *v86; // rcx
  int v87; // eax
  float v88; // xmm1_4
  float v89; // xmm4_4
  float v90; // xmm0_4
  float v91; // xmm3_4
  int v92; // ecx
  int v93; // ecx
  __int64 v94; // r8
  float *v95; // r10
  float v96; // xmm2_4
  float v97; // xmm3_4
  int v98; // eax
  __int64 v99; // r8
  __int64 v100; // r10
  __int64 v101; // r8
  float *v102; // r10
  __int64 v103; // rax
  float v104; // xmm2_4
  float v105; // xmm3_4
  int v106; // eax
  __int64 v107; // r8
  __int64 v108; // r10
  __int64 v109; // r8
  float *v110; // r10
  float v111; // xmm2_4
  float v112; // xmm3_4
  int v113; // eax
  __int64 v114; // r8
  __int64 v115; // r10
  __int64 v116; // rcx
  __int64 v117; // r10
  int v118; // eax
  __int64 v119; // r10
  __int64 v120; // r9
  unsigned __int8 *v121; // r8
  _BYTE *v122; // rax
  unsigned __int64 v123; // r8
  __int64 v124; // r9
  __int64 v125; // r10
  int v126; // r11d
  __int64 v127; // rcx
  __m128 v128; // xmm8
  __int64 v129; // rax
  __int64 v130; // rcx
  __int64 v131; // rdx
  __m128 v132; // xmm7
  __m128 v133; // xmm6
  int v134; // eax
  __int64 v135; // r9
  __int64 *v136; // rax
  __int64 v137; // rcx
  __int64 v138; // rbx
  __int64 v139; // rbx
  float v140; // xmm2_4
  __int64 v141; // rcx
  __int64 v142; // rax
  float v143; // xmm1_4
  int v144; // ebx
  __int64 v145; // rax
  size_t v146; // rax
  void **v147; // rax
  void *v148; // rcx
  __int64 v149; // [rsp+50h] [rbp-128h] BYREF
  int v150; // [rsp+58h] [rbp-120h]
  __int64 v151; // [rsp+60h] [rbp-118h] BYREF
  char v152; // [rsp+68h] [rbp-110h]
  __m128 v153; // [rsp+70h] [rbp-108h] BYREF
  const void **v154; // [rsp+80h] [rbp-F8h]
  __int64 v155; // [rsp+88h] [rbp-F0h]
  __int128 v156; // [rsp+90h] [rbp-E8h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-D8h]

  v154 = a4;
  v155 = a2;
  if ( dword_1E5DD76C6FC < 0
    || dword_1E5DD76C6FC >= (int)((__int64)(*((_QWORD *)&xmmword_1E5DD76E4D0 + 1) - xmmword_1E5DD76E4D0) >> 6) )
  {
    std::string::_Tidy_deallocate((__int64)a4);
  }
  else
  {
    v6 = (__int64)dword_1E5DD76C6FC << 6;
    v7 = *(_QWORD *)(v6 + xmmword_1E5DD76E4D0 + 40);
    v8 = *(_QWORD *)(v6 + xmmword_1E5DD76E4D0 + 48);
    if ( v7 != v8 )
    {
      v9 = *(_DWORD *)(v6 + xmmword_1E5DD76E4D0 + 8);
      if ( v9 >= 0 && v9 < (int)(-1431655765 * ((v8 - v7) >> 3)) )
      {
        v10 = qword_1E5DD3EA8C8;
        *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
        v153.m128_u64[0] = *(_QWORD *)(v10 + 16456);
        v11 = sub_1E5DCDC9E60(v153.m128_i64[0], a1);
        LODWORD(v151) = v11;
        v12 = a1;
        if ( a1 != (unsigned __int8 *)-1LL )
        {
          do
          {
            if ( !*v12 )
              break;
            v13 = v12 + 1;
            if ( *v12 == 35 && *v13 == 35 )
              break;
            ++v12;
          }
          while ( v13 != (_BYTE *)-1LL );
        }
        if ( a1 == v12 )
        {
          v14 = 0.0;
        }
        else
        {
          sub_1E5DCDFF070(
            *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
            (float *)&v149,
            *(float *)(qword_1E5DD3EA8C8 + 15744),
            3.4028235e38,
            -1.0,
            a1,
            (unsigned __int64)v12,
            nullptr);
          v14 = (float)(int)(float)(*(float *)&v149 + 0.99998999);
        }
        v15 = (unsigned int)TlsIndex;
        if ( dword_1E5DD76F070 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                             + (unsigned int)TlsIndex)
                                           + 16LL) )
        {
          sub_1E5DD09BE68(&dword_1E5DD76F070);
          if ( dword_1E5DD76F070 == -1 )
          {
            dword_1E5DD76F090 = 0;
            qword_1E5DD76F098 = 0;
            qword_1E5DD76F0A0 = 0;
            v16 = (_QWORD *)sub_1E5DD09BEE4(24);
            *v16 = v16;
            v16[1] = v16;
            qword_1E5DD76F098 = (__int64)v16;
            qword_1E5DD76F0A8 = 0;
            xmmword_1E5DD76F0B0 = 0;
            qword_1E5DD76F0C0 = 7;
            qword_1E5DD76F0C8 = 8;
            dword_1E5DD76F090 = 1065353216;
            v18 = (_QWORD *)sub_1E5DD09BEE4(128);
            v19 = (*((_QWORD *)&xmmword_1E5DD76F0B0 + 1) - qword_1E5DD76F0A8) >> 3;
            if ( v19 )
              sub_1E5DCC11350(v17, (void *)qword_1E5DD76F0A8, v19);
            qword_1E5DD76F0A8 = (__int64)v18;
            v20 = v18 + 16;
            *(_QWORD *)&xmmword_1E5DD76F0B0 = v18 + 16;
            *((_QWORD *)&xmmword_1E5DD76F0B0 + 1) = v18 + 16;
            do
              *v18++ = v16;
            while ( v18 != v20 );
            sub_1E5DD09C278(sub_1E5DD18C7E0);
            sub_1E5DD09BDFC(&dword_1E5DD76F070);
          }
        }
        v21 = BYTE1(v151);
        v22 = BYTE2(v151);
        v23 = *(_QWORD *)(qword_1E5DD76F0A8
                        + 16
                        * (qword_1E5DD76F0C0
                         & (0x100000001B3LL
                          * (BYTE3(v151)
                           ^ (0x100000001B3LL
                            * (BYTE2(v151)
                             ^ (0x100000001B3LL
                              * (BYTE1(v151) ^ (0x100000001B3LL * ((unsigned __int8)v11 ^ 0xCBF29CE484222325uLL)))))))))
                        + 8);
        if ( v23 == qword_1E5DD76F098 )
        {
LABEL_24:
          v23 = 0;
        }
        else
        {
          while ( v11 != *(_DWORD *)(v23 + 16) )
          {
            if ( v23 == *(_QWORD *)(qword_1E5DD76F0A8
                                  + 16
                                  * (qword_1E5DD76F0C0
                                   & (0x100000001B3LL
                                    * (BYTE3(v151)
                                     ^ (0x100000001B3LL
                                      * (BYTE2(v151)
                                       ^ (0x100000001B3LL
                                        * (BYTE1(v151)
                                         ^ (0x100000001B3LL * ((unsigned __int8)v11 ^ 0xCBF29CE484222325uLL)))))))))) )
              goto LABEL_24;
            v23 = *(_QWORD *)(v23 + 8);
          }
        }
        v24 = qword_1E5DD76F098;
        if ( v23 )
          v24 = v23;
        if ( v24 != qword_1E5DD76F098 )
        {
LABEL_36:
          if ( dword_1E5DD76F0D0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v15) + 16LL) )
          {
            sub_1E5DD09BE68(&dword_1E5DD76F0D0);
            if ( dword_1E5DD76F0D0 == -1 )
            {
              dword_1E5DD76F010 = 0;
              qword_1E5DD76F018 = 0;
              qword_1E5DD76F020 = 0;
              v26 = (_QWORD *)sub_1E5DD09BEE4(32);
              *v26 = v26;
              v26[1] = v26;
              qword_1E5DD76F018 = (__int64)v26;
              qword_1E5DD76F028 = 0;
              xmmword_1E5DD76F030 = 0;
              qword_1E5DD76F040 = 7;
              qword_1E5DD76F048 = 8;
              dword_1E5DD76F010 = 1065353216;
              v28 = (_QWORD *)sub_1E5DD09BEE4(128);
              v29 = (*((_QWORD *)&xmmword_1E5DD76F030 + 1) - qword_1E5DD76F028) >> 3;
              if ( v29 )
                sub_1E5DCC11350(v27, (void *)qword_1E5DD76F028, v29);
              qword_1E5DD76F028 = (__int64)v28;
              v30 = v28 + 16;
              *(_QWORD *)&xmmword_1E5DD76F030 = v28 + 16;
              *((_QWORD *)&xmmword_1E5DD76F030 + 1) = v28 + 16;
              do
                *v28++ = v26;
              while ( v28 != v30 );
              sub_1E5DD09C278(sub_1E5DD18C7C0);
              sub_1E5DD09BDFC(&dword_1E5DD76F0D0);
              LOBYTE(v21) = BYTE1(v151);
              LOBYTE(v22) = BYTE2(v151);
            }
          }
          v31 = BYTE3(v151);
          v32 = 2
              * (qword_1E5DD76F040
               & (0x100000001B3LL
                * (BYTE3(v151)
                 ^ (0x100000001B3LL
                  * ((unsigned __int8)v22
                   ^ (0x100000001B3LL
                    * ((unsigned __int8)v21 ^ (0x100000001B3LL * ((unsigned __int8)v11 ^ 0xCBF29CE484222325uLL)))))))));
          v33 = *(_QWORD *)(qword_1E5DD76F028
                          + 16
                          * (qword_1E5DD76F040
                           & (0x100000001B3LL
                            * (BYTE3(v151)
                             ^ (0x100000001B3LL
                              * ((unsigned __int8)v22
                               ^ (0x100000001B3LL
                                * ((unsigned __int8)v21
                                 ^ (0x100000001B3LL * ((unsigned __int8)v11 ^ 0xCBF29CE484222325uLL)))))))))
                          + 8);
          if ( v33 == qword_1E5DD76F018 )
          {
LABEL_46:
            v33 = 0;
          }
          else
          {
            while ( v11 != *(_DWORD *)(v33 + 16) )
            {
              if ( v33 == *(_QWORD *)(qword_1E5DD76F028
                                    + 16
                                    * (qword_1E5DD76F040
                                     & (0x100000001B3LL
                                      * (BYTE3(v151)
                                       ^ (0x100000001B3LL
                                        * ((unsigned __int8)v22
                                         ^ (0x100000001B3LL
                                          * ((unsigned __int8)v21
                                           ^ (0x100000001B3LL * ((unsigned __int8)v11 ^ 0xCBF29CE484222325uLL)))))))))) )
                goto LABEL_46;
              v33 = *(_QWORD *)(v33 + 8);
            }
          }
          v34 = qword_1E5DD76F018;
          if ( v33 )
            v34 = v33;
          v35 = *((float *)&v155 + 1);
          if ( v34 != qword_1E5DD76F018 )
          {
LABEL_58:
            v37 = (__int64)dword_1E5DD76C6FC << 6;
            v38 = *(_QWORD *)(v37 + xmmword_1E5DD76E4D0 + 40);
            v39 = *(const void ***)(v38 + 24LL * *(int *)(v37 + xmmword_1E5DD76E4D0 + 8) + 8);
            v40 = *(const void ***)(v38 + 24LL * *(int *)(v37 + xmmword_1E5DD76E4D0 + 8));
            v41 = -1;
            if ( v40 == v39 )
              goto LABEL_183;
            do
            {
              do
                ++v41;
              while ( a1[v41] );
              v42 = (size_t)v40[2];
              v43 = v40;
              if ( (unsigned __int64)v40[3] > 0xF )
                v43 = *v40;
              if ( v42 == v41 && (!v42 || !memcmp(v43, a1, v42)) )
                break;
              v40 += 20;
              v41 = -1;
            }
            while ( v40 != v39 );
            if ( v40 == v39 )
            {
LABEL_183:
              std::string::_Tidy_deallocate((__int64)v154);
              return;
            }
            if ( !*((_BYTE *)v40 + 105) )
              *(_BYTE *)(v34 + 20) = 0;
            v44 = *(_BYTE *)(v34 + 20);
            if ( v44 )
              v35 = *(float *)&dword_1E5DD2FAA50 * 20.0;
            v45 = *(float *)&dword_1E5DD2FABC8;
            v46 = (float)((float)(v35 - *(float *)(v34 + 24)) * *(float *)&dword_1E5DD2FABC8) + *(float *)(v34 + 24);
            *(float *)(v34 + 24) = v46;
            if ( fabs(v46 - v35) < 2.0 )
              *(float *)(v34 + 24) = v35;
            v156 = 0;
            si128 = 0;
            v47 = -1;
            do
              ++v47;
            while ( a1[v47] );
            std::string::string(&v156, a1, v47);
            v48 = sub_1E5DCC2A7F0((void **)&v156, "##child_arrow_animation", 0x17u);
            if ( (unsigned __int64)v48[3] > 0xF )
              v48 = (void **)*v48;
            sub_1E5DCE823F0((unsigned __int8 *)v48, v49, v44, 0.0, 0x3F800000u, v45);
            if ( si128.m128i_i64[1] > 0xFuLL )
            {
              v50 = (void *)v156;
              if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
              {
                v50 = *(void **)(v156 - 8);
                if ( (unsigned __int64)(v156 - (_QWORD)v50 - 8) > 0x1F )
                  invalid_parameter_noinfo_noreturn();
              }
              operator_delete(v50);
            }
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
            LOBYTE(v156) = 0;
            v51 = *(float *)(v34 + 24) + 0.5;
            v52 = (int)v51;
            if ( v51 < 0.0 && (float)v52 != v51 )
              --v52;
            LODWORD(v149) = v155;
            *((float *)&v149 + 1) = (float)v52;
            v53 = qword_1E5DD3EA8C8;
            *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
            v54 = sub_1E5DCDC9E60(*(_QWORD *)(v53 + 16456), a1);
            sub_1E5DCDCD990((const char *)a1, v54, (float *)&v149, 0, 132);
            if ( *((_BYTE *)v40 + 105)
              && (v55 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456),
                  v56 = *(float *)(v55 + 36),
                  *(float *)&v149 = (float)((float)(*(float *)&dword_1E5DD2FAA50 * 34.0) + v14) + *(float *)(v55 + 32),
                  *((float *)&v149 + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 12.0) + v56,
                  *(float *)&v151 = (float)(*(float *)&dword_1E5DD2FAA50 * 13.0) + *(float *)(v55 + 32),
                  *((float *)&v151 + 1) = v56 + 0.0,
                  sub_1E5DCDD4650(&v151, &v149, 1))
              && !sub_1E5DCDD7D70(0, 384) )
            {
              v57 = 1;
              if ( sub_1E5DCDD44B0(0, 0, 0) )
              {
                v152 = 1;
LABEL_92:
                if ( *((_BYTE *)v40 + 124) )
                  *((_BYTE *)v40 + 124) = 0;
                v58 = *(float **)(qword_1E5DD3EA8C8 + 16456);
                v59 = v58[9];
                v60 = v58[8] + v58[10];
                v61 = v59 + v58[11];
                *((float *)v40 + 27) = v58[8];
                *((float *)v40 + 28) = v59;
                *((float *)v40 + 29) = v60;
                *((float *)v40 + 30) = v61;
                if ( a3 )
                {
                  *((_BYTE *)v40 + 126) = 1;
                  if ( v40 + 16 != v154 )
                  {
                    v62 = v154;
                    if ( (unsigned __int64)v154[3] > 0xF )
                      v62 = *v154;
                    sub_1E5DCC2A700((__int64)(v40 + 16), v62, (size_t)v154[2]);
                  }
                }
                if ( !v57
                  && !*(_BYTE *)(v34 + 20)
                  && *((_BYTE *)v40 + 104)
                  && !*((_BYTE *)v40 + 126)
                  && sub_1E5DCDD3420(0)
                  && sub_1E5DCDD44B0(0, 0, 0) )
                {
                  *(_BYTE *)(v24 + 20) = 1;
                  dword_1E5DD76C6F0 = v11;
                }
                v63 = xmmword_1E5DD76E4D0;
                if ( !*(_BYTE *)(v24 + 20) )
                {
                  v64 = dword_1E5DD76C6FC;
LABEL_131:
                  if ( !sub_1E5DCDD4420(0) && *(_BYTE *)(v24 + 20) )
                  {
                    if ( v79 )
                    {
                      LODWORD(v151) = 0;
                      v81 = (__int64)v64 << 6;
                      if ( v80
                         * ((__int64)(*(_QWORD *)(*(_QWORD *)(v63 + v81 + 40) + 24LL * *(int *)(v63 + v81 + 8) + 8)
                                    - *(_QWORD *)(*(_QWORD *)(v63 + v81 + 40) + 24LL * *(int *)(v63 + v81 + 8))) >> 5) )
                      {
                        v82 = 0;
                        v149 = 0;
                        do
                        {
                          v83 = v82 + *(_QWORD *)(*(_QWORD *)(v63 + v81 + 40) + 24LL * *(int *)(v63 + v81 + 8));
                          v84 = -1;
                          do
                            ++v84;
                          while ( a1[v84] );
                          v85 = *(_QWORD *)(v83 + 16);
                          v86 = (const void *)(v82
                                             + *(_QWORD *)(*(_QWORD *)(v63 + v81 + 40) + 24LL * *(int *)(v63 + v81 + 8)));
                          if ( *(_QWORD *)(v83 + 24) > 0xFu )
                            v86 = *(const void **)v83;
                          if ( v85 != v84
                            || v85 && (v87 = memcmp(v86, a1, v85), v82 = v149, v80 = 0xCCCCCCCCCCCCCCCDuLL, v87) )
                          {
                            if ( *(_BYTE *)(v83 + 104) )
                            {
                              if ( !*(_BYTE *)(v83 + 126) )
                              {
                                v88 = *(float *)(qword_1E5DD3EA8C8 + 14676);
                                v89 = *(float *)(qword_1E5DD3EA8C8 + 3656);
                                if ( v89 >= (float)(*(float *)(v83 + 108) - v88) )
                                {
                                  v90 = *(float *)(qword_1E5DD3EA8C8 + 14680);
                                  v91 = *(float *)(qword_1E5DD3EA8C8 + 3660);
                                  if ( v91 >= (float)(*(float *)(v83 + 112) - v90)
                                    && (float)(v88 + *(float *)(v83 + 116)) > v89
                                    && (float)(v90 + *(float *)(v83 + 120)) > v91 )
                                  {
                                    v92 = *((_DWORD *)v40 + 9);
                                    *((_DWORD *)v40 + 9) = *(_DWORD *)(v83 + 36);
                                    *(_DWORD *)(v83 + 36) = v92;
                                    v93 = *((_DWORD *)v40 + 8);
                                    *((_DWORD *)v40 + 8) = *(_DWORD *)(v83 + 32);
                                    *(_DWORD *)(v83 + 32) = v93;
                                    *((_BYTE *)v40 + 124) = 1;
                                    *(_BYTE *)(v83 + 124) = 1;
                                    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(xmmword_1E5DD76E4D0 + v81 + 40)
                                                         + 24LL * *(int *)(xmmword_1E5DD76E4D0 + v81 + 8))
                                             + v82
                                             + 125) = 0;
                                    v63 = xmmword_1E5DD76E4D0;
                                  }
                                }
                              }
                            }
                          }
                          LODWORD(v151) = v151 + 1;
                          v82 += 160;
                          v149 = v82;
                        }
                        while ( (int)v151 < v80
                                          * ((__int64)(*(_QWORD *)(*(_QWORD *)(v63 + v81 + 40)
                                                                 + 24LL * *(int *)(v63 + v81 + 8)
                                                                 + 8)
                                                     - *(_QWORD *)(*(_QWORD *)(v63 + v81 + 40)
                                                                 + 24LL * *(int *)(v63 + v81 + 8))) >> 5) );
                      }
                    }
                    *(_BYTE *)(v24 + 20) = 0;
                    dword_1E5DD76C6F0 = 0;
                  }
                  if ( v152 && *((_BYTE *)v40 + 105) )
                    *(_BYTE *)(v34 + 20) = *(_BYTE *)(v34 + 20) == 0;
                  v94 = qword_1E5DD3EA8C8;
                  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
                  v95 = *(float **)(v94 + 16456);
                  v153 = *(__m128 *)(v94 + 14900);
                  v153.m128_f32[3] = _mm_shuffle_ps(v153, v153, 255).m128_f32[0] * *(float *)(v94 + 14576);
                  v96 = v95[8];
                  v97 = v95[9];
                  *(float *)&v149 = v96 + v95[10];
                  *((float *)&v149 + 1) = v97 + v95[11];
                  *(float *)&v151 = v96 + 0.0;
                  *((float *)&v151 + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 6.0) + v97;
                  v98 = sub_1E5DCDC7170(v153.m128_f32);
                  sub_1E5DCDF9FB0(*(_QWORD *)(v100 + 664), (int *)&v151, (int *)&v149, v98, *(float *)(v99 + 14620), 0);
                  v101 = qword_1E5DD3EA8C8;
                  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
                  v102 = *(float **)(v101 + 16456);
                  v103 = 372;
                  if ( *(_BYTE *)(v24 + 20) )
                    v103 = 228;
                  v153 = *(__m128 *)(v103 + v101 + 14576);
                  v153.m128_f32[3] = _mm_shuffle_ps(v153, v153, 255).m128_f32[0] * *(float *)(v101 + 14576);
                  v104 = v102[8];
                  v105 = v102[9];
                  *(float *)&v149 = v104 + v102[10];
                  *((float *)&v149 + 1) = v105 + v102[11];
                  *(float *)&v151 = v104 + 0.0;
                  *((float *)&v151 + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 6.0) + v105;
                  v106 = sub_1E5DCDC7170(v153.m128_f32);
                  sub_1E5DCDF9EB0(
                    *(_QWORD *)(v108 + 664),
                    (float *)&v151,
                    (float *)&v149,
                    v106,
                    *(float *)(v107 + 14620),
                    0,
                    1.0);
                  if ( *((_BYTE *)v40 + 125) && *((_BYTE *)v40 + 104) && !*((_BYTE *)v40 + 126) )
                  {
                    v109 = qword_1E5DD3EA8C8;
                    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
                    v110 = *(float **)(v109 + 16456);
                    v153 = *(__m128 *)(v109 + 14804);
                    v153.m128_f32[3] = _mm_shuffle_ps(v153, v153, 255).m128_f32[0] * *(float *)(v109 + 14576);
                    v111 = v110[8];
                    v112 = v110[9];
                    *(float *)&v149 = v111 + v110[10];
                    *((float *)&v149 + 1) = v112 + v110[11];
                    *(float *)&v151 = v111 + 0.0;
                    *((float *)&v151 + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 6.0) + v112;
                    v113 = sub_1E5DCDC7170(v153.m128_f32);
                    sub_1E5DCDF9EB0(
                      *(_QWORD *)(v115 + 664),
                      (float *)&v151,
                      (float *)&v149,
                      v113,
                      *(float *)(v114 + 14620),
                      0,
                      1.0);
                  }
                  v116 = qword_1E5DD3EA8C8;
                  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
                  v117 = *(_QWORD *)(v116 + 16456);
                  v153 = *(__m128 *)(v116 + 14900);
                  v153.m128_f32[3] = _mm_shuffle_ps(v153, v153, 255).m128_f32[0] * *(float *)(v116 + 14576);
                  *(float *)&v149 = (float)((float)(*(float *)&dword_1E5DD2FAA50 * 34.0) + v14) + *(float *)(v117 + 32);
                  *((float *)&v149 + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 6.0) + *(float *)(v117 + 36);
                  *(float *)&v151 = (float)(*(float *)&dword_1E5DD2FAA50 * 13.0) + *(float *)(v117 + 32);
                  HIDWORD(v151) = HIDWORD(v149);
                  v118 = sub_1E5DCDC7170(v153.m128_f32);
                  sub_1E5DCDF9D50(*(_QWORD *)(v119 + 664), (float *)&v151, (float *)&v149, v118, 1.0);
                  v120 = qword_1E5DD3EA8C8;
                  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
                  v121 = a1;
                  if ( a1 != (unsigned __int8 *)-1LL )
                  {
                    do
                    {
                      if ( !*v121 )
                        break;
                      v122 = v121 + 1;
                      if ( *v121 == 35 && *v122 == 35 )
                        break;
                      ++v121;
                    }
                    while ( v122 != (_BYTE *)-1LL );
                  }
                  v153 = *(__m128 *)(v120 + 14820);
                  v153.m128_f32[3] = _mm_shuffle_ps(v153, v153, 255).m128_f32[0] * *(float *)(v120 + 14576);
                  v126 = sub_1E5DCDC7170(v153.m128_f32);
                  v127 = *(_QWORD *)(v124 + 16456);
                  v128 = (__m128)(unsigned int)dword_1E5DD2FAA50;
                  *(float *)&v149 = (float)(*(float *)&dword_1E5DD2FAA50 * 18.0) + *(float *)(v127 + 32);
                  *((float *)&v149 + 1) = *(float *)(v127 + 36) + 0.0;
                  if ( (v126 & 0xFF000000) != 0 )
                  {
                    if ( !v123 )
                    {
                      v129 = -1;
                      do
                        ++v129;
                      while ( a1[v129] );
                      v123 = (unsigned __int64)&a1[v129];
                    }
                    if ( a1 != (unsigned __int8 *)v123 )
                    {
                      v130 = *(_QWORD *)(v125 + 56);
                      v153 = *(__m128 *)(v125 + 136);
                      sub_1E5DCDFF2D0(
                        *(_QWORD *)(v130 + 8),
                        (int *)v125,
                        *(float *)(v130 + 16),
                        (float *)&v149,
                        v126,
                        v153.m128_f32,
                        a1,
                        v123,
                        0.0,
                        0);
                      v128 = (__m128)(unsigned int)dword_1E5DD2FAA50;
                      v124 = qword_1E5DD3EA8C8;
                    }
                  }
                  *(_BYTE *)(*(_QWORD *)(v124 + 16456) + 184LL) = 1;
                  v131 = *(_QWORD *)(v124 + 16456);
                  dword_1E5DD3EA8E8 = *(_DWORD *)(*(_QWORD *)(v131 + 664) + 32LL);
                  v153 = *(__m128 *)(v124 + 14836);
                  v153.m128_f32[3] = _mm_shuffle_ps(v153, v153, 255).m128_f32[0] * *(float *)(v124 + 14576);
                  v132 = v128;
                  v132.m128_f32[0] = (float)((float)(v128.m128_f32[0] * 23.0) + v14) + *(float *)(v131 + 32);
                  v133 = v128;
                  v133.m128_f32[0] = (float)(v128.m128_f32[0] * 2.0) + *(float *)(v131 + 36);
                  *(_BYTE *)(v131 + 184) = 1;
                  v134 = sub_1E5DCDC7170(v153.m128_f32);
                  sub_1E5DCDFF9B0(
                    *(_QWORD *)(*(_QWORD *)(v135 + 16456) + 664LL),
                    _mm_unpacklo_ps(v132, v133).m128_u64[0],
                    v134,
                    1,
                    v128.m128_f32[0] * 8.5);
                  v136 = (__int64 *)sub_1E5DCE92170(v153.m128_f32);
                  sub_1E5DCE92310(v137, *v136);
                  v132.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 7.0;
                  v133.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 10.0;
                  v138 = qword_1E5DD3EA8C8;
                  LODWORD(v149) = 2;
                  HIDWORD(v149) = *(_DWORD *)(qword_1E5DD3EA8C8 + 14584);
                  v150 = *(_DWORD *)(qword_1E5DD3EA8C8 + 14588);
                  sub_1E5DCDDEFD0((int *)(qword_1E5DD3EA8C8 + 19072), (__int64)&v149);
                  *(_DWORD *)(v138 + 14584) = v133.m128_i32[0];
                  *(_DWORD *)(v138 + 14588) = v132.m128_i32[0];
                  v133.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 8.0;
                  v139 = qword_1E5DD3EA8C8;
                  LODWORD(v149) = 14;
                  HIDWORD(v149) = *(_DWORD *)(qword_1E5DD3EA8C8 + 14652);
                  v150 = *(_DWORD *)(qword_1E5DD3EA8C8 + 14656);
                  sub_1E5DCDDEFD0((int *)(qword_1E5DD3EA8C8 + 19072), (__int64)&v149);
                  *(_DWORD *)(v139 + 14652) = v133.m128_i32[0];
                  *(_DWORD *)(v139 + 14656) = v133.m128_i32[0];
                  v140 = *(float *)&dword_1E5DD2FAA50 * 13.0;
                  v141 = qword_1E5DD3EA8C8;
                  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
                  v142 = *(_QWORD *)(v141 + 16456);
                  v143 = (float)(*(float *)(v142 + 36) - *(float *)(v142 + 136)) + v140;
                  *(float *)(v142 + 256) = (float)(*(float *)(v142 + 32) - *(float *)(v142 + 132)) + 0.0;
                  *(float *)(v142 + 260) = v143;
                  *(_BYTE *)(v142 + 321) = 1;
                  v144 = 136;
                  if ( *(_BYTE *)(v34 + 20) )
                    v144 = 152;
                  v145 = *(_QWORD *)(v141 + 16456);
                  *(float *)&v149 = *(float *)(v145 + 40) - 0.0;
                  *((float *)&v149 + 1) = *(float *)(v145 + 44) - v140;
                  v156 = 0;
                  si128 = 0;
                  v146 = -1;
                  do
                    ++v146;
                  while ( a1[v146] );
                  std::string::string(&v156, a1, v146);
                  v147 = sub_1E5DCC2A7F0((void **)&v156, "##content", 9u);
                  if ( (unsigned __int64)v147[3] > 0xF )
                    v147 = (void **)*v147;
                  sub_1E5DCDCDBE0((unsigned __int8 *)v147, (float *)&v149, 1, v144);
                  if ( si128.m128i_i64[1] > 0xFuLL )
                  {
                    v148 = (void *)v156;
                    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
                    {
                      v148 = *(void **)(v156 - 8);
                      if ( (unsigned __int64)(v156 - (_QWORD)v148 - 8) > 0x1F )
                        invalid_parameter_noinfo_noreturn();
                    }
                    operator_delete(v148);
                  }
                  goto LABEL_183;
                }
                v64 = dword_1E5DD76C6FC;
                v65 = (__int64)dword_1E5DD76C6FC << 6;
                v66 = *(_QWORD *)(v65 + xmmword_1E5DD76E4D0 + 40);
                v67 = *(_QWORD *)(v66 + 24LL * *(int *)(v65 + xmmword_1E5DD76E4D0 + 8) + 8);
                v68 = *(_QWORD *)(v66 + 24LL * *(int *)(v65 + xmmword_1E5DD76E4D0 + 8));
                if ( v68 != v67 )
                {
                  do
                  {
                    *(_BYTE *)(v68 + 125) = 0;
                    v68 += 160;
                  }
                  while ( v68 != v67 );
                  v63 = xmmword_1E5DD76E4D0;
                }
                for ( i = 0; ; i = v151 + 1 )
                {
                  LODWORD(v151) = i;
                  v70 = (__int64)v64 << 6;
                  v71 = *(_QWORD *)(v70 + v63 + 40);
                  v72 = *(_QWORD *)(v71 + 24LL * *(int *)(v70 + v63 + 8));
                  if ( i >= 0xCCCCCCCCCCCCCCCDuLL * ((*(_QWORD *)(v71 + 24LL * *(int *)(v70 + v63 + 8) + 8) - v72) >> 5) )
                    goto LABEL_131;
                  v73 = (const void **)(v72 + 160LL * i);
                  v74 = -1;
                  do
                    ++v74;
                  while ( a1[v74] );
                  v75 = (size_t)v73[2];
                  v76 = v73;
                  v77 = (unsigned __int64)v73[3];
                  if ( v77 > 0xF )
                    v76 = *v73;
                  if ( v75 == v74 )
                  {
                    if ( !v75 || !memcmp(v76, a1, v75) )
                      continue;
                    v77 = (unsigned __int64)v73[3];
                  }
                  if ( !*((_BYTE *)v73 + 124) && *((_BYTE *)v73 + 104) && !*((_BYTE *)v73 + 126) )
                  {
                    v78 = (unsigned __int8 *)v73;
                    if ( v77 > 0xF )
                      v78 = (unsigned __int8 *)*v73;
                    if ( dword_1E5DD76C6F0 != (unsigned int)sub_1E5DCDC9E60(v153.m128_i64[0], v78)
                      && sub_1E5DCDD4650((const void **)((char *)v73 + 108), (const void **)((char *)v73 + 116), 0) )
                    {
                      v64 = dword_1E5DD76C6FC;
                      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(((__int64)dword_1E5DD76C6FC << 6) + xmmword_1E5DD76E4D0 + 40)
                                           + 24LL
                                           * *(int *)(((__int64)dword_1E5DD76C6FC << 6) + xmmword_1E5DD76E4D0 + 8))
                               + 160LL * (int)v151
                               + 125) = 1;
                      v63 = xmmword_1E5DD76E4D0;
                      goto LABEL_131;
                    }
                    v64 = dword_1E5DD76C6FC;
                    v63 = xmmword_1E5DD76E4D0;
                  }
                }
              }
            }
            else
            {
              v57 = 0;
            }
            v152 = 0;
            goto LABEL_92;
          }
          LODWORD(v149) = v11;
          BYTE4(v149) = 0;
          *(_WORD *)((char *)&v149 + 5) = *(_WORD *)((char *)&v154 + 1);
          HIBYTE(v149) = BYTE3(v154);
          v150 = HIDWORD(v155);
          sub_1E5DCEE62E0(v32, &v156, &v149);
          v36 = *(_QWORD *)(qword_1E5DD76F028
                          + 16
                          * (qword_1E5DD76F040
                           & (0x100000001B3LL
                            * (v31
                             ^ (0x100000001B3LL
                              * (BYTE2(v151)
                               ^ (0x100000001B3LL
                                * ((unsigned __int8)v21
                                 ^ (0x100000001B3LL * ((unsigned __int8)v11 ^ 0xCBF29CE484222325uLL)))))))))
                          + 8);
          v34 = qword_1E5DD76F018;
          if ( v36 != qword_1E5DD76F018 )
          {
            if ( v11 == *(_DWORD *)(v36 + 16) )
              goto LABEL_56;
            while ( v36 != *(_QWORD *)(qword_1E5DD76F028
                                     + 16
                                     * (qword_1E5DD76F040
                                      & (0x100000001B3LL
                                       * (v31
                                        ^ (0x100000001B3LL
                                         * (BYTE2(v151)
                                          ^ (0x100000001B3LL
                                           * ((unsigned __int8)v21
                                            ^ (0x100000001B3LL * ((unsigned __int8)v11 ^ 0xCBF29CE484222325uLL)))))))))) )
            {
              v36 = *(_QWORD *)(v36 + 8);
              if ( v11 == *(_DWORD *)(v36 + 16) )
                goto LABEL_56;
            }
          }
          v36 = 0;
LABEL_56:
          if ( v36 )
            v34 = v36;
          goto LABEL_58;
        }
        LODWORD(v149) = v11;
        BYTE4(v149) = 0;
        sub_1E5DCEE65B0(
          2
        * (qword_1E5DD76F0C0
         & (0x100000001B3LL
          * (BYTE3(v151)
           ^ (0x100000001B3LL
            * (BYTE2(v151)
             ^ (0x100000001B3LL * (BYTE1(v151) ^ (0x100000001B3LL * ((unsigned __int8)v11 ^ 0xCBF29CE484222325uLL))))))))),
          &v156,
          &v149);
        v25 = *(_QWORD *)(qword_1E5DD76F0A8
                        + 16
                        * (qword_1E5DD76F0C0
                         & (0x100000001B3LL
                          * (BYTE3(v151)
                           ^ (0x100000001B3LL
                            * (v22
                             ^ (0x100000001B3LL
                              * (v21 ^ (0x100000001B3LL * ((unsigned __int8)v11 ^ 0xCBF29CE484222325uLL)))))))))
                        + 8);
        v24 = qword_1E5DD76F098;
        if ( v25 != qword_1E5DD76F098 )
        {
          if ( v11 == *(_DWORD *)(v25 + 16) )
            goto LABEL_34;
          while ( v25 != *(_QWORD *)(qword_1E5DD76F0A8
                                   + 16
                                   * (qword_1E5DD76F0C0
                                    & (0x100000001B3LL
                                     * (BYTE3(v151)
                                      ^ (0x100000001B3LL
                                       * (v22
                                        ^ (0x100000001B3LL
                                         * (v21 ^ (0x100000001B3LL * ((unsigned __int8)v11 ^ 0xCBF29CE484222325uLL)))))))))) )
          {
            v25 = *(_QWORD *)(v25 + 8);
            if ( v11 == *(_DWORD *)(v25 + 16) )
              goto LABEL_34;
          }
        }
        v25 = 0;
LABEL_34:
        if ( v25 )
          v24 = v25;
        goto LABEL_36;
      }
    }
    std::string::_Tidy_deallocate((__int64)a4);
  }
}

