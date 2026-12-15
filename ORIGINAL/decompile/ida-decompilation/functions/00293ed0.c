// RVA 0x293ED0  EA 0x1E5DCE93ED0  size 5621
// name sub_1E5DCE93ED0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE93ED0(unsigned __int8 *a1, __int64 a2, char a3, __int64 *a4)
{
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // rax
  int v9; // r8d
  __int64 v10; // rcx
  __int64 v11; // r9
  int v12; // r12d
  unsigned __int8 *v13; // rcx
  _BYTE *v14; // rax
  float v15; // xmm13_4
  __int64 v16; // r14
  _QWORD *v17; // rdi
  __int64 v18; // rcx
  _QWORD *v19; // rbx
  __int64 v20; // r8
  _QWORD *v21; // rax
  __int64 v22; // rbx
  __int64 v23; // rdi
  __int64 v24; // rax
  __int64 v25; // rsi
  __int64 v26; // rax
  _QWORD *v27; // rdi
  __int64 v28; // rcx
  _QWORD *v29; // rbx
  __int64 v30; // r8
  _QWORD *v31; // rax
  __int64 v32; // r14
  unsigned __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rdi
  float v36; // xmm6_4
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rbx
  __int64 *v40; // r14
  __int64 *v41; // rbx
  __int64 v42; // rax
  __int64 v43; // r8
  __int64 *v44; // rcx
  char v45; // r14
  float v46; // xmm7_4
  float v47; // xmm1_4
  unsigned __int64 v48; // r8
  unsigned __int64 *v49; // rax
  int v50; // edx
  void *v51; // rcx
  float v52; // xmm1_4
  int v53; // eax
  __int64 v54; // rcx
  int v55; // eax
  __int64 v56; // rcx
  float v57; // xmm3_4
  char v58; // r14
  float *v59; // rcx
  float v60; // xmm2_4
  float v61; // xmm1_4
  float v62; // xmm0_4
  _QWORD *v63; // rdx
  __int64 v64; // r12
  int v65; // r13d
  __int64 v66; // rdx
  __int64 v67; // rax
  __int64 v68; // r8
  __int64 v69; // rdx
  int i; // r8d
  __int64 v71; // rcx
  __int64 v72; // rax
  __int64 v73; // r9
  __int64 *v74; // r14
  __int64 v75; // rax
  __int64 v76; // r8
  __int64 *v77; // rcx
  unsigned __int64 v78; // r9
  unsigned __int8 *v79; // rdx
  char v80; // r10
  unsigned __int64 v81; // r11
  __int64 v82; // r13
  __int64 v83; // r9
  __int64 *v84; // r14
  __int64 v85; // rax
  __int64 v86; // r8
  __int64 v87; // rcx
  int v88; // eax
  float v89; // xmm1_4
  float v90; // xmm4_4
  float v91; // xmm0_4
  float v92; // xmm3_4
  int v93; // ecx
  int v94; // ecx
  __int64 v95; // r8
  float *v96; // r10
  float v97; // xmm2_4
  float v98; // xmm3_4
  int v99; // eax
  __int64 v100; // r8
  __int64 v101; // r10
  __int64 v102; // r8
  float *v103; // r10
  __int64 v104; // rax
  float v105; // xmm2_4
  float v106; // xmm3_4
  int v107; // eax
  __int64 v108; // r8
  __int64 v109; // r10
  __int64 v110; // r8
  float *v111; // r10
  float v112; // xmm2_4
  float v113; // xmm3_4
  int v114; // eax
  __int64 v115; // r8
  __int64 v116; // r10
  __int64 v117; // rcx
  __int64 v118; // r10
  int v119; // eax
  __int64 v120; // r10
  __int64 v121; // r9
  unsigned __int8 *v122; // r8
  _BYTE *v123; // rax
  unsigned __int64 v124; // r8
  __int64 v125; // r9
  __int64 v126; // r10
  int v127; // r11d
  __int64 v128; // rcx
  __m128 v129; // xmm8
  __int64 v130; // rax
  __int64 v131; // rcx
  __int64 v132; // rdx
  __m128 v133; // xmm7
  __m128 v134; // xmm6
  int v135; // eax
  __int64 v136; // r9
  __int64 *v137; // rax
  __int64 v138; // rcx
  __int64 v139; // rbx
  __int64 v140; // rbx
  float v141; // xmm2_4
  __int64 v142; // rcx
  __int64 v143; // rax
  float v144; // xmm1_4
  int v145; // ebx
  __int64 v146; // rax
  unsigned __int64 v147; // rax
  unsigned __int64 *v148; // rax
  void *v149; // rcx
  __int64 v150; // [rsp+50h] [rbp-128h] BYREF
  int v151; // [rsp+58h] [rbp-120h]
  __int64 v152; // [rsp+60h] [rbp-118h] BYREF
  char v153; // [rsp+68h] [rbp-110h]
  __m128 v154; // [rsp+70h] [rbp-108h] BYREF
  __int64 *v155; // [rsp+80h] [rbp-F8h]
  __int64 v156; // [rsp+88h] [rbp-F0h]
  __int128 v157; // [rsp+90h] [rbp-E8h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-D8h]

  v155 = a4;
  v156 = a2;
  if ( dword_1E5DD76C6FC < 0
    || dword_1E5DD76C6FC >= (int)((__int64)(*((_QWORD *)&xmmword_1E5DD76E4D0 + 1) - xmmword_1E5DD76E4D0) >> 6) )
  {
    sub_1E5DCC10CE0((__int64)a4);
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
        v154.m128_u64[0] = *(_QWORD *)(v10 + 16456);
        v12 = sub_1E5DCDC9E60(v154.m128_i64[0], a1);
        LODWORD(v152) = v12;
        v13 = a1;
        if ( a1 != (unsigned __int8 *)-1LL )
        {
          do
          {
            if ( !*v13 )
              break;
            v14 = v13 + 1;
            if ( *v13 == 35 && *v14 == 35 )
              break;
            ++v13;
          }
          while ( v14 != (_BYTE *)-1LL );
        }
        if ( a1 == v13 )
        {
          v15 = 0.0;
        }
        else
        {
          sub_1E5DCDFF070(
            *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
            (float *)&v150,
            *(float *)(qword_1E5DD3EA8C8 + 15744),
            3.4028235e38,
            -1.0,
            a1,
            (unsigned __int64)v13,
            nullptr);
          v15 = (float)(int)(float)(*(float *)&v150 + 0.99998999);
        }
        v16 = (unsigned int)TlsIndex;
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
            v17 = (_QWORD *)sub_1E5DD09BEE4(24);
            *v17 = v17;
            v17[1] = v17;
            qword_1E5DD76F098 = (__int64)v17;
            qword_1E5DD76F0A8 = 0;
            xmmword_1E5DD76F0B0 = 0;
            qword_1E5DD76F0C0 = 7;
            qword_1E5DD76F0C8 = 8;
            dword_1E5DD76F090 = 1065353216;
            v19 = (_QWORD *)sub_1E5DD09BEE4(128);
            v20 = (*((_QWORD *)&xmmword_1E5DD76F0B0 + 1) - qword_1E5DD76F0A8) >> 3;
            if ( v20 )
              sub_1E5DCC11350(v18, (void *)qword_1E5DD76F0A8, v20);
            qword_1E5DD76F0A8 = (__int64)v19;
            v21 = v19 + 16;
            *(_QWORD *)&xmmword_1E5DD76F0B0 = v19 + 16;
            *((_QWORD *)&xmmword_1E5DD76F0B0 + 1) = v19 + 16;
            do
              *v19++ = v17;
            while ( v19 != v21 );
            sub_1E5DD09C278(sub_1E5DD18C7E0);
            sub_1E5DD09BDFC(&dword_1E5DD76F070);
          }
        }
        v22 = BYTE1(v152);
        v23 = BYTE2(v152);
        v24 = *(_QWORD *)(qword_1E5DD76F0A8
                        + 16
                        * (qword_1E5DD76F0C0
                         & (0x100000001B3LL
                          * (BYTE3(v152)
                           ^ (0x100000001B3LL
                            * (BYTE2(v152)
                             ^ (0x100000001B3LL
                              * (BYTE1(v152) ^ (0x100000001B3LL * ((unsigned __int8)v12 ^ 0xCBF29CE484222325uLL)))))))))
                        + 8);
        if ( v24 == qword_1E5DD76F098 )
        {
LABEL_24:
          v24 = 0;
        }
        else
        {
          while ( v12 != *(_DWORD *)(v24 + 16) )
          {
            if ( v24 == *(_QWORD *)(qword_1E5DD76F0A8
                                  + 16
                                  * (qword_1E5DD76F0C0
                                   & (0x100000001B3LL
                                    * (BYTE3(v152)
                                     ^ (0x100000001B3LL
                                      * (BYTE2(v152)
                                       ^ (0x100000001B3LL
                                        * (BYTE1(v152)
                                         ^ (0x100000001B3LL * ((unsigned __int8)v12 ^ 0xCBF29CE484222325uLL)))))))))) )
              goto LABEL_24;
            v24 = *(_QWORD *)(v24 + 8);
          }
        }
        v25 = qword_1E5DD76F098;
        if ( v24 )
          v25 = v24;
        if ( v25 != qword_1E5DD76F098 )
        {
LABEL_36:
          if ( dword_1E5DD76F0D0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v16) + 16LL) )
          {
            sub_1E5DD09BE68(&dword_1E5DD76F0D0);
            if ( dword_1E5DD76F0D0 == -1 )
            {
              dword_1E5DD76F010 = 0;
              qword_1E5DD76F018 = 0;
              qword_1E5DD76F020 = 0;
              v27 = (_QWORD *)sub_1E5DD09BEE4(32);
              *v27 = v27;
              v27[1] = v27;
              qword_1E5DD76F018 = (__int64)v27;
              qword_1E5DD76F028 = 0;
              xmmword_1E5DD76F030 = 0;
              qword_1E5DD76F040 = 7;
              qword_1E5DD76F048 = 8;
              dword_1E5DD76F010 = 1065353216;
              v29 = (_QWORD *)sub_1E5DD09BEE4(128);
              v30 = (*((_QWORD *)&xmmword_1E5DD76F030 + 1) - qword_1E5DD76F028) >> 3;
              if ( v30 )
                sub_1E5DCC11350(v28, (void *)qword_1E5DD76F028, v30);
              qword_1E5DD76F028 = (__int64)v29;
              v31 = v29 + 16;
              *(_QWORD *)&xmmword_1E5DD76F030 = v29 + 16;
              *((_QWORD *)&xmmword_1E5DD76F030 + 1) = v29 + 16;
              do
                *v29++ = v27;
              while ( v29 != v31 );
              sub_1E5DD09C278(sub_1E5DD18C7C0);
              sub_1E5DD09BDFC(&dword_1E5DD76F0D0);
              LOBYTE(v22) = BYTE1(v152);
              LOBYTE(v23) = BYTE2(v152);
            }
          }
          v32 = BYTE3(v152);
          v33 = 2
              * (qword_1E5DD76F040
               & (0x100000001B3LL
                * (BYTE3(v152)
                 ^ (0x100000001B3LL
                  * ((unsigned __int8)v23
                   ^ (0x100000001B3LL
                    * ((unsigned __int8)v22 ^ (0x100000001B3LL * ((unsigned __int8)v12 ^ 0xCBF29CE484222325uLL)))))))));
          v34 = *(_QWORD *)(qword_1E5DD76F028
                          + 16
                          * (qword_1E5DD76F040
                           & (0x100000001B3LL
                            * (BYTE3(v152)
                             ^ (0x100000001B3LL
                              * ((unsigned __int8)v23
                               ^ (0x100000001B3LL
                                * ((unsigned __int8)v22
                                 ^ (0x100000001B3LL * ((unsigned __int8)v12 ^ 0xCBF29CE484222325uLL)))))))))
                          + 8);
          if ( v34 == qword_1E5DD76F018 )
          {
LABEL_46:
            v34 = 0;
          }
          else
          {
            while ( v12 != *(_DWORD *)(v34 + 16) )
            {
              if ( v34 == *(_QWORD *)(qword_1E5DD76F028
                                    + 16
                                    * (qword_1E5DD76F040
                                     & (0x100000001B3LL
                                      * (BYTE3(v152)
                                       ^ (0x100000001B3LL
                                        * ((unsigned __int8)v23
                                         ^ (0x100000001B3LL
                                          * ((unsigned __int8)v22
                                           ^ (0x100000001B3LL * ((unsigned __int8)v12 ^ 0xCBF29CE484222325uLL)))))))))) )
                goto LABEL_46;
              v34 = *(_QWORD *)(v34 + 8);
            }
          }
          v35 = qword_1E5DD76F018;
          if ( v34 )
            v35 = v34;
          v36 = *((float *)&v156 + 1);
          if ( v35 != qword_1E5DD76F018 )
          {
LABEL_58:
            v38 = (__int64)dword_1E5DD76C6FC << 6;
            v39 = *(_QWORD *)(v38 + xmmword_1E5DD76E4D0 + 40);
            v40 = *(__int64 **)(v39 + 24LL * *(int *)(v38 + xmmword_1E5DD76E4D0 + 8) + 8);
            v41 = *(__int64 **)(v39 + 24LL * *(int *)(v38 + xmmword_1E5DD76E4D0 + 8));
            v42 = -1;
            if ( v41 == v40 )
              goto LABEL_183;
            do
            {
              do
                ++v42;
              while ( a1[v42] );
              v43 = v41[2];
              v44 = v41;
              if ( (unsigned __int64)v41[3] > 0xF )
                v44 = (__int64 *)*v41;
              if ( v43 == v42 && (!v43 || !(unsigned int)sub_1E5DD16BBF0(v44, a1, v43, v11)) )
                break;
              v41 += 20;
              v42 = -1;
            }
            while ( v41 != v40 );
            if ( v41 == v40 )
            {
LABEL_183:
              sub_1E5DCC10CE0((__int64)v155);
              return;
            }
            if ( !*((_BYTE *)v41 + 105) )
              *(_BYTE *)(v35 + 20) = 0;
            v45 = *(_BYTE *)(v35 + 20);
            if ( v45 )
              v36 = *(float *)&dword_1E5DD2FAA50 * 20.0;
            v46 = *(float *)&dword_1E5DD2FABC8;
            v47 = (float)((float)(v36 - *(float *)(v35 + 24)) * *(float *)&dword_1E5DD2FABC8) + *(float *)(v35 + 24);
            *(float *)(v35 + 24) = v47;
            if ( fabs(v47 - v36) < 2.0 )
              *(float *)(v35 + 24) = v36;
            v157 = 0;
            si128 = 0;
            v48 = -1;
            do
              ++v48;
            while ( a1[v48] );
            sub_1E5DCC0CA90((__int64 *)&v157, (__int64)a1, v48);
            v49 = sub_1E5DCC2A7F0((unsigned __int64 *)&v157, (__int64)"##child_arrow_animation", 0x17u);
            if ( v49[3] > 0xF )
              v49 = (unsigned __int64 *)*v49;
            sub_1E5DCE823F0((unsigned __int8 *)v49, v50, v45, 0.0, 0x3F800000u, v46);
            if ( si128.m128i_i64[1] > 0xFuLL )
            {
              v51 = (void *)v157;
              if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
              {
                v51 = *(void **)(v157 - 8);
                if ( (unsigned __int64)(v157 - (_QWORD)v51 - 8) > 0x1F )
                {
                  sub_1E5DD0C2024(0, 0, 0, 0, 0);
                  __debugbreak();
                }
              }
              sub_1E5DD09C290(v51);
            }
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
            LOBYTE(v157) = 0;
            v52 = *(float *)(v35 + 24) + 0.5;
            v53 = (int)v52;
            if ( v52 < 0.0 && (float)v53 != v52 )
              --v53;
            LODWORD(v150) = v156;
            *((float *)&v150 + 1) = (float)v53;
            v54 = qword_1E5DD3EA8C8;
            *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
            v55 = sub_1E5DCDC9E60(*(_QWORD *)(v54 + 16456), a1);
            sub_1E5DCDCD990((const char *)a1, v55, (float *)&v150, 0, 132);
            if ( *((_BYTE *)v41 + 105)
              && (v56 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456),
                  v57 = *(float *)(v56 + 36),
                  *(float *)&v150 = (float)((float)(*(float *)&dword_1E5DD2FAA50 * 34.0) + v15) + *(float *)(v56 + 32),
                  *((float *)&v150 + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 12.0) + v57,
                  *(float *)&v152 = (float)(*(float *)&dword_1E5DD2FAA50 * 13.0) + *(float *)(v56 + 32),
                  *((float *)&v152 + 1) = v57 + 0.0,
                  sub_1E5DCDD4650(&v152, &v150, 1))
              && !sub_1E5DCDD7D70(0, 384) )
            {
              v58 = 1;
              if ( sub_1E5DCDD44B0(0, 0, 0) )
              {
                v153 = 1;
LABEL_92:
                if ( *((_BYTE *)v41 + 124) )
                  *((_BYTE *)v41 + 124) = 0;
                v59 = *(float **)(qword_1E5DD3EA8C8 + 16456);
                v60 = v59[9];
                v61 = v59[8] + v59[10];
                v62 = v60 + v59[11];
                *((float *)v41 + 27) = v59[8];
                *((float *)v41 + 28) = v60;
                *((float *)v41 + 29) = v61;
                *((float *)v41 + 30) = v62;
                if ( a3 )
                {
                  *((_BYTE *)v41 + 126) = 1;
                  if ( v41 + 16 != v155 )
                  {
                    v63 = v155;
                    if ( (unsigned __int64)v155[3] > 0xF )
                      v63 = (_QWORD *)*v155;
                    sub_1E5DCC2A700((__int64)(v41 + 16), (__int64)v63, v155[2]);
                  }
                }
                if ( !v58
                  && !*(_BYTE *)(v35 + 20)
                  && *((_BYTE *)v41 + 104)
                  && !*((_BYTE *)v41 + 126)
                  && sub_1E5DCDD3420(0)
                  && sub_1E5DCDD44B0(0, 0, 0) )
                {
                  *(_BYTE *)(v25 + 20) = 1;
                  dword_1E5DD76C6F0 = v12;
                }
                v64 = xmmword_1E5DD76E4D0;
                if ( !*(_BYTE *)(v25 + 20) )
                {
                  v65 = dword_1E5DD76C6FC;
LABEL_131:
                  if ( !sub_1E5DCDD4420(0) && *(_BYTE *)(v25 + 20) )
                  {
                    if ( v80 )
                    {
                      LODWORD(v152) = 0;
                      v82 = (__int64)v65 << 6;
                      if ( v81
                         * ((__int64)(*(_QWORD *)(*(_QWORD *)(v64 + v82 + 40) + 24LL * *(int *)(v64 + v82 + 8) + 8)
                                    - *(_QWORD *)(*(_QWORD *)(v64 + v82 + 40) + 24LL * *(int *)(v64 + v82 + 8))) >> 5) )
                      {
                        v83 = 0;
                        v150 = 0;
                        do
                        {
                          v84 = (__int64 *)(v83
                                          + *(_QWORD *)(*(_QWORD *)(v64 + v82 + 40) + 24LL * *(int *)(v64 + v82 + 8)));
                          v85 = -1;
                          do
                            ++v85;
                          while ( a1[v85] );
                          v86 = v84[2];
                          v87 = v83 + *(_QWORD *)(*(_QWORD *)(v64 + v82 + 40) + 24LL * *(int *)(v64 + v82 + 8));
                          if ( (unsigned __int64)v84[3] > 0xF )
                            v87 = *v84;
                          if ( v86 != v85
                            || v86
                            && (v88 = sub_1E5DD16BBF0(v87, a1, v86, v83), v83 = v150, v81 = 0xCCCCCCCCCCCCCCCDuLL, v88) )
                          {
                            if ( *((_BYTE *)v84 + 104) )
                            {
                              if ( !*((_BYTE *)v84 + 126) )
                              {
                                v89 = *(float *)(qword_1E5DD3EA8C8 + 14676);
                                v90 = *(float *)(qword_1E5DD3EA8C8 + 3656);
                                if ( v90 >= (float)(*((float *)v84 + 27) - v89) )
                                {
                                  v91 = *(float *)(qword_1E5DD3EA8C8 + 14680);
                                  v92 = *(float *)(qword_1E5DD3EA8C8 + 3660);
                                  if ( v92 >= (float)(*((float *)v84 + 28) - v91)
                                    && (float)(v89 + *((float *)v84 + 29)) > v90
                                    && (float)(v91 + *((float *)v84 + 30)) > v92 )
                                  {
                                    v93 = *((_DWORD *)v41 + 9);
                                    *((_DWORD *)v41 + 9) = *((_DWORD *)v84 + 9);
                                    *((_DWORD *)v84 + 9) = v93;
                                    v94 = *((_DWORD *)v41 + 8);
                                    *((_DWORD *)v41 + 8) = *((_DWORD *)v84 + 8);
                                    *((_DWORD *)v84 + 8) = v94;
                                    *((_BYTE *)v41 + 124) = 1;
                                    *((_BYTE *)v84 + 124) = 1;
                                    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(xmmword_1E5DD76E4D0 + v82 + 40)
                                                         + 24LL * *(int *)(xmmword_1E5DD76E4D0 + v82 + 8))
                                             + v83
                                             + 125) = 0;
                                    v64 = xmmword_1E5DD76E4D0;
                                  }
                                }
                              }
                            }
                          }
                          LODWORD(v152) = v152 + 1;
                          v83 += 160;
                          v150 = v83;
                        }
                        while ( (int)v152 < v81
                                          * ((__int64)(*(_QWORD *)(*(_QWORD *)(v64 + v82 + 40)
                                                                 + 24LL * *(int *)(v64 + v82 + 8)
                                                                 + 8)
                                                     - *(_QWORD *)(*(_QWORD *)(v64 + v82 + 40)
                                                                 + 24LL * *(int *)(v64 + v82 + 8))) >> 5) );
                      }
                    }
                    *(_BYTE *)(v25 + 20) = 0;
                    dword_1E5DD76C6F0 = 0;
                  }
                  if ( v153 && *((_BYTE *)v41 + 105) )
                    *(_BYTE *)(v35 + 20) = *(_BYTE *)(v35 + 20) == 0;
                  v95 = qword_1E5DD3EA8C8;
                  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
                  v96 = *(float **)(v95 + 16456);
                  v154 = *(__m128 *)(v95 + 14900);
                  v154.m128_f32[3] = _mm_shuffle_ps(v154, v154, 255).m128_f32[0] * *(float *)(v95 + 14576);
                  v97 = v96[8];
                  v98 = v96[9];
                  *(float *)&v150 = v97 + v96[10];
                  *((float *)&v150 + 1) = v98 + v96[11];
                  *(float *)&v152 = v97 + 0.0;
                  *((float *)&v152 + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 6.0) + v98;
                  v99 = sub_1E5DCDC7170(v154.m128_f32);
                  sub_1E5DCDF9FB0(*(_QWORD *)(v101 + 664), (int *)&v152, (int *)&v150, v99, *(float *)(v100 + 14620), 0);
                  v102 = qword_1E5DD3EA8C8;
                  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
                  v103 = *(float **)(v102 + 16456);
                  v104 = 372;
                  if ( *(_BYTE *)(v25 + 20) )
                    v104 = 228;
                  v154 = *(__m128 *)(v104 + v102 + 14576);
                  v154.m128_f32[3] = _mm_shuffle_ps(v154, v154, 255).m128_f32[0] * *(float *)(v102 + 14576);
                  v105 = v103[8];
                  v106 = v103[9];
                  *(float *)&v150 = v105 + v103[10];
                  *((float *)&v150 + 1) = v106 + v103[11];
                  *(float *)&v152 = v105 + 0.0;
                  *((float *)&v152 + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 6.0) + v106;
                  v107 = sub_1E5DCDC7170(v154.m128_f32);
                  sub_1E5DCDF9EB0(
                    *(_QWORD *)(v109 + 664),
                    (float *)&v152,
                    (float *)&v150,
                    v107,
                    *(float *)(v108 + 14620),
                    0,
                    1.0);
                  if ( *((_BYTE *)v41 + 125) && *((_BYTE *)v41 + 104) && !*((_BYTE *)v41 + 126) )
                  {
                    v110 = qword_1E5DD3EA8C8;
                    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
                    v111 = *(float **)(v110 + 16456);
                    v154 = *(__m128 *)(v110 + 14804);
                    v154.m128_f32[3] = _mm_shuffle_ps(v154, v154, 255).m128_f32[0] * *(float *)(v110 + 14576);
                    v112 = v111[8];
                    v113 = v111[9];
                    *(float *)&v150 = v112 + v111[10];
                    *((float *)&v150 + 1) = v113 + v111[11];
                    *(float *)&v152 = v112 + 0.0;
                    *((float *)&v152 + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 6.0) + v113;
                    v114 = sub_1E5DCDC7170(v154.m128_f32);
                    sub_1E5DCDF9EB0(
                      *(_QWORD *)(v116 + 664),
                      (float *)&v152,
                      (float *)&v150,
                      v114,
                      *(float *)(v115 + 14620),
                      0,
                      1.0);
                  }
                  v117 = qword_1E5DD3EA8C8;
                  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
                  v118 = *(_QWORD *)(v117 + 16456);
                  v154 = *(__m128 *)(v117 + 14900);
                  v154.m128_f32[3] = _mm_shuffle_ps(v154, v154, 255).m128_f32[0] * *(float *)(v117 + 14576);
                  *(float *)&v150 = (float)((float)(*(float *)&dword_1E5DD2FAA50 * 34.0) + v15) + *(float *)(v118 + 32);
                  *((float *)&v150 + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 6.0) + *(float *)(v118 + 36);
                  *(float *)&v152 = (float)(*(float *)&dword_1E5DD2FAA50 * 13.0) + *(float *)(v118 + 32);
                  HIDWORD(v152) = HIDWORD(v150);
                  v119 = sub_1E5DCDC7170(v154.m128_f32);
                  sub_1E5DCDF9D50(*(_QWORD *)(v120 + 664), (float *)&v152, (float *)&v150, v119, 1.0);
                  v121 = qword_1E5DD3EA8C8;
                  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
                  v122 = a1;
                  if ( a1 != (unsigned __int8 *)-1LL )
                  {
                    do
                    {
                      if ( !*v122 )
                        break;
                      v123 = v122 + 1;
                      if ( *v122 == 35 && *v123 == 35 )
                        break;
                      ++v122;
                    }
                    while ( v123 != (_BYTE *)-1LL );
                  }
                  v154 = *(__m128 *)(v121 + 14820);
                  v154.m128_f32[3] = _mm_shuffle_ps(v154, v154, 255).m128_f32[0] * *(float *)(v121 + 14576);
                  v127 = sub_1E5DCDC7170(v154.m128_f32);
                  v128 = *(_QWORD *)(v125 + 16456);
                  v129 = (__m128)(unsigned int)dword_1E5DD2FAA50;
                  *(float *)&v150 = (float)(*(float *)&dword_1E5DD2FAA50 * 18.0) + *(float *)(v128 + 32);
                  *((float *)&v150 + 1) = *(float *)(v128 + 36) + 0.0;
                  if ( (v127 & 0xFF000000) != 0 )
                  {
                    if ( !v124 )
                    {
                      v130 = -1;
                      do
                        ++v130;
                      while ( a1[v130] );
                      v124 = (unsigned __int64)&a1[v130];
                    }
                    if ( a1 != (unsigned __int8 *)v124 )
                    {
                      v131 = *(_QWORD *)(v126 + 56);
                      v154 = *(__m128 *)(v126 + 136);
                      sub_1E5DCDFF2D0(
                        *(_QWORD *)(v131 + 8),
                        (int *)v126,
                        *(float *)(v131 + 16),
                        (float *)&v150,
                        v127,
                        v154.m128_f32,
                        a1,
                        v124,
                        0.0,
                        0);
                      v129 = (__m128)(unsigned int)dword_1E5DD2FAA50;
                      v125 = qword_1E5DD3EA8C8;
                    }
                  }
                  *(_BYTE *)(*(_QWORD *)(v125 + 16456) + 184LL) = 1;
                  v132 = *(_QWORD *)(v125 + 16456);
                  dword_1E5DD3EA8E8 = *(_DWORD *)(*(_QWORD *)(v132 + 664) + 32LL);
                  v154 = *(__m128 *)(v125 + 14836);
                  v154.m128_f32[3] = _mm_shuffle_ps(v154, v154, 255).m128_f32[0] * *(float *)(v125 + 14576);
                  v133 = v129;
                  v133.m128_f32[0] = (float)((float)(v129.m128_f32[0] * 23.0) + v15) + *(float *)(v132 + 32);
                  v134 = v129;
                  v134.m128_f32[0] = (float)(v129.m128_f32[0] * 2.0) + *(float *)(v132 + 36);
                  *(_BYTE *)(v132 + 184) = 1;
                  v135 = sub_1E5DCDC7170(v154.m128_f32);
                  sub_1E5DCDFF9B0(
                    *(_QWORD *)(*(_QWORD *)(v136 + 16456) + 664LL),
                    _mm_unpacklo_ps(v133, v134).m128_u64[0],
                    v135,
                    1,
                    v129.m128_f32[0] * 8.5);
                  v137 = (__int64 *)sub_1E5DCE92170(v154.m128_f32);
                  sub_1E5DCE92310(v138, *v137);
                  v133.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 7.0;
                  v134.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 10.0;
                  v139 = qword_1E5DD3EA8C8;
                  LODWORD(v150) = 2;
                  HIDWORD(v150) = *(_DWORD *)(qword_1E5DD3EA8C8 + 14584);
                  v151 = *(_DWORD *)(qword_1E5DD3EA8C8 + 14588);
                  sub_1E5DCDDEFD0((int *)(qword_1E5DD3EA8C8 + 19072), (__int64)&v150);
                  *(_DWORD *)(v139 + 14584) = v134.m128_i32[0];
                  *(_DWORD *)(v139 + 14588) = v133.m128_i32[0];
                  v134.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 8.0;
                  v140 = qword_1E5DD3EA8C8;
                  LODWORD(v150) = 14;
                  HIDWORD(v150) = *(_DWORD *)(qword_1E5DD3EA8C8 + 14652);
                  v151 = *(_DWORD *)(qword_1E5DD3EA8C8 + 14656);
                  sub_1E5DCDDEFD0((int *)(qword_1E5DD3EA8C8 + 19072), (__int64)&v150);
                  *(_DWORD *)(v140 + 14652) = v134.m128_i32[0];
                  *(_DWORD *)(v140 + 14656) = v134.m128_i32[0];
                  v141 = *(float *)&dword_1E5DD2FAA50 * 13.0;
                  v142 = qword_1E5DD3EA8C8;
                  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
                  v143 = *(_QWORD *)(v142 + 16456);
                  v144 = (float)(*(float *)(v143 + 36) - *(float *)(v143 + 136)) + v141;
                  *(float *)(v143 + 256) = (float)(*(float *)(v143 + 32) - *(float *)(v143 + 132)) + 0.0;
                  *(float *)(v143 + 260) = v144;
                  *(_BYTE *)(v143 + 321) = 1;
                  v145 = 136;
                  if ( *(_BYTE *)(v35 + 20) )
                    v145 = 152;
                  v146 = *(_QWORD *)(v142 + 16456);
                  *(float *)&v150 = *(float *)(v146 + 40) - 0.0;
                  *((float *)&v150 + 1) = *(float *)(v146 + 44) - v141;
                  v157 = 0;
                  si128 = 0;
                  v147 = -1;
                  do
                    ++v147;
                  while ( a1[v147] );
                  sub_1E5DCC0CA90((__int64 *)&v157, (__int64)a1, v147);
                  v148 = sub_1E5DCC2A7F0((unsigned __int64 *)&v157, (__int64)"##content", 9u);
                  if ( v148[3] > 0xF )
                    v148 = (unsigned __int64 *)*v148;
                  sub_1E5DCDCDBE0((unsigned __int8 *)v148, (float *)&v150, 1, v145);
                  if ( si128.m128i_i64[1] > 0xFuLL )
                  {
                    v149 = (void *)v157;
                    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
                    {
                      v149 = *(void **)(v157 - 8);
                      if ( (unsigned __int64)(v157 - (_QWORD)v149 - 8) > 0x1F )
                      {
                        sub_1E5DD0C2024(0, 0, 0, 0, 0);
                        JUMPOUT(0x1E5DCE954C3LL);
                      }
                    }
                    sub_1E5DD09C290(v149);
                  }
                  goto LABEL_183;
                }
                v65 = dword_1E5DD76C6FC;
                v66 = (__int64)dword_1E5DD76C6FC << 6;
                v67 = *(_QWORD *)(v66 + xmmword_1E5DD76E4D0 + 40);
                v68 = *(_QWORD *)(v67 + 24LL * *(int *)(v66 + xmmword_1E5DD76E4D0 + 8) + 8);
                v69 = *(_QWORD *)(v67 + 24LL * *(int *)(v66 + xmmword_1E5DD76E4D0 + 8));
                if ( v69 != v68 )
                {
                  do
                  {
                    *(_BYTE *)(v69 + 125) = 0;
                    v69 += 160;
                  }
                  while ( v69 != v68 );
                  v64 = xmmword_1E5DD76E4D0;
                }
                for ( i = 0; ; i = v152 + 1 )
                {
                  LODWORD(v152) = i;
                  v71 = (__int64)v65 << 6;
                  v72 = *(_QWORD *)(v71 + v64 + 40);
                  v73 = *(_QWORD *)(v72 + 24LL * *(int *)(v71 + v64 + 8));
                  if ( i >= 0xCCCCCCCCCCCCCCCDuLL * ((*(_QWORD *)(v72 + 24LL * *(int *)(v71 + v64 + 8) + 8) - v73) >> 5) )
                    goto LABEL_131;
                  v74 = (__int64 *)(v73 + 160LL * i);
                  v75 = -1;
                  do
                    ++v75;
                  while ( a1[v75] );
                  v76 = v74[2];
                  v77 = v74;
                  v78 = v74[3];
                  if ( v78 > 0xF )
                    v77 = (__int64 *)*v74;
                  if ( v76 == v75 )
                  {
                    if ( !v76 || !(unsigned int)sub_1E5DD16BBF0(v77, a1, v76, v78) )
                      continue;
                    v78 = v74[3];
                  }
                  if ( !*((_BYTE *)v74 + 124) && *((_BYTE *)v74 + 104) && !*((_BYTE *)v74 + 126) )
                  {
                    v79 = (unsigned __int8 *)v74;
                    if ( v78 > 0xF )
                      v79 = (unsigned __int8 *)*v74;
                    if ( dword_1E5DD76C6F0 != (unsigned int)sub_1E5DCDC9E60(v154.m128_i64[0], v79)
                      && sub_1E5DCDD4650((__int64 *)((char *)v74 + 108), (__int64 *)((char *)v74 + 116), 0) )
                    {
                      v65 = dword_1E5DD76C6FC;
                      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(((__int64)dword_1E5DD76C6FC << 6) + xmmword_1E5DD76E4D0 + 40)
                                           + 24LL
                                           * *(int *)(((__int64)dword_1E5DD76C6FC << 6) + xmmword_1E5DD76E4D0 + 8))
                               + 160LL * (int)v152
                               + 125) = 1;
                      v64 = xmmword_1E5DD76E4D0;
                      goto LABEL_131;
                    }
                    v65 = dword_1E5DD76C6FC;
                    v64 = xmmword_1E5DD76E4D0;
                  }
                }
              }
            }
            else
            {
              v58 = 0;
            }
            v153 = 0;
            goto LABEL_92;
          }
          LODWORD(v150) = v12;
          BYTE4(v150) = 0;
          *(_WORD *)((char *)&v150 + 5) = *(_WORD *)((char *)&v155 + 1);
          HIBYTE(v150) = BYTE3(v155);
          v151 = HIDWORD(v156);
          sub_1E5DCEE62E0(v33, &v157, &v150);
          v37 = *(_QWORD *)(qword_1E5DD76F028
                          + 16
                          * (qword_1E5DD76F040
                           & (0x100000001B3LL
                            * (v32
                             ^ (0x100000001B3LL
                              * (BYTE2(v152)
                               ^ (0x100000001B3LL
                                * ((unsigned __int8)v22
                                 ^ (0x100000001B3LL * ((unsigned __int8)v12 ^ 0xCBF29CE484222325uLL)))))))))
                          + 8);
          v35 = qword_1E5DD76F018;
          if ( v37 != qword_1E5DD76F018 )
          {
            if ( v12 == *(_DWORD *)(v37 + 16) )
              goto LABEL_56;
            while ( v37 != *(_QWORD *)(qword_1E5DD76F028
                                     + 16
                                     * (qword_1E5DD76F040
                                      & (0x100000001B3LL
                                       * (v32
                                        ^ (0x100000001B3LL
                                         * (BYTE2(v152)
                                          ^ (0x100000001B3LL
                                           * ((unsigned __int8)v22
                                            ^ (0x100000001B3LL * ((unsigned __int8)v12 ^ 0xCBF29CE484222325uLL)))))))))) )
            {
              v37 = *(_QWORD *)(v37 + 8);
              if ( v12 == *(_DWORD *)(v37 + 16) )
                goto LABEL_56;
            }
          }
          v37 = 0;
LABEL_56:
          if ( v37 )
            v35 = v37;
          goto LABEL_58;
        }
        LODWORD(v150) = v12;
        BYTE4(v150) = 0;
        sub_1E5DCEE65B0(
          2
        * (qword_1E5DD76F0C0
         & (0x100000001B3LL
          * (BYTE3(v152)
           ^ (0x100000001B3LL
            * (BYTE2(v152)
             ^ (0x100000001B3LL * (BYTE1(v152) ^ (0x100000001B3LL * ((unsigned __int8)v12 ^ 0xCBF29CE484222325uLL))))))))),
          &v157,
          &v150);
        v11 = 0x100000001B3LL;
        v26 = *(_QWORD *)(qword_1E5DD76F0A8
                        + 16
                        * (qword_1E5DD76F0C0
                         & (0x100000001B3LL
                          * (BYTE3(v152)
                           ^ (0x100000001B3LL
                            * (v23
                             ^ (0x100000001B3LL
                              * (v22 ^ (0x100000001B3LL * ((unsigned __int8)v12 ^ 0xCBF29CE484222325uLL)))))))))
                        + 8);
        v25 = qword_1E5DD76F098;
        if ( v26 != qword_1E5DD76F098 )
        {
          if ( v12 == *(_DWORD *)(v26 + 16) )
            goto LABEL_34;
          while ( v26 != *(_QWORD *)(qword_1E5DD76F0A8
                                   + 16
                                   * (qword_1E5DD76F0C0
                                    & (0x100000001B3LL
                                     * (BYTE3(v152)
                                      ^ (0x100000001B3LL
                                       * (v23
                                        ^ (0x100000001B3LL
                                         * (v22 ^ (0x100000001B3LL * ((unsigned __int8)v12 ^ 0xCBF29CE484222325uLL)))))))))) )
          {
            v26 = *(_QWORD *)(v26 + 8);
            if ( v12 == *(_DWORD *)(v26 + 16) )
              goto LABEL_34;
          }
        }
        v26 = 0;
LABEL_34:
        if ( v26 )
          v25 = v26;
        goto LABEL_36;
      }
    }
    sub_1E5DCC10CE0((__int64)a4);
  }
}

