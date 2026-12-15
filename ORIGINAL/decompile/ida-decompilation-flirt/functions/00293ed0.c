// RVA 0x293ED0  EA 0x1E5DCE93ED0  size 5621
// name sub_1E5DCE93ED0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE93ED0(unsigned __int8 *Buf2, __int64 a2, char a3, const void **a4)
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
  unsigned __int8 *v48; // rax
  int v49; // edx
  float v50; // xmm10_4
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
  const void **v74; // r14
  __int64 v75; // rax
  size_t v76; // r8
  const void *v77; // rcx
  unsigned __int64 v78; // r9
  unsigned __int8 *v79; // rdx
  char v80; // r10
  unsigned __int64 v81; // r11
  __int64 v82; // r13
  __int64 v83; // r9
  __int64 v84; // r14
  __int64 v85; // rax
  size_t v86; // r8
  const void *v87; // rcx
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
  unsigned __int8 *v124; // r8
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
  __int64 v138; // rbx
  __int64 v139; // rbx
  float v140; // xmm2_4
  __int64 v141; // rcx
  __int64 v142; // rax
  float v143; // xmm1_4
  int v144; // ebx
  __int64 v145; // rax
  size_t v146; // rax
  unsigned __int8 *v147; // rax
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
        v153.m128_u64[0] = *(_QWORD *)(v10 + 16456);
        v11 = sub_1E5DCDC9E60(v153.m128_i64[0], Buf2);
        LODWORD(v151) = v11;
        v12 = Buf2;
        if ( Buf2 != (unsigned __int8 *)-1LL )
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
        if ( Buf2 == v12 )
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
            Buf2,
            (unsigned __int64)v12,
            nullptr);
          v14 = (float)(int)(float)(*(float *)&v149 + 0.99998999);
        }
        v15 = (unsigned int)TlsIndex;
        if ( dword_1E5DD76F070 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                             + (unsigned int)TlsIndex)
                                           + 16LL) )
        {
          Init_thread_header(&dword_1E5DD76F070);
          if ( dword_1E5DD76F070 == -1 )
          {
            dword_1E5DD76F090 = 0;
            qword_1E5DD76F098 = 0;
            qword_1E5DD76F0A0 = 0;
            v16 = operator new(0x18u);
            *v16 = v16;
            v16[1] = v16;
            qword_1E5DD76F098 = (__int64)v16;
            qword_1E5DD76F0A8 = 0;
            xmmword_1E5DD76F0B0 = 0;
            qword_1E5DD76F0C0 = 7;
            qword_1E5DD76F0C8 = 8;
            dword_1E5DD76F090 = 1065353216;
            v18 = operator new(0x80u);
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
            atexit(`dynamic initializer for 'initlocks'');
            Init_thread_footer(&dword_1E5DD76F070);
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
            Init_thread_header(&dword_1E5DD76F0D0);
            if ( dword_1E5DD76F0D0 == -1 )
            {
              dword_1E5DD76F010 = 0;
              qword_1E5DD76F018 = 0;
              qword_1E5DD76F020 = 0;
              v26 = operator new(0x20u);
              *v26 = v26;
              v26[1] = v26;
              qword_1E5DD76F018 = (__int64)v26;
              qword_1E5DD76F028 = 0;
              xmmword_1E5DD76F030 = 0;
              qword_1E5DD76F040 = 7;
              qword_1E5DD76F048 = 8;
              dword_1E5DD76F010 = 1065353216;
              v28 = operator new(0x80u);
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
              atexit(`dynamic initializer for 'initlocks'');
              Init_thread_footer(&dword_1E5DD76F0D0);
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
              while ( Buf2[v41] );
              v42 = (size_t)v40[2];
              v43 = v40;
              if ( (unsigned __int64)v40[3] > 0xF )
                v43 = *v40;
              if ( v42 == v41 && (!v42 || !memcmp(v43, Buf2, v42)) )
                break;
              v40 += 20;
              v41 = -1;
            }
            while ( v40 != v39 );
            if ( v40 == v39 )
            {
LABEL_183:
              sub_1E5DCC10CE0((__int64)v154);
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
            while ( Buf2[v47] );
            sub_1E5DCC0CA90(&v156, Buf2, v47);
            v48 = (unsigned __int8 *)sub_1E5DCC2A7F0(&v156, "##child_arrow_animation", 0x17u);
            if ( *((_QWORD *)v48 + 3) > 0xFu )
              v48 = *(unsigned __int8 **)v48;
            v50 = sub_1E5DCE823F0(v48, v49, v44, 0.0, 0x3F800000u, v45).m128_f32[0];
            if ( si128.m128i_i64[1] > 0xFuLL )
            {
              v51 = (void *)v156;
              if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
              {
                v51 = *(void **)(v156 - 8);
                if ( (unsigned __int64)(v156 - (_QWORD)v51 - 8) > 0x1F )
                  invoke_watson(nullptr, nullptr, nullptr, 0, 0);
              }
              j_j_j__free_base(v51);
            }
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
            LOBYTE(v156) = 0;
            v52 = *(float *)(v34 + 24) + 0.5;
            v53 = (int)v52;
            if ( v52 < 0.0 && (float)v53 != v52 )
              --v53;
            LODWORD(v149) = v155;
            *((float *)&v149 + 1) = (float)v53;
            v54 = qword_1E5DD3EA8C8;
            *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
            v55 = sub_1E5DCDC9E60(*(_QWORD *)(v54 + 16456), Buf2);
            sub_1E5DCDCD990((const char *)Buf2, v55, (float *)&v149, 0, 132);
            if ( *((_BYTE *)v40 + 105)
              && (v56 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456),
                  v57 = *(float *)(v56 + 36),
                  *(float *)&v149 = (float)((float)(*(float *)&dword_1E5DD2FAA50 * 34.0) + v14) + *(float *)(v56 + 32),
                  *((float *)&v149 + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 12.0) + v57,
                  *(float *)&v151 = (float)(*(float *)&dword_1E5DD2FAA50 * 13.0) + *(float *)(v56 + 32),
                  *((float *)&v151 + 1) = v57 + 0.0,
                  sub_1E5DCDD4650(&v151, &v149, 1))
              && !sub_1E5DCDD7D70(0, 384) )
            {
              v58 = 1;
              if ( sub_1E5DCDD44B0(0, 0, 0) )
              {
                v152 = 1;
LABEL_92:
                if ( *((_BYTE *)v40 + 124) )
                  *((_BYTE *)v40 + 124) = 0;
                v59 = *(float **)(qword_1E5DD3EA8C8 + 16456);
                v60 = v59[9];
                v61 = v59[8] + v59[10];
                v62 = v60 + v59[11];
                *((float *)v40 + 27) = v59[8];
                *((float *)v40 + 28) = v60;
                *((float *)v40 + 29) = v61;
                *((float *)v40 + 30) = v62;
                if ( a3 )
                {
                  *((_BYTE *)v40 + 126) = 1;
                  if ( v40 + 16 != v154 )
                  {
                    v63 = v154;
                    if ( (unsigned __int64)v154[3] > 0xF )
                      v63 = *v154;
                    sub_1E5DCC2A700((void **)v40 + 16, v63, (size_t)v154[2]);
                  }
                }
                if ( !v58
                  && !*(_BYTE *)(v34 + 20)
                  && *((_BYTE *)v40 + 104)
                  && !*((_BYTE *)v40 + 126)
                  && sub_1E5DCDD3420(0)
                  && sub_1E5DCDD44B0(0, 0, 0) )
                {
                  *(_BYTE *)(v24 + 20) = 1;
                  dword_1E5DD76C6F0 = v11;
                }
                v64 = xmmword_1E5DD76E4D0;
                if ( !*(_BYTE *)(v24 + 20) )
                {
                  v65 = dword_1E5DD76C6FC;
LABEL_131:
                  if ( !sub_1E5DCDD4420(0) && *(_BYTE *)(v24 + 20) )
                  {
                    if ( v80 )
                    {
                      LODWORD(v151) = 0;
                      v82 = (__int64)v65 << 6;
                      if ( v81
                         * ((__int64)(*(_QWORD *)(*(_QWORD *)(v64 + v82 + 40) + 24LL * *(int *)(v64 + v82 + 8) + 8)
                                    - *(_QWORD *)(*(_QWORD *)(v64 + v82 + 40) + 24LL * *(int *)(v64 + v82 + 8))) >> 5) )
                      {
                        v83 = 0;
                        v149 = 0;
                        do
                        {
                          v84 = v83 + *(_QWORD *)(*(_QWORD *)(v64 + v82 + 40) + 24LL * *(int *)(v64 + v82 + 8));
                          v85 = -1;
                          do
                            ++v85;
                          while ( Buf2[v85] );
                          v86 = *(_QWORD *)(v84 + 16);
                          v87 = (const void *)(v83
                                             + *(_QWORD *)(*(_QWORD *)(v64 + v82 + 40) + 24LL * *(int *)(v64 + v82 + 8)));
                          if ( *(_QWORD *)(v84 + 24) > 0xFu )
                            v87 = *(const void **)v84;
                          if ( v86 != v85
                            || v86 && (v88 = memcmp(v87, Buf2, v86), v83 = v149, v81 = 0xCCCCCCCCCCCCCCCDuLL, v88) )
                          {
                            if ( *(_BYTE *)(v84 + 104) )
                            {
                              if ( !*(_BYTE *)(v84 + 126) )
                              {
                                v89 = *(float *)(qword_1E5DD3EA8C8 + 14676);
                                v90 = *(float *)(qword_1E5DD3EA8C8 + 3656);
                                if ( v90 >= (float)(*(float *)(v84 + 108) - v89) )
                                {
                                  v91 = *(float *)(qword_1E5DD3EA8C8 + 14680);
                                  v92 = *(float *)(qword_1E5DD3EA8C8 + 3660);
                                  if ( v92 >= (float)(*(float *)(v84 + 112) - v91)
                                    && (float)(v89 + *(float *)(v84 + 116)) > v90
                                    && (float)(v91 + *(float *)(v84 + 120)) > v92 )
                                  {
                                    v93 = *((_DWORD *)v40 + 9);
                                    *((_DWORD *)v40 + 9) = *(_DWORD *)(v84 + 36);
                                    *(_DWORD *)(v84 + 36) = v93;
                                    v94 = *((_DWORD *)v40 + 8);
                                    *((_DWORD *)v40 + 8) = *(_DWORD *)(v84 + 32);
                                    *(_DWORD *)(v84 + 32) = v94;
                                    *((_BYTE *)v40 + 124) = 1;
                                    *(_BYTE *)(v84 + 124) = 1;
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
                          LODWORD(v151) = v151 + 1;
                          v83 += 160;
                          v149 = v83;
                        }
                        while ( (int)v151 < v81
                                          * ((__int64)(*(_QWORD *)(*(_QWORD *)(v64 + v82 + 40)
                                                                 + 24LL * *(int *)(v64 + v82 + 8)
                                                                 + 8)
                                                     - *(_QWORD *)(*(_QWORD *)(v64 + v82 + 40)
                                                                 + 24LL * *(int *)(v64 + v82 + 8))) >> 5) );
                      }
                    }
                    *(_BYTE *)(v24 + 20) = 0;
                    dword_1E5DD76C6F0 = 0;
                  }
                  if ( v152 && *((_BYTE *)v40 + 105) )
                    *(_BYTE *)(v34 + 20) = *(_BYTE *)(v34 + 20) == 0;
                  v95 = qword_1E5DD3EA8C8;
                  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
                  v96 = *(float **)(v95 + 16456);
                  v153 = *(__m128 *)(v95 + 14900);
                  v153.m128_f32[3] = _mm_shuffle_ps(v153, v153, 255).m128_f32[0] * *(float *)(v95 + 14576);
                  v97 = v96[8];
                  v98 = v96[9];
                  *(float *)&v149 = v97 + v96[10];
                  *((float *)&v149 + 1) = v98 + v96[11];
                  *(float *)&v151 = v97 + 0.0;
                  *((float *)&v151 + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 6.0) + v98;
                  v99 = sub_1E5DCDC7170(v153.m128_f32);
                  sub_1E5DCDF9FB0(*(_QWORD *)(v101 + 664), (int *)&v151, (int *)&v149, v99, *(float *)(v100 + 14620), 0);
                  v102 = qword_1E5DD3EA8C8;
                  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
                  v103 = *(float **)(v102 + 16456);
                  v104 = 372;
                  if ( *(_BYTE *)(v24 + 20) )
                    v104 = 228;
                  v153 = *(__m128 *)(v104 + v102 + 14576);
                  v153.m128_f32[3] = _mm_shuffle_ps(v153, v153, 255).m128_f32[0] * *(float *)(v102 + 14576);
                  v105 = v103[8];
                  v106 = v103[9];
                  *(float *)&v149 = v105 + v103[10];
                  *((float *)&v149 + 1) = v106 + v103[11];
                  *(float *)&v151 = v105 + 0.0;
                  *((float *)&v151 + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 6.0) + v106;
                  v107 = sub_1E5DCDC7170(v153.m128_f32);
                  sub_1E5DCDF9EB0(
                    *(_QWORD *)(v109 + 664),
                    (float *)&v151,
                    (float *)&v149,
                    v107,
                    *(float *)(v108 + 14620),
                    0,
                    1.0);
                  if ( *((_BYTE *)v40 + 125) && *((_BYTE *)v40 + 104) && !*((_BYTE *)v40 + 126) )
                  {
                    v110 = qword_1E5DD3EA8C8;
                    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
                    v111 = *(float **)(v110 + 16456);
                    v153 = *(__m128 *)(v110 + 14804);
                    v153.m128_f32[3] = _mm_shuffle_ps(v153, v153, 255).m128_f32[0] * *(float *)(v110 + 14576);
                    v112 = v111[8];
                    v113 = v111[9];
                    *(float *)&v149 = v112 + v111[10];
                    *((float *)&v149 + 1) = v113 + v111[11];
                    *(float *)&v151 = v112 + 0.0;
                    *((float *)&v151 + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 6.0) + v113;
                    v114 = sub_1E5DCDC7170(v153.m128_f32);
                    sub_1E5DCDF9EB0(
                      *(_QWORD *)(v116 + 664),
                      (float *)&v151,
                      (float *)&v149,
                      v114,
                      *(float *)(v115 + 14620),
                      0,
                      1.0);
                  }
                  v117 = qword_1E5DD3EA8C8;
                  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
                  v118 = *(_QWORD *)(v117 + 16456);
                  v153 = *(__m128 *)(v117 + 14900);
                  v153.m128_f32[3] = _mm_shuffle_ps(v153, v153, 255).m128_f32[0] * *(float *)(v117 + 14576);
                  *(float *)&v149 = (float)((float)(*(float *)&dword_1E5DD2FAA50 * 34.0) + v14) + *(float *)(v118 + 32);
                  *((float *)&v149 + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 6.0) + *(float *)(v118 + 36);
                  *(float *)&v151 = (float)(*(float *)&dword_1E5DD2FAA50 * 13.0) + *(float *)(v118 + 32);
                  HIDWORD(v151) = HIDWORD(v149);
                  v119 = sub_1E5DCDC7170(v153.m128_f32);
                  sub_1E5DCDF9D50(*(_QWORD *)(v120 + 664), (float *)&v151, (float *)&v149, v119, 1.0);
                  v121 = qword_1E5DD3EA8C8;
                  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
                  v122 = Buf2;
                  if ( Buf2 != (unsigned __int8 *)-1LL )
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
                  v153 = *(__m128 *)(v121 + 14820);
                  v153.m128_f32[3] = _mm_shuffle_ps(v153, v153, 255).m128_f32[0] * *(float *)(v121 + 14576);
                  v127 = sub_1E5DCDC7170(v153.m128_f32);
                  v128 = *(_QWORD *)(v125 + 16456);
                  v129 = (__m128)(unsigned int)dword_1E5DD2FAA50;
                  *(float *)&v149 = (float)(*(float *)&dword_1E5DD2FAA50 * 18.0) + *(float *)(v128 + 32);
                  *((float *)&v149 + 1) = *(float *)(v128 + 36) + 0.0;
                  if ( (v127 & 0xFF000000) != 0 )
                  {
                    if ( !v124 )
                    {
                      v130 = -1;
                      do
                        ++v130;
                      while ( Buf2[v130] );
                      v124 = &Buf2[v130];
                    }
                    if ( Buf2 != v124 )
                    {
                      v131 = *(_QWORD *)(v126 + 56);
                      v153 = *(__m128 *)(v126 + 136);
                      sub_1E5DCDFF2D0(
                        *(_QWORD *)(v131 + 8),
                        (int *)v126,
                        *(float *)(v131 + 16),
                        (float *)&v149,
                        v127,
                        v153.m128_f32,
                        Buf2,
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
                  v153 = *(__m128 *)(v125 + 14836);
                  v153.m128_f32[3] = _mm_shuffle_ps(v153, v153, 255).m128_f32[0] * *(float *)(v125 + 14576);
                  v133 = v129;
                  v133.m128_f32[0] = (float)((float)(v129.m128_f32[0] * 23.0) + v14) + *(float *)(v132 + 32);
                  v134 = v129;
                  v134.m128_f32[0] = (float)(v129.m128_f32[0] * 2.0) + *(float *)(v132 + 36);
                  *(_BYTE *)(v132 + 184) = 1;
                  v135 = sub_1E5DCDC7170(v153.m128_f32);
                  sub_1E5DCDFF9B0(
                    *(_QWORD *)(*(_QWORD *)(v136 + 16456) + 664LL),
                    _mm_unpacklo_ps(v133, v134).m128_u64[0],
                    v135,
                    1,
                    v129.m128_f32[0] * 8.5);
                  v137 = (__int64 *)sub_1E5DCE92170(v153.m128_f32);
                  sub_1E5DCE92310(v50 * 3.1415927, *v137);
                  v133.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 7.0;
                  v134.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 10.0;
                  v138 = qword_1E5DD3EA8C8;
                  LODWORD(v149) = 2;
                  HIDWORD(v149) = *(_DWORD *)(qword_1E5DD3EA8C8 + 14584);
                  v150 = *(_DWORD *)(qword_1E5DD3EA8C8 + 14588);
                  sub_1E5DCDDEFD0((int *)(qword_1E5DD3EA8C8 + 19072), (__int64)&v149);
                  *(_DWORD *)(v138 + 14584) = v134.m128_i32[0];
                  *(_DWORD *)(v138 + 14588) = v133.m128_i32[0];
                  v134.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 8.0;
                  v139 = qword_1E5DD3EA8C8;
                  LODWORD(v149) = 14;
                  HIDWORD(v149) = *(_DWORD *)(qword_1E5DD3EA8C8 + 14652);
                  v150 = *(_DWORD *)(qword_1E5DD3EA8C8 + 14656);
                  sub_1E5DCDDEFD0((int *)(qword_1E5DD3EA8C8 + 19072), (__int64)&v149);
                  *(_DWORD *)(v139 + 14652) = v134.m128_i32[0];
                  *(_DWORD *)(v139 + 14656) = v134.m128_i32[0];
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
                  while ( Buf2[v146] );
                  sub_1E5DCC0CA90(&v156, Buf2, v146);
                  v147 = (unsigned __int8 *)sub_1E5DCC2A7F0(&v156, "##content", 9u);
                  if ( *((_QWORD *)v147 + 3) > 0xFu )
                    v147 = *(unsigned __int8 **)v147;
                  sub_1E5DCDCDBE0(v147, (float *)&v149, 1, v144);
                  if ( si128.m128i_i64[1] > 0xFuLL )
                  {
                    v148 = (void *)v156;
                    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
                    {
                      v148 = *(void **)(v156 - 8);
                      if ( (unsigned __int64)(v156 - (_QWORD)v148 - 8) > 0x1F )
                        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                    }
                    j_j_j__free_base(v148);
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
                for ( i = 0; ; i = v151 + 1 )
                {
                  LODWORD(v151) = i;
                  v71 = (__int64)v65 << 6;
                  v72 = *(_QWORD *)(v71 + v64 + 40);
                  v73 = *(_QWORD *)(v72 + 24LL * *(int *)(v71 + v64 + 8));
                  if ( i >= 0xCCCCCCCCCCCCCCCDuLL * ((*(_QWORD *)(v72 + 24LL * *(int *)(v71 + v64 + 8) + 8) - v73) >> 5) )
                    goto LABEL_131;
                  v74 = (const void **)(v73 + 160LL * i);
                  v75 = -1;
                  do
                    ++v75;
                  while ( Buf2[v75] );
                  v76 = (size_t)v74[2];
                  v77 = v74;
                  v78 = (unsigned __int64)v74[3];
                  if ( v78 > 0xF )
                    v77 = *v74;
                  if ( v76 == v75 )
                  {
                    if ( !v76 || !memcmp(v77, Buf2, v76) )
                      continue;
                    v78 = (unsigned __int64)v74[3];
                  }
                  if ( !*((_BYTE *)v74 + 124) && *((_BYTE *)v74 + 104) && !*((_BYTE *)v74 + 126) )
                  {
                    v79 = (unsigned __int8 *)v74;
                    if ( v78 > 0xF )
                      v79 = (unsigned __int8 *)*v74;
                    if ( dword_1E5DD76C6F0 != (unsigned int)sub_1E5DCDC9E60(v153.m128_i64[0], v79)
                      && sub_1E5DCDD4650((const void **)((char *)v74 + 108), (const void **)((char *)v74 + 116), 0) )
                    {
                      v65 = dword_1E5DD76C6FC;
                      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(((__int64)dword_1E5DD76C6FC << 6) + xmmword_1E5DD76E4D0 + 40)
                                           + 24LL
                                           * *(int *)(((__int64)dword_1E5DD76C6FC << 6) + xmmword_1E5DD76E4D0 + 8))
                               + 160LL * (int)v151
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
    sub_1E5DCC10CE0((__int64)a4);
  }
}

