// RVA 0x1A56E0  EA 0x1E5DCDA56E0  size 5862
// name sub_1E5DCDA56E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDA56E0(float *a1, __int64 a2)
{
  char v4; // r14
  char v5; // bl
  __int64 *v6; // rdx
  __int64 *k; // r8
  __int64 v8; // xmm1_8
  int v9; // ecx
  __int64 v10; // rbx
  __int64 v11; // rsi
  __m128i i; // xmm12
  __m128 v13; // xmm6
  float *v14; // rax
  __int64 v15; // rcx
  float v16; // xmm1_4
  float v17; // xmm7_4
  float v18; // xmm2_4
  float v19; // xmm6_4
  double v20; // xmm0_8
  float *v21; // rbx
  float *v22; // rsi
  float *v23; // rax
  __int64 v24; // rcx
  float v25; // xmm2_4
  double v26; // xmm0_8
  __int64 v27; // rsi
  __int64 v28; // rbx
  __int64 v29; // r15
  __int64 v30; // r13
  __int64 v31; // r14
  float v32; // xmm2_4
  double v33; // xmm0_8
  char v34; // r14
  float v35; // xmm0_4
  double v36; // xmm1_8
  double v37; // xmm0_8
  float *v38; // rax
  float v39; // xmm9_4
  float *v40; // rax
  float v41; // xmm10_4
  float v42; // xmm7_4
  float v43; // xmm11_4
  unsigned __int64 v44; // xmm6_8
  float v45; // xmm13_4
  __int64 v46; // rax
  float *v47; // rax
  __int64 v48; // rcx
  float v49; // xmm14_4
  float v50; // xmm15_4
  float v51; // xmm1_4
  float v52; // xmm8_4
  double v53; // xmm0_8
  bool v54; // dl
  bool v55; // r15
  __int64 v56; // rbx
  __int64 v57; // rsi
  float *v58; // rax
  __int64 v59; // rcx
  float v60; // xmm1_4
  float v61; // xmm6_4
  double v62; // xmm0_8
  float v63; // xmm1_4
  bool v64; // al
  __int64 v65; // rax
  __int64 v66; // rbx
  __int64 j; // rdi
  __int64 v68; // rdx
  __int64 v69; // rcx
  unsigned __int64 v70; // xmm6_8
  float *v71; // rax
  int v72; // xmm13_4
  __int64 v73; // rax
  float *v74; // rax
  __int64 v75; // rcx
  float v76; // xmm1_4
  double v77; // xmm0_8
  unsigned __int64 v78; // xmm4_8
  __int64 v79; // r15
  float v80; // xmm3_4
  float v81; // xmm1_4
  __m128 v82; // xmm0
  float v83; // xmm4_4
  double v84; // xmm0_8
  float *v85; // rax
  __int64 v86; // rcx
  double v87; // xmm0_8
  float v88; // xmm7_4
  int *v89; // rcx
  float *v90; // rax
  float v91; // xmm9_4
  float v92; // xmm0_4
  int *v93; // rcx
  int *v94; // rax
  int v95; // xmm10_4
  __int64 v96; // rcx
  float v97; // xmm1_4
  float v98; // xmm6_4
  float v99; // xmm6_4
  float v100; // xmm7_4
  float v101; // xmm1_4
  float v102; // xmm2_4
  float *v103; // rax
  int v104; // eax
  bool v105; // r10
  bool v106; // si
  bool v107; // r8
  bool v108; // r15
  unsigned __int64 v109; // rcx
  float v110; // xmm1_4
  float *v111; // rax
  bool v112; // r13
  float v113; // xmm2_4
  float *v114; // rax
  float v115; // xmm2_4
  bool v116; // bl
  void *v117; // rcx
  bool v118; // bl
  void *v119; // rcx
  float v120; // xmm0_4
  bool v121; // bl
  void *v122; // rcx
  __int64 v123; // rcx
  __int64 v124; // rax
  __int64 v125; // rax
  int v126; // xmm0_4
  double v127; // xmm7_8
  double v128; // xmm6_8
  float *v129; // rax
  __int64 v130; // rcx
  float v131; // xmm2_4
  double v132; // xmm0_8
  __int64 v133; // rax
  unsigned __int64 v134; // [rsp+38h] [rbp-D0h] BYREF
  float v135; // [rsp+40h] [rbp-C8h]
  __int128 v136; // [rsp+48h] [rbp-C0h] BYREF
  __m128i si128; // [rsp+58h] [rbp-B0h]
  _BYTE v138[12]; // [rsp+68h] [rbp-A0h] BYREF
  _DWORD v139[4]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v140; // [rsp+88h] [rbp-80h] BYREF
  int v141; // [rsp+90h] [rbp-78h]
  __int64 v142; // [rsp+98h] [rbp-70h] BYREF
  __int64 v143; // [rsp+A0h] [rbp-68h]
  __int64 v144; // [rsp+B8h] [rbp-50h]
  float v145; // [rsp+C8h] [rbp-40h] BYREF
  float v146; // [rsp+CCh] [rbp-3Ch] BYREF
  float v147; // [rsp+D0h] [rbp-38h] BYREF
  int v148; // [rsp+D4h] [rbp-34h] BYREF
  float v149; // [rsp+D8h] [rbp-30h]
  float v150; // [rsp+DCh] [rbp-2Ch] BYREF
  float v151; // [rsp+E0h] [rbp-28h] BYREF
  float v152; // [rsp+E4h] [rbp-24h]
  float v153; // [rsp+E8h] [rbp-20h] BYREF
  float v154; // [rsp+ECh] [rbp-1Ch] BYREF
  float v155; // [rsp+F0h] [rbp-18h] BYREF
  float v156; // [rsp+F4h] [rbp-14h] BYREF
  __int64 v157; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v158; // [rsp+100h] [rbp-8h]
  _BYTE v159[32]; // [rsp+110h] [rbp+8h] BYREF
  __int64 v160; // [rsp+130h] [rbp+28h]
  int v161; // [rsp+228h] [rbp+120h] BYREF
  int v162; // [rsp+230h] [rbp+128h]

  v4 = 0;
  v161 = 0;
  if ( !byte_1E5DD769AC0
    || !byte_1E5DD769AD0
    || !(_BYTE)word_1E5DD769B5C
    || byte_1E5DD769C18
    || !a2
    || !qword_1E5DD3EA8B8
    || !a1
    || !(*(unsigned __int8 (__fastcall **)(float *))(*(_QWORD *)a1 + 1048LL))(a1)
    || byte_1E5DD76942D )
  {
    return;
  }
  dword_1E5DD769C54 = sub_1E5DCDA2230((__int64)a1);
  if ( *((_QWORD *)&xmmword_1E5DD769BC0 + 1) != (_QWORD)xmmword_1E5DD769BD0 )
  {
    sub_1E5DCC57020(&v157);
    v10 = v157;
    v11 = v158;
    for ( i = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960); v10 != v11; v10 += 40 )
    {
      sub_1E5DCC0F400((__int64)&v142, v10);
      v144 = *(_QWORD *)(v10 + 32);
      si128 = i;
      strcpy((char *)&v136, "start_walking");
      HIWORD(v136) = 0;
      sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769670, v144, &v136, 0);
      sub_1E5DCC10CE0((__int64)&v142);
    }
    v13 = (__m128)(unsigned __int64)**((_QWORD **)&xmmword_1E5DD769BC0 + 1);
    v135 = *(float *)(*((_QWORD *)&xmmword_1E5DD769BC0 + 1) + 8LL);
    v14 = (float *)(*(__int64 (__fastcall **)(float *))(*(_QWORD *)a1 + 72LL))(a1);
    v16 = v135 - v14[2];
    v17 = _mm_shuffle_ps(v13, v13, 85).m128_f32[0];
    v134 = v13.m128_u64[0];
    v18 = (float)((float)((float)(v13.m128_f32[0] - *v14) * (float)(v13.m128_f32[0] - *v14))
                + (float)((float)(v17 - v14[1]) * (float)(v17 - v14[1])))
        + (float)(v16 * v16);
    if ( v18 < 0.0 )
    {
      v20 = sub_1E5DD1695E0(v15);
      v19 = *(float *)&v20;
    }
    else
    {
      v19 = fsqrt(v18);
    }
    v21 = *((float **)&xmmword_1E5DD769BC0 + 1);
    v22 = (float *)xmmword_1E5DD769BD0;
    if ( *((_QWORD *)&xmmword_1E5DD769BC0 + 1) == (_QWORD)xmmword_1E5DD769BD0 )
      goto LABEL_236;
    do
    {
      v23 = (float *)(*(__int64 (__fastcall **)(float *))(*(_QWORD *)a1 + 72LL))(a1);
      v25 = (float)((float)((float)(v21[1] - v23[1]) * (float)(v21[1] - v23[1]))
                  + (float)((float)(*v21 - *v23) * (float)(*v21 - *v23)))
          + (float)((float)(v21[2] - v23[2]) * (float)(v21[2] - v23[2]));
      if ( v25 < 0.0 )
        v26 = sub_1E5DD1695E0(v24);
      else
        *(float *)&v26 = fsqrt(v25);
      if ( v19 > *(float *)&v26 )
      {
        v134 = *(_QWORD *)v21;
        v135 = v21[2];
        v19 = *(float *)&v26;
      }
      v21 += 3;
    }
    while ( v21 != v22 );
    v27 = xmmword_1E5DD769BD0;
    v28 = *((_QWORD *)&xmmword_1E5DD769BC0 + 1);
    if ( *((_QWORD *)&xmmword_1E5DD769BC0 + 1) == (_QWORD)xmmword_1E5DD769BD0 )
      goto LABEL_236;
    v29 = xmmword_1E5DD769C60;
    v30 = *((_QWORD *)&xmmword_1E5DD769BE0 + 1);
    do
    {
      v31 = v27 - 12;
      v32 = (float)((float)((float)(*(float *)(v27 - 12) - *(float *)&v134)
                          * (float)(*(float *)(v27 - 12) - *(float *)&v134))
                  + (float)((float)(*(float *)(v27 - 12 + 4) - *((float *)&v134 + 1))
                          * (float)(*(float *)(v27 - 12 + 4) - *((float *)&v134 + 1))))
          + (float)((float)(*(float *)(v27 - 12 + 8) - v135) * (float)(*(float *)(v27 - 12 + 8) - v135));
      if ( v32 < 0.0 )
        v33 = sub_1E5DD1695E0(v24);
      else
        *(float *)&v33 = fsqrt(v32);
      if ( *(float *)&v33 < 0.0099999998 )
        break;
      v27 -= 12;
      *(_QWORD *)&xmmword_1E5DD769BD0 = v31;
      if ( qword_1E5DD769C58 != v29 )
      {
        v29 -= 4;
        *(_QWORD *)&xmmword_1E5DD769C60 = v29;
      }
      if ( (_QWORD)xmmword_1E5DD769BE0 != v30 )
      {
        v30 -= 12;
        *((_QWORD *)&xmmword_1E5DD769BE0 + 1) = v30;
      }
    }
    while ( v28 != v31 );
    v34 = v161;
    if ( v28 == v27 )
      goto LABEL_236;
    if ( dword_1E5DD76E750 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                       + 16LL) )
    {
      sub_1E5DD09BE68(&dword_1E5DD76E750);
      if ( dword_1E5DD76E750 == -1 )
      {
        qword_1E5DD76E768 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888 + 136LL))(
                              qword_1E5DD3EA888,
                              "cl_forwardspeed");
        sub_1E5DD09BDFC(&dword_1E5DD76E750);
      }
      v27 = xmmword_1E5DD769BD0;
    }
    if ( qword_1E5DD76E768 )
      LODWORD(v35) = *(_DWORD *)(qword_1E5DD76E768 + 84) ^ qword_1E5DD76E768;
    else
      v35 = 450.0;
    v36 = *(double *)(qword_1E5DD3EA8B8 + 40);
    if ( v36 <= 0.0 )
      v37 = 0.0;
    else
      v37 = v35 * v36;
    v149 = v37;
    v152 = v149 * 1.25;
    v145 = v149 * 1.25;
    v146 = (float)dword_1E5DD769C54;
    v38 = &v145;
    if ( (float)(v149 * 1.25) <= (float)dword_1E5DD769C54 )
      v38 = &v146;
    v39 = fminf((float)dword_1E5DD769C54 + (float)dword_1E5DD769C54, *v38);
    v147 = v149 * 1.25;
    v40 = &v147;
    if ( (float)(v149 * 1.25) <= *(float *)&dword_1E5DD769C94 )
      v40 = (float *)&dword_1E5DD769C94;
    v41 = fminf(*(float *)&dword_1E5DD769C94 * 2.0, *v40);
    v42 = a1[3626];
    v43 = 0.0;
    if ( v42 <= 0.0 )
      v42 = 18.0;
    *(_QWORD *)&v138[4] = 0;
    v134 = *(_QWORD *)(v27 - 12);
    v44 = v134;
    v135 = *(float *)(v27 - 4);
    sub_1E5DCDA35E0((float *)&v142, (__int64)a1, (float *)&v134);
    v45 = *(float *)&v143;
    v46 = (*(__int64 (__fastcall **)(float *))(*(_QWORD *)a1 + 72LL))(a1);
    v140 = *(_QWORD *)v46;
    v141 = *(_DWORD *)(v46 + 8);
    v142 = v44;
    *(float *)&v143 = v45;
    v162 = sub_1E5DCDA2400(a1, (float *)&v142, (float *)&v140);
    v47 = (float *)(*(__int64 (__fastcall **)(float *))(*(_QWORD *)a1 + 72LL))(a1);
    v49 = *(float *)&v134;
    v50 = *((float *)&v134 + 1);
    v51 = (float)((float)(*((float *)&v134 + 1) - v47[1]) * (float)(*((float *)&v134 + 1) - v47[1]))
        + (float)((float)(*(float *)&v134 - *v47) * (float)(*(float *)&v134 - *v47));
    if ( v51 < 0.0 )
    {
      v53 = sub_1E5DD1695E0(v48);
      v52 = *(float *)&v53;
    }
    else
    {
      v52 = fsqrt(v51);
    }
    v54 = v42 >= (float)(v45 - *(float *)((*(__int64 (__fastcall **)(float *))(*(_QWORD *)a1 + 72LL))(a1) + 8));
    LOBYTE(v161) = v54;
    v55 = 0;
    v56 = xmmword_1E5DD769BD0;
    v57 = *((_QWORD *)&xmmword_1E5DD769BC0 + 1);
    if ( (_QWORD)xmmword_1E5DD769BD0 - *((_QWORD *)&xmmword_1E5DD769BC0 + 1) != 12
      || *(float *)&qword_1E5DD769BA0 == 0.0
      && *((float *)&qword_1E5DD769BA0 + 1) == 0.0
      && *(float *)&dword_1E5DD769BA8 == 0.0 )
    {
LABEL_83:
      v64 = 0xAAAAAAAAAAAAAAABuLL * ((v56 - v57) >> 2) > 1 && v39 >= v52 && v54;
      if ( v55 )
      {
        v65 = v56;
        if ( v57 != v56 )
        {
          v56 = v57;
          *(_QWORD *)&xmmword_1E5DD769BD0 = v57;
          v65 = v57;
        }
        if ( qword_1E5DD769C58 != (_QWORD)xmmword_1E5DD769C60 )
          *(_QWORD *)&xmmword_1E5DD769C60 = qword_1E5DD769C58;
        if ( (_QWORD)xmmword_1E5DD769BE0 != *((_QWORD *)&xmmword_1E5DD769BE0 + 1) )
          *((_QWORD *)&xmmword_1E5DD769BE0 + 1) = xmmword_1E5DD769BE0;
      }
      else
      {
        if ( !v64 )
          goto LABEL_116;
        v56 -= 12;
        *(_QWORD *)&xmmword_1E5DD769BD0 = v56;
        if ( qword_1E5DD769C58 != (_QWORD)xmmword_1E5DD769C60 )
          *(_QWORD *)&xmmword_1E5DD769C60 = xmmword_1E5DD769C60 - 4;
        v65 = v56;
        if ( (_QWORD)xmmword_1E5DD769BE0 != *((_QWORD *)&xmmword_1E5DD769BE0 + 1) )
        {
          *((_QWORD *)&xmmword_1E5DD769BE0 + 1) -= 12LL;
          v65 = v56;
        }
      }
      if ( v57 == v65 )
      {
        sub_1E5DCC57020(&v142);
        v66 = v142;
        for ( j = v143; v66 != j; v66 += 40 )
        {
          sub_1E5DCC0F400((__int64)v159, v66);
          v160 = *(_QWORD *)(v66 + 32);
          si128 = i;
          strcpy((char *)&v136, "path_finished");
          HIWORD(v136) = 0;
          sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769670, v160, &v136, 0);
          sub_1E5DCC10CE0((__int64)v159);
        }
        if ( byte_1E5DD76970A
          && dword_1E5DD2FA908 >= 0
          && dword_1E5DD2FA908 < (int)(-991146299 * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5))
          && *(_BYTE *)(416LL * dword_1E5DD2FA908 + qword_1E5DD76B590 + 320) )
        {
          byte_1E5DD76942D = 1;
          qword_1E5DD76B5E0 = qword_1E5DD769BA0;
          dword_1E5DD76B5E8 = dword_1E5DD769BA8;
        }
        else
        {
          sub_1E5DCD94210();
          sub_1E5DCD92C60(v69, v68);
        }
        byte_1E5DD76BD18 = 1;
        sub_1E5DCC0EAC0(&v142);
LABEL_236:
        sub_1E5DCC0EAC0(&v157);
        return;
      }
      v134 = *(_QWORD *)(v56 - 12);
      v70 = v134;
      v135 = *(float *)(v56 - 4);
      v71 = sub_1E5DCDA35E0((float *)&v140, (__int64)a1, (float *)&v134);
      v142 = *(_QWORD *)v71;
      v72 = *((_DWORD *)v71 + 2);
      v73 = (*(__int64 (__fastcall **)(float *))(*(_QWORD *)a1 + 72LL))(a1);
      v142 = *(_QWORD *)v73;
      LODWORD(v143) = *(_DWORD *)(v73 + 8);
      v140 = v70;
      v141 = v72;
      v162 = sub_1E5DCDA2400(a1, (float *)&v140, (float *)&v142);
      v74 = (float *)(*(__int64 (__fastcall **)(float *))(*(_QWORD *)a1 + 72LL))(a1);
      v50 = *((float *)&v134 + 1);
      v49 = *(float *)&v134;
      v76 = (float)((float)(*(float *)&v134 - *v74) * (float)(*(float *)&v134 - *v74))
          + (float)((float)(*((float *)&v134 + 1) - v74[1]) * (float)(*((float *)&v134 + 1) - v74[1]));
      if ( v76 < 0.0 )
      {
        v77 = sub_1E5DD1695E0(v75);
        v52 = *(float *)&v77;
      }
      else
      {
        v52 = fsqrt(v76);
      }
      v56 = xmmword_1E5DD769BD0;
      v57 = *((_QWORD *)&xmmword_1E5DD769BC0 + 1);
LABEL_116:
      if ( ++dword_1E5DD76BD1C >= 2 )
      {
        dword_1E5DD76BD1C = 0;
        if ( 0xAAAAAAAAAAAAAAABuLL * ((v56 - v57) >> 2) >= 2 )
        {
          v78 = *(_QWORD *)(v56 - 12);
          v79 = (v56 - v57) >> 2;
          v80 = *(float *)(v56 - 4) - *(float *)(v57 + 4 * v79 - 16);
          v81 = _mm_shuffle_ps((__m128)v78, (__m128)v78, 85).m128_f32[0];
          v82 = (__m128)*(unsigned __int64 *)(v57 + 4 * v79 - 24);
          v82.m128_f32[0] = _mm_shuffle_ps(v82, v82, 85).m128_f32[0];
          v142 = *(_QWORD *)(v57 + 4 * v79 - 24);
          v83 = (float)((float)((float)(*(float *)&v78 - *(float *)&v142) * (float)(*(float *)&v78 - *(float *)&v142))
                      + (float)((float)(v81 - v82.m128_f32[0]) * (float)(v81 - v82.m128_f32[0])))
              + (float)(v80 * v80);
          if ( v83 < 0.0 )
            v84 = sub_1E5DD1695E0(0xAAAAAAAAAAAAAAABuLL);
          else
            *(float *)&v84 = fsqrt(v83);
          if ( (float)((float)dword_1E5DD769C54 * 3.0) >= *(float *)&v84 )
          {
            v142 = *(_QWORD *)(v56 - 12);
            LODWORD(v143) = *(_DWORD *)(v56 - 4);
            v140 = *(_QWORD *)(v57 + 4 * v79 - 24);
            v141 = *(_DWORD *)(v57 + 4 * v79 - 16);
            if ( !(unsigned int)sub_1E5DCDA2400(a1, (float *)&v140, (float *)&v142) )
            {
              sub_1E5DCDA4D20((__int64)a1);
              sub_1E5DCCBC540(1);
              if ( byte_1E5DD76967B )
                sub_1E5DCD94150();
              goto LABEL_236;
            }
          }
        }
      }
      v85 = sub_1E5DCC07470((__int64)a1, (float *)&v142);
      if ( (float)((float)((float)(v49 - *v85) * (float)(v49 - *v85))
                 + (float)((float)(v50 - v85[1]) * (float)(v50 - v85[1]))) < 0.0 )
        sub_1E5DD1695E0(v86);
      v87 = ((double (*)(void))sub_1E5DD166610)();
      v88 = *(float *)&v87 * 57.295776;
      *(float *)v138 = *(float *)&v87 * 57.295776;
      *(float *)&v138[4] = sub_1E5DD166610() * 57.295776;
      v139[0] = 1118961664;
      v161 = -1028521984;
      v89 = &v161;
      if ( v88 >= -89.0 )
        v89 = (int *)v138;
      v90 = (float *)v139;
      if ( v88 <= 89.0 )
        v90 = (float *)v89;
      v91 = *v90;
      *(float *)v138 = *v90;
      v148 = 1127481344;
      v161 = -1020002304;
      v92 = sub_1E5DD0C2070(v89);
      *(float *)v139 = v92;
      v93 = &v161;
      if ( v92 >= -180.0 )
        v93 = v139;
      v94 = &v148;
      if ( v92 <= 180.0 )
        v94 = v93;
      v95 = *v94;
      *(_DWORD *)&v138[4] = *v94;
      if ( byte_1E5DD769C88 )
      {
        sub_1E5DD169290(v93);
        sub_1E5DD166ED0();
        v97 = sub_1E5DD0C2070(v96);
        *(float *)&v138[4] = v97;
        if ( *(float *)&dword_1E5DD769C8C > 0.0 && qword_1E5DD3EA8B8 )
        {
          if ( (float)(*(float *)&dword_1E5DD769C8C / 1000.0) <= 0.0
            || (v98 = *(float *)(qword_1E5DD3EA8B8 + 24), v98 <= 0.0)
            || (v99 = v98 / (float)(*(float *)&dword_1E5DD769C8C / 1000.0), v99 > 1.0) )
          {
            v99 = 1.0;
          }
          v100 = *(float *)(a2 + 12);
          v101 = sub_1E5DCC05C10();
          if ( byte_1E5DD769C88 )
            LODWORD(v134) = *(_DWORD *)(a2 + 8);
          else
            *(float *)&v134 = (float)((float)(v91 - *(float *)(a2 + 8)) * v99) + *(float *)(a2 + 8);
          *((float *)&v134 + 1) = (float)(v101 * v99) + v100;
          v135 = 0.0;
          sub_1E5DCC05C50((__int64)&v134);
          *(_QWORD *)v138 = v134;
          v97 = *((float *)&v134 + 1);
          *(float *)&v138[8] = v135;
        }
        *(float *)(a2 + 12) = v97;
        *((float *)&qword_1E5DD3CE98C + 1) = v97;
        *((float *)&qword_1E5DD3D4A74 + 1) = v97;
        qword_1E5DD76B688 = *(_QWORD *)v138;
        dword_1E5DD76B690 = *(_DWORD *)&v138[8];
        *(float *)v138 = v91;
        *(_DWORD *)&v138[4] = v95;
        *(_DWORD *)&v138[8] = 0;
      }
      v102 = (float)dword_1E5DD769C54;
      v150 = v149 * 1.5;
      v151 = (float)dword_1E5DD769C54 * 1.7;
      v103 = &v150;
      if ( (float)(v149 * 1.5) <= v151 )
        v103 = &v151;
      if ( fminf(v102 * 2.5, *v103) < v52 || qword_1E5DD769C58 == (_QWORD)xmmword_1E5DD769C60 )
      {
        v121 = true;
        if ( !byte_1E5DD769C90 )
        {
          v136 = 0;
          si128 = 0;
          *(_QWORD *)&v136 = sub_1E5DCC108E0(0x20u);
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
          strcpy((char *)v136, "misc_pathfinder_run");
          v34 = 16;
          if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v142, &v136) + 48LL) )
            v121 = false;
        }
        if ( (v34 & 0x10) != 0 && si128.m128i_i64[1] > 0xFuLL )
        {
          v122 = (void *)v136;
          if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
          {
            v122 = *(void **)(v136 - 8);
            if ( (unsigned __int64)(v136 - (_QWORD)v122 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              __debugbreak();
            }
          }
          goto LABEL_218;
        }
      }
      else
      {
        v104 = *(_DWORD *)(xmmword_1E5DD769C60 - 4);
        v105 = v104 == 3 || v162 == 3;
        v106 = v104 == 2 || v162 == 2;
        v107 = 0;
        v108 = 0;
        if ( 0xAAAAAAAAAAAAAAABuLL * ((__int64)(xmmword_1E5DD769BD0 - *((_QWORD *)&xmmword_1E5DD769BC0 + 1)) >> 2) >= 2 )
        {
          v109 = ((__int64)xmmword_1E5DD769C60 - qword_1E5DD769C58) >> 2;
          if ( v109 >= 2 )
          {
            v107 = *(_DWORD *)(qword_1E5DD769C58 + 4 * v109 - 8) == 3;
            v108 = *(_DWORD *)(qword_1E5DD769C58 + 4 * v109 - 8) == 2;
          }
        }
        v110 = v102 + v102;
        v153 = v152;
        v154 = v102 * 1.4;
        v155 = v149 * 1.5;
        v156 = v102 + v102;
        v111 = &v153;
        if ( v152 <= (float)(v102 * 1.4) )
          v111 = &v154;
        v112 = fminf(v110, *v111) >= v52;
        v113 = v102 * 3.0;
        v114 = &v155;
        if ( (float)(v149 * 1.5) <= v110 )
          v114 = &v156;
        v115 = fminf(v113, *v114);
        v116 = true;
        if ( !v105 )
        {
          if ( !v107
            || v115 < v52
            || (v136 = 0,
                si128 = 0,
                *(_QWORD *)&v136 = sub_1E5DCC108E0(0x20u),
                si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0),
                strcpy((char *)v136, "misc_pathfinder_crouch"),
                v34 = 2,
                !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v142, &v136) + 48LL)) )
          {
            v116 = false;
          }
        }
        if ( (v34 & 2) != 0 )
        {
          v34 &= ~2u;
          if ( si128.m128i_i64[1] > 0xFuLL )
          {
            v117 = (void *)v136;
            if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
            {
              v117 = *(void **)(v136 - 8);
              if ( (unsigned __int64)(v136 - (_QWORD)v117 - 8) > 0x1F )
              {
                sub_1E5DD0C2024(0, 0, 0, 0, 0);
                __debugbreak();
              }
            }
            sub_1E5DD09C290(v117);
          }
        }
        if ( v116 )
        {
          *(_DWORD *)(a2 + 32) |= 4u;
LABEL_221:
          (*(void (__fastcall **)(float *))(*(_QWORD *)a1 + 72LL))(a1);
          if ( qword_1E5DD76E768 )
          {
            *(_DWORD *)(a2 + 20) = *(_DWORD *)(qword_1E5DD76E768 + 84) ^ qword_1E5DD76E768;
            *(_DWORD *)(a2 + 32) |= 8u;
            sub_1E5DCEF4550(v123, a2, v138);
            sub_1E5DCDA55B0(a2);
            byte_1E5DD76BD18 = 1;
            if ( byte_1E5DD76970B )
            {
              v124 = (*(__int64 (__fastcall **)(float *))(*(_QWORD *)a1 + 72LL))(a1);
              qword_1E5DD76E758 = *(_QWORD *)v124;
              dword_1E5DD76E760 = *(_DWORD *)(v124 + 8);
              v125 = qword_1E5DD3EA8B8;
              *(float *)&v126 = *(double *)(qword_1E5DD3EA8B8 + 16);
              dword_1E5DD76E748 = v126;
              dword_1E5DD76E744 = LODWORD(v52);
              dword_1E5DD76E74C = 0;
              byte_1E5DD76970B = 0;
            }
            else
            {
              v125 = qword_1E5DD3EA8B8;
              v126 = dword_1E5DD76E748;
            }
            v127 = *(double *)(v125 + 16);
            v128 = v127 - *(float *)&v126;
            if ( v128 > 2.0 )
            {
              v129 = (float *)(*(__int64 (__fastcall **)(float *))(*(_QWORD *)a1 + 72LL))(a1);
              v131 = (float)((float)((float)(v129[1] - *((float *)&qword_1E5DD76E758 + 1))
                                   * (float)(v129[1] - *((float *)&qword_1E5DD76E758 + 1)))
                           + (float)((float)(*v129 - *(float *)&qword_1E5DD76E758)
                                   * (float)(*v129 - *(float *)&qword_1E5DD76E758)))
                   + (float)((float)(v129[2] - *(float *)&dword_1E5DD76E760)
                           * (float)(v129[2] - *(float *)&dword_1E5DD76E760));
              if ( v131 < 0.0 )
                v132 = sub_1E5DD1695E0(v130);
              else
                *(float *)&v132 = fsqrt(v131);
              if ( v52 >= (float)(*(float *)&dword_1E5DD76E744 - 1.0) )
                v43 = *(float *)&dword_1E5DD76E74C + v128;
              dword_1E5DD76E74C = LODWORD(v43);
              dword_1E5DD76E744 = LODWORD(v52);
              if ( (float)((float)dword_1E5DD769C54 * 0.1) > *(float *)&v132 || v43 > 8.0 )
              {
                dword_1E5DD76E74C = 0;
                sub_1E5DCDA4D20((__int64)a1);
                sub_1E5DCCBC540(2);
                if ( byte_1E5DD76967B )
                  sub_1E5DCD94150();
              }
              v133 = (*(__int64 (__fastcall **)(float *))(*(_QWORD *)a1 + 72LL))(a1);
              qword_1E5DD76E758 = *(_QWORD *)v133;
              dword_1E5DD76E760 = *(_DWORD *)(v133 + 8);
              *(float *)&dword_1E5DD76E748 = v127;
            }
          }
          goto LABEL_236;
        }
        v118 = true;
        if ( !v106 )
        {
          if ( !v108
            || !v112
            || (v136 = 0,
                si128 = 0,
                *(_QWORD *)&v136 = sub_1E5DCC108E0(0x20u),
                si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0),
                strcpy((char *)v136, "misc_pathfinder_jump"),
                v34 |= 4u,
                !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v142, &v136) + 48LL)) )
          {
            v118 = false;
          }
        }
        if ( (v34 & 4) != 0 )
        {
          v34 &= ~4u;
          if ( si128.m128i_i64[1] > 0xFuLL )
          {
            v119 = (void *)v136;
            if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
            {
              v119 = *(void **)(v136 - 8);
              if ( (unsigned __int64)(v136 - (_QWORD)v119 - 8) > 0x1F )
              {
                sub_1E5DD0C2024(0, 0, 0, 0, 0);
                JUMPOUT(0x1E5DCDA6DC5LL);
              }
            }
            sub_1E5DD09C290(v119);
          }
        }
        if ( v118 )
        {
          *(_DWORD *)(a2 + 32) |= 2u;
          if ( (sub_1E5DCC07430((__int64)a1) & 1) == 0 )
            *(_DWORD *)(a2 + 32) |= 4u;
          if ( (sub_1E5DCC07430((__int64)a1) & 1) != 0 )
          {
            if ( qword_1E5DD3EA8B8 )
              v120 = *(double *)(qword_1E5DD3EA8B8 + 16);
            else
              v120 = 0.0;
            dword_1E5DD76BD0C = LODWORD(v120);
          }
          else if ( qword_1E5DD3EA8B8
                 && *(double *)(qword_1E5DD3EA8B8 + 16) - *(float *)&dword_1E5DD76BD0C >= 0.1500000059604645 )
          {
            *(_DWORD *)(a2 + 32) &= ~2u;
          }
          goto LABEL_221;
        }
        v121 = true;
        if ( !byte_1E5DD769C90 )
        {
          v136 = 0;
          si128 = 0;
          *(_QWORD *)&v136 = sub_1E5DCC108E0(0x20u);
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
          strcpy((char *)v136, "misc_pathfinder_run");
          v34 |= 8u;
          if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v142, &v136) + 48LL) )
            v121 = false;
        }
        if ( (v34 & 8) != 0 && si128.m128i_i64[1] > 0xFuLL )
        {
          v122 = (void *)v136;
          if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
          {
            v122 = *(void **)(v136 - 8);
            if ( (unsigned __int64)(v136 - (_QWORD)v122 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              __debugbreak();
            }
          }
LABEL_218:
          sub_1E5DD09C290(v122);
        }
      }
      if ( v121 )
        *(_DWORD *)(a2 + 32) |= 0x20000u;
      goto LABEL_221;
    }
    v58 = (float *)(*(__int64 (__fastcall **)(float *))(*(_QWORD *)a1 + 72LL))(a1);
    v60 = (float)((float)(*(float *)&qword_1E5DD769BA0 - *v58) * (float)(*(float *)&qword_1E5DD769BA0 - *v58))
        + (float)((float)(*((float *)&qword_1E5DD769BA0 + 1) - v58[1])
                * (float)(*((float *)&qword_1E5DD769BA0 + 1) - v58[1]));
    if ( v60 < 0.0 )
    {
      v62 = sub_1E5DD1695E0(v59);
      v61 = *(float *)&v62;
    }
    else
    {
      v61 = fsqrt(v60);
    }
    v63 = *(float *)&dword_1E5DD769BA8 - *(float *)((*(__int64 (__fastcall **)(float *))(*(_QWORD *)a1 + 72LL))(a1) + 8);
    if ( byte_1E5DD76970A )
      v42 = v42 + v42;
    if ( v41 < v61 || v42 < fabs(v63) )
    {
      if ( v39 >= v52 )
      {
        v54 = v161;
        v55 = (_BYTE)v161 != 0;
        goto LABEL_82;
      }
    }
    else
    {
      v55 = 1;
    }
    v54 = v161;
LABEL_82:
    v56 = xmmword_1E5DD769BD0;
    v57 = *((_QWORD *)&xmmword_1E5DD769BC0 + 1);
    goto LABEL_83;
  }
  if ( (_QWORD)xmmword_1E5DD769BB0 == *((_QWORD *)&xmmword_1E5DD769BB0 + 1) )
    return;
  if ( byte_1E5DD76967B )
    goto LABEL_18;
  if ( dword_1E5DD769C50 < 0xAAAAAAAAAAAAAAABuLL
                         * ((__int64)(*((_QWORD *)&xmmword_1E5DD769BB0 + 1) - xmmword_1E5DD769BB0) >> 2) )
  {
    if ( byte_1E5DD76BD18 )
    {
      qword_1E5DD769BA0 = *(_QWORD *)(xmmword_1E5DD769BB0 + 12LL * dword_1E5DD769C50);
      dword_1E5DD769BA8 = *(_DWORD *)(xmmword_1E5DD769BB0 + 12LL * dword_1E5DD769C50++ + 8);
      HIBYTE(word_1E5DD769B5C) = 1;
      byte_1E5DD76BD18 = 0;
    }
    return;
  }
  v136 = 0;
  *(_QWORD *)&v136 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A60);
  strcpy((char *)v136, "misc_pathfinder_walk_to_start");
  v4 = 1;
  if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v142, &v136) + 48LL) )
LABEL_18:
    v5 = 0;
  else
    v5 = 1;
  if ( (v4 & 1) != 0 && si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v136, (void *)v136, si128.m128i_i64[1]);
  if ( v5 )
  {
    v6 = *((__int64 **)&xmmword_1E5DD769BB0 + 1);
    for ( k = (__int64 *)xmmword_1E5DD769BB0; k != v6; k = (__int64 *)((char *)k + 12) )
    {
      v6 = (__int64 *)((char *)v6 - 12);
      if ( k == v6 )
        break;
      v8 = *k;
      v9 = *((_DWORD *)k + 2);
      *k = *v6;
      *((_DWORD *)k + 2) = *((_DWORD *)v6 + 2);
      *v6 = v8;
      *((_DWORD *)v6 + 2) = v9;
    }
    dword_1E5DD769C50 = 1;
  }
}

