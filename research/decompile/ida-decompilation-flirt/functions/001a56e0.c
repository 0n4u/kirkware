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
  float v15; // xmm1_4
  float v16; // xmm7_4
  float v17; // xmm2_4
  float v18; // xmm6_4
  float *v19; // rbx
  float *v20; // rsi
  float *v21; // rax
  float v22; // xmm2_4
  float v23; // xmm0_4
  __int64 v24; // rsi
  __int64 v25; // rbx
  __int64 v26; // r15
  __int64 v27; // r13
  __int64 v28; // r14
  float v29; // xmm2_4
  float v30; // xmm0_4
  char v31; // r14
  float v32; // xmm0_4
  double v33; // xmm1_8
  double v34; // xmm0_8
  float *v35; // rax
  float v36; // xmm9_4
  float *v37; // rax
  float v38; // xmm10_4
  float v39; // xmm7_4
  float v40; // xmm11_4
  unsigned __int64 v41; // xmm6_8
  float v42; // xmm13_4
  __int64 v43; // rax
  float *v44; // rax
  float v45; // xmm14_4
  float v46; // xmm15_4
  float v47; // xmm1_4
  float v48; // xmm8_4
  bool v49; // dl
  bool v50; // r15
  __int64 v51; // rbx
  __int64 v52; // rsi
  float *v53; // rax
  float v54; // xmm1_4
  float v55; // xmm6_4
  float v56; // xmm1_4
  bool v57; // al
  __int64 v58; // rax
  __int64 v59; // rbx
  __int64 j; // rdi
  __int64 v61; // rdx
  __int64 v62; // rcx
  unsigned __int64 v63; // xmm6_8
  float *v64; // rax
  int v65; // xmm13_4
  __int64 v66; // rax
  float *v67; // rax
  float v68; // xmm1_4
  unsigned __int64 v69; // xmm4_8
  __int64 v70; // r15
  float v71; // xmm3_4
  float v72; // xmm1_4
  __m128 v73; // xmm0
  float v74; // xmm4_4
  float v75; // xmm0_4
  float *v76; // rax
  float v77; // xmm1_4
  double v78; // xmm0_8
  float v79; // xmm7_4
  float v80; // xmm0_4
  int *v81; // rcx
  float *v82; // rax
  float v83; // xmm9_4
  float v84; // xmm0_4
  int *v85; // rcx
  float *v86; // rax
  float v87; // xmm10_4
  float v88; // xmm6_4
  float v89; // xmm0_4
  float v90; // xmm7_4
  float v91; // xmm0_4
  float v92; // xmm1_4
  float v93; // xmm6_4
  float v94; // xmm6_4
  float v95; // xmm7_4
  float v96; // xmm1_4
  float v97; // xmm2_4
  float *v98; // rax
  int v99; // eax
  bool v100; // r10
  bool v101; // si
  bool v102; // r8
  bool v103; // r15
  unsigned __int64 v104; // rcx
  float v105; // xmm1_4
  float *v106; // rax
  bool v107; // r13
  float v108; // xmm2_4
  float *v109; // rax
  float v110; // xmm2_4
  bool v111; // bl
  void *v112; // rcx
  bool v113; // bl
  void *v114; // rcx
  float v115; // xmm0_4
  bool v116; // bl
  void *v117; // rcx
  __int64 v118; // rcx
  __int64 v119; // rax
  __int64 v120; // rax
  int v121; // xmm0_4
  double v122; // xmm7_8
  double v123; // xmm6_8
  float *v124; // rax
  float v125; // xmm2_4
  float v126; // xmm0_4
  __int64 v127; // rax
  unsigned __int64 v128; // [rsp+38h] [rbp-D0h] BYREF
  float v129; // [rsp+40h] [rbp-C8h]
  __int128 v130; // [rsp+48h] [rbp-C0h] BYREF
  __m128i si128; // [rsp+58h] [rbp-B0h]
  _BYTE v132[12]; // [rsp+68h] [rbp-A0h] BYREF
  _DWORD v133[4]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v134; // [rsp+88h] [rbp-80h] BYREF
  int v135; // [rsp+90h] [rbp-78h]
  __int64 v136; // [rsp+98h] [rbp-70h] BYREF
  __int64 v137; // [rsp+A0h] [rbp-68h]
  __int64 v138; // [rsp+B8h] [rbp-50h]
  float v139; // [rsp+C8h] [rbp-40h] BYREF
  float v140; // [rsp+CCh] [rbp-3Ch] BYREF
  float v141; // [rsp+D0h] [rbp-38h] BYREF
  int v142; // [rsp+D4h] [rbp-34h] BYREF
  float v143; // [rsp+D8h] [rbp-30h]
  float v144; // [rsp+DCh] [rbp-2Ch] BYREF
  float v145; // [rsp+E0h] [rbp-28h] BYREF
  float v146; // [rsp+E4h] [rbp-24h]
  float v147; // [rsp+E8h] [rbp-20h] BYREF
  float v148; // [rsp+ECh] [rbp-1Ch] BYREF
  float v149; // [rsp+F0h] [rbp-18h] BYREF
  float v150; // [rsp+F4h] [rbp-14h] BYREF
  __int64 v151; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v152; // [rsp+100h] [rbp-8h]
  _BYTE v153[32]; // [rsp+110h] [rbp+8h] BYREF
  __int64 v154; // [rsp+130h] [rbp+28h]
  int v155; // [rsp+228h] [rbp+120h] BYREF
  int v156; // [rsp+230h] [rbp+128h]

  v4 = 0;
  v155 = 0;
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
    sub_1E5DCC57020(&v151);
    v10 = v151;
    v11 = v152;
    for ( i = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960); v10 != v11; v10 += 40 )
    {
      sub_1E5DCC0F400((__int64)&v136, v10);
      v138 = *(_QWORD *)(v10 + 32);
      si128 = i;
      strcpy((char *)&v130, "start_walking");
      HIWORD(v130) = 0;
      sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769670, v138, (size_t *)&v130, 0);
      sub_1E5DCC10CE0((__int64)&v136);
    }
    v13 = (__m128)(unsigned __int64)**((_QWORD **)&xmmword_1E5DD769BC0 + 1);
    v129 = *(float *)(*((_QWORD *)&xmmword_1E5DD769BC0 + 1) + 8LL);
    v14 = (float *)(*(__int64 (__fastcall **)(float *))(*(_QWORD *)a1 + 72LL))(a1);
    v15 = v129 - v14[2];
    v16 = _mm_shuffle_ps(v13, v13, 85).m128_f32[0];
    v128 = v13.m128_u64[0];
    v17 = (float)((float)((float)(v13.m128_f32[0] - *v14) * (float)(v13.m128_f32[0] - *v14))
                + (float)((float)(v16 - v14[1]) * (float)(v16 - v14[1])))
        + (float)(v15 * v15);
    if ( v17 < 0.0 )
      v18 = sqrtf(v17);
    else
      v18 = fsqrt(v17);
    v19 = *((float **)&xmmword_1E5DD769BC0 + 1);
    v20 = (float *)xmmword_1E5DD769BD0;
    if ( *((_QWORD *)&xmmword_1E5DD769BC0 + 1) == (_QWORD)xmmword_1E5DD769BD0 )
      goto LABEL_236;
    do
    {
      v21 = (float *)(*(__int64 (__fastcall **)(float *))(*(_QWORD *)a1 + 72LL))(a1);
      v22 = (float)((float)((float)(v19[1] - v21[1]) * (float)(v19[1] - v21[1]))
                  + (float)((float)(*v19 - *v21) * (float)(*v19 - *v21)))
          + (float)((float)(v19[2] - v21[2]) * (float)(v19[2] - v21[2]));
      if ( v22 < 0.0 )
        v23 = sqrtf(v22);
      else
        v23 = fsqrt(v22);
      if ( v18 > v23 )
      {
        v128 = *(_QWORD *)v19;
        v129 = v19[2];
        v18 = v23;
      }
      v19 += 3;
    }
    while ( v19 != v20 );
    v24 = xmmword_1E5DD769BD0;
    v25 = *((_QWORD *)&xmmword_1E5DD769BC0 + 1);
    if ( *((_QWORD *)&xmmword_1E5DD769BC0 + 1) == (_QWORD)xmmword_1E5DD769BD0 )
      goto LABEL_236;
    v26 = xmmword_1E5DD769C60;
    v27 = *((_QWORD *)&xmmword_1E5DD769BE0 + 1);
    do
    {
      v28 = v24 - 12;
      v29 = (float)((float)((float)(*(float *)(v24 - 12) - *(float *)&v128)
                          * (float)(*(float *)(v24 - 12) - *(float *)&v128))
                  + (float)((float)(*(float *)(v24 - 12 + 4) - *((float *)&v128 + 1))
                          * (float)(*(float *)(v24 - 12 + 4) - *((float *)&v128 + 1))))
          + (float)((float)(*(float *)(v24 - 12 + 8) - v129) * (float)(*(float *)(v24 - 12 + 8) - v129));
      if ( v29 < 0.0 )
        v30 = sqrtf(v29);
      else
        v30 = fsqrt(v29);
      if ( v30 < 0.0099999998 )
        break;
      v24 -= 12;
      *(_QWORD *)&xmmword_1E5DD769BD0 = v28;
      if ( qword_1E5DD769C58 != v26 )
      {
        v26 -= 4;
        *(_QWORD *)&xmmword_1E5DD769C60 = v26;
      }
      if ( (_QWORD)xmmword_1E5DD769BE0 != v27 )
      {
        v27 -= 12;
        *((_QWORD *)&xmmword_1E5DD769BE0 + 1) = v27;
      }
    }
    while ( v25 != v28 );
    v31 = v155;
    if ( v25 == v24 )
      goto LABEL_236;
    if ( dword_1E5DD76E750 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                       + 16LL) )
    {
      Init_thread_header(&dword_1E5DD76E750);
      if ( dword_1E5DD76E750 == -1 )
      {
        qword_1E5DD76E768 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888 + 136LL))(
                              qword_1E5DD3EA888,
                              "cl_forwardspeed");
        Init_thread_footer(&dword_1E5DD76E750);
      }
      v24 = xmmword_1E5DD769BD0;
    }
    if ( qword_1E5DD76E768 )
      LODWORD(v32) = *(_DWORD *)(qword_1E5DD76E768 + 84) ^ qword_1E5DD76E768;
    else
      v32 = 450.0;
    v33 = *(double *)(qword_1E5DD3EA8B8 + 40);
    if ( v33 <= 0.0 )
      v34 = 0.0;
    else
      v34 = v32 * v33;
    v143 = v34;
    v146 = v143 * 1.25;
    v139 = v143 * 1.25;
    v140 = (float)dword_1E5DD769C54;
    v35 = &v139;
    if ( (float)(v143 * 1.25) <= (float)dword_1E5DD769C54 )
      v35 = &v140;
    v36 = fminf((float)dword_1E5DD769C54 + (float)dword_1E5DD769C54, *v35);
    v141 = v143 * 1.25;
    v37 = &v141;
    if ( (float)(v143 * 1.25) <= *(float *)&dword_1E5DD769C94 )
      v37 = (float *)&dword_1E5DD769C94;
    v38 = fminf(*(float *)&dword_1E5DD769C94 * 2.0, *v37);
    v39 = a1[3626];
    v40 = 0.0;
    if ( v39 <= 0.0 )
      v39 = 18.0;
    *(_QWORD *)&v132[4] = 0;
    v128 = *(_QWORD *)(v24 - 12);
    v41 = v128;
    v129 = *(float *)(v24 - 4);
    sub_1E5DCDA35E0((float *)&v136, (__int64)a1, (float *)&v128);
    v42 = *(float *)&v137;
    v43 = (*(__int64 (__fastcall **)(float *))(*(_QWORD *)a1 + 72LL))(a1);
    v134 = *(_QWORD *)v43;
    v135 = *(_DWORD *)(v43 + 8);
    v136 = v41;
    *(float *)&v137 = v42;
    v156 = sub_1E5DCDA2400(a1, (float *)&v136, (float *)&v134);
    v44 = (float *)(*(__int64 (__fastcall **)(float *))(*(_QWORD *)a1 + 72LL))(a1);
    v45 = *(float *)&v128;
    v46 = *((float *)&v128 + 1);
    v47 = (float)((float)(*((float *)&v128 + 1) - v44[1]) * (float)(*((float *)&v128 + 1) - v44[1]))
        + (float)((float)(*(float *)&v128 - *v44) * (float)(*(float *)&v128 - *v44));
    if ( v47 < 0.0 )
      v48 = sqrtf(v47);
    else
      v48 = fsqrt(v47);
    v49 = v39 >= (float)(v42 - *(float *)((*(__int64 (__fastcall **)(float *))(*(_QWORD *)a1 + 72LL))(a1) + 8));
    LOBYTE(v155) = v49;
    v50 = 0;
    v51 = xmmword_1E5DD769BD0;
    v52 = *((_QWORD *)&xmmword_1E5DD769BC0 + 1);
    if ( (_QWORD)xmmword_1E5DD769BD0 - *((_QWORD *)&xmmword_1E5DD769BC0 + 1) != 12
      || *(float *)&qword_1E5DD769BA0 == 0.0
      && *((float *)&qword_1E5DD769BA0 + 1) == 0.0
      && *(float *)&dword_1E5DD769BA8 == 0.0 )
    {
LABEL_83:
      v57 = 0xAAAAAAAAAAAAAAABuLL * ((v51 - v52) >> 2) > 1 && v36 >= v48 && v49;
      if ( v50 )
      {
        v58 = v51;
        if ( v52 != v51 )
        {
          v51 = v52;
          *(_QWORD *)&xmmword_1E5DD769BD0 = v52;
          v58 = v52;
        }
        if ( qword_1E5DD769C58 != (_QWORD)xmmword_1E5DD769C60 )
          *(_QWORD *)&xmmword_1E5DD769C60 = qword_1E5DD769C58;
        if ( (_QWORD)xmmword_1E5DD769BE0 != *((_QWORD *)&xmmword_1E5DD769BE0 + 1) )
          *((_QWORD *)&xmmword_1E5DD769BE0 + 1) = xmmword_1E5DD769BE0;
      }
      else
      {
        if ( !v57 )
          goto LABEL_116;
        v51 -= 12;
        *(_QWORD *)&xmmword_1E5DD769BD0 = v51;
        if ( qword_1E5DD769C58 != (_QWORD)xmmword_1E5DD769C60 )
          *(_QWORD *)&xmmword_1E5DD769C60 = xmmword_1E5DD769C60 - 4;
        v58 = v51;
        if ( (_QWORD)xmmword_1E5DD769BE0 != *((_QWORD *)&xmmword_1E5DD769BE0 + 1) )
        {
          *((_QWORD *)&xmmword_1E5DD769BE0 + 1) -= 12LL;
          v58 = v51;
        }
      }
      if ( v52 == v58 )
      {
        sub_1E5DCC57020(&v136);
        v59 = v136;
        for ( j = v137; v59 != j; v59 += 40 )
        {
          sub_1E5DCC0F400((__int64)v153, v59);
          v154 = *(_QWORD *)(v59 + 32);
          si128 = i;
          strcpy((char *)&v130, "path_finished");
          HIWORD(v130) = 0;
          sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769670, v154, (size_t *)&v130, 0);
          sub_1E5DCC10CE0((__int64)v153);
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
          sub_1E5DCD92C60(v62, v61);
        }
        byte_1E5DD76BD18 = 1;
        sub_1E5DCC0EAC0(&v136);
LABEL_236:
        sub_1E5DCC0EAC0(&v151);
        return;
      }
      v128 = *(_QWORD *)(v51 - 12);
      v63 = v128;
      v129 = *(float *)(v51 - 4);
      v64 = sub_1E5DCDA35E0((float *)&v134, (__int64)a1, (float *)&v128);
      v136 = *(_QWORD *)v64;
      v65 = *((_DWORD *)v64 + 2);
      v66 = (*(__int64 (__fastcall **)(float *))(*(_QWORD *)a1 + 72LL))(a1);
      v136 = *(_QWORD *)v66;
      LODWORD(v137) = *(_DWORD *)(v66 + 8);
      v134 = v63;
      v135 = v65;
      v156 = sub_1E5DCDA2400(a1, (float *)&v134, (float *)&v136);
      v67 = (float *)(*(__int64 (__fastcall **)(float *))(*(_QWORD *)a1 + 72LL))(a1);
      v46 = *((float *)&v128 + 1);
      v45 = *(float *)&v128;
      v68 = (float)((float)(*(float *)&v128 - *v67) * (float)(*(float *)&v128 - *v67))
          + (float)((float)(*((float *)&v128 + 1) - v67[1]) * (float)(*((float *)&v128 + 1) - v67[1]));
      if ( v68 < 0.0 )
        v48 = sqrtf(v68);
      else
        v48 = fsqrt(v68);
      v51 = xmmword_1E5DD769BD0;
      v52 = *((_QWORD *)&xmmword_1E5DD769BC0 + 1);
LABEL_116:
      if ( ++dword_1E5DD76BD1C >= 2 )
      {
        dword_1E5DD76BD1C = 0;
        if ( 0xAAAAAAAAAAAAAAABuLL * ((v51 - v52) >> 2) >= 2 )
        {
          v69 = *(_QWORD *)(v51 - 12);
          v70 = (v51 - v52) >> 2;
          v71 = *(float *)(v51 - 4) - *(float *)(v52 + 4 * v70 - 16);
          v72 = _mm_shuffle_ps((__m128)v69, (__m128)v69, 85).m128_f32[0];
          v73 = (__m128)*(unsigned __int64 *)(v52 + 4 * v70 - 24);
          v73.m128_f32[0] = _mm_shuffle_ps(v73, v73, 85).m128_f32[0];
          v136 = *(_QWORD *)(v52 + 4 * v70 - 24);
          v74 = (float)((float)((float)(*(float *)&v69 - *(float *)&v136) * (float)(*(float *)&v69 - *(float *)&v136))
                      + (float)((float)(v72 - v73.m128_f32[0]) * (float)(v72 - v73.m128_f32[0])))
              + (float)(v71 * v71);
          v75 = v74 < 0.0 ? sqrtf(v74) : fsqrt(v74);
          if ( (float)((float)dword_1E5DD769C54 * 3.0) >= v75 )
          {
            v136 = *(_QWORD *)(v51 - 12);
            LODWORD(v137) = *(_DWORD *)(v51 - 4);
            v134 = *(_QWORD *)(v52 + 4 * v70 - 24);
            v135 = *(_DWORD *)(v52 + 4 * v70 - 16);
            if ( !(unsigned int)sub_1E5DCDA2400(a1, (float *)&v134, (float *)&v136) )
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
      v76 = sub_1E5DCC07470((__int64)a1, (float *)&v136);
      v77 = (float)((float)(v45 - *v76) * (float)(v45 - *v76)) + (float)((float)(v46 - v76[1]) * (float)(v46 - v76[1]));
      if ( v77 < 0.0 )
        sqrtf(v77);
      v78 = ((double (*)(void))sub_1E5DD166610)();
      v79 = *(float *)&v78 * 57.295776;
      *(float *)v132 = *(float *)&v78 * 57.295776;
      v80 = sub_1E5DD166610() * 57.295776;
      *(float *)&v132[4] = v80;
      v133[0] = 1118961664;
      v155 = -1028521984;
      v81 = &v155;
      if ( v79 >= -89.0 )
        v81 = (int *)v132;
      v82 = (float *)v133;
      if ( v79 <= 89.0 )
        v82 = (float *)v81;
      v83 = *v82;
      *(float *)v132 = *v82;
      v142 = 1127481344;
      v155 = -1020002304;
      v84 = remainderf(v80, 360.0);
      *(float *)v133 = v84;
      v85 = &v155;
      if ( v84 >= -180.0 )
        v85 = v133;
      v86 = (float *)&v142;
      if ( v84 <= 180.0 )
        v86 = (float *)v85;
      v87 = *v86;
      *(float *)&v132[4] = *v86;
      if ( byte_1E5DD769C88 )
      {
        v88 = *(double *)(qword_1E5DD3EA8B8 + 16);
        v89 = sinf(v88 * 0.89999998);
        v90 = (float)((float)((float)(v89 * 0.2) + cosf(v88 * 0.5)) * 2.8) + v87;
        v91 = remainderf(v90, 360.0);
        v92 = v91;
        *(float *)&v132[4] = v91;
        if ( *(float *)&dword_1E5DD769C8C > 0.0 && qword_1E5DD3EA8B8 )
        {
          if ( (float)(*(float *)&dword_1E5DD769C8C / 1000.0) <= 0.0
            || (v93 = *(float *)(qword_1E5DD3EA8B8 + 24), v93 <= 0.0)
            || (v94 = v93 / (float)(*(float *)&dword_1E5DD769C8C / 1000.0), v94 > 1.0) )
          {
            v94 = 1.0;
          }
          v95 = *(float *)(a2 + 12);
          v96 = sub_1E5DCC05C10(v91 - v95);
          if ( byte_1E5DD769C88 )
            LODWORD(v128) = *(_DWORD *)(a2 + 8);
          else
            *(float *)&v128 = (float)((float)(v83 - *(float *)(a2 + 8)) * v94) + *(float *)(a2 + 8);
          *((float *)&v128 + 1) = (float)(v96 * v94) + v95;
          v129 = 0.0;
          sub_1E5DCC05C50((__int64)&v128);
          *(_QWORD *)v132 = v128;
          v92 = *((float *)&v128 + 1);
          *(float *)&v132[8] = v129;
        }
        *(float *)(a2 + 12) = v92;
        *((float *)&qword_1E5DD3CE98C + 1) = v92;
        *((float *)&qword_1E5DD3D4A74 + 1) = v92;
        qword_1E5DD76B688 = *(_QWORD *)v132;
        dword_1E5DD76B690 = *(_DWORD *)&v132[8];
        *(float *)v132 = v83;
        *(float *)&v132[4] = v87;
        *(_DWORD *)&v132[8] = 0;
      }
      v97 = (float)dword_1E5DD769C54;
      v144 = v143 * 1.5;
      v145 = (float)dword_1E5DD769C54 * 1.7;
      v98 = &v144;
      if ( (float)(v143 * 1.5) <= v145 )
        v98 = &v145;
      if ( fminf(v97 * 2.5, *v98) < v48 || qword_1E5DD769C58 == (_QWORD)xmmword_1E5DD769C60 )
      {
        v116 = true;
        if ( !byte_1E5DD769C90 )
        {
          v130 = 0;
          si128 = 0;
          *(_QWORD *)&v130 = sub_1E5DCC108E0(0x20u);
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
          strcpy((char *)v130, "misc_pathfinder_run");
          v31 = 16;
          if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v136, &v130) + 48LL) )
            v116 = false;
        }
        if ( (v31 & 0x10) != 0 && si128.m128i_i64[1] > 0xFuLL )
        {
          v117 = (void *)v130;
          if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
          {
            v117 = *(void **)(v130 - 8);
            if ( (unsigned __int64)(v130 - (_QWORD)v117 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          goto LABEL_218;
        }
      }
      else
      {
        v99 = *(_DWORD *)(xmmword_1E5DD769C60 - 4);
        v100 = v99 == 3 || v156 == 3;
        v101 = v99 == 2 || v156 == 2;
        v102 = 0;
        v103 = 0;
        if ( 0xAAAAAAAAAAAAAAABuLL * ((__int64)(xmmword_1E5DD769BD0 - *((_QWORD *)&xmmword_1E5DD769BC0 + 1)) >> 2) >= 2 )
        {
          v104 = ((__int64)xmmword_1E5DD769C60 - qword_1E5DD769C58) >> 2;
          if ( v104 >= 2 )
          {
            v102 = *(_DWORD *)(qword_1E5DD769C58 + 4 * v104 - 8) == 3;
            v103 = *(_DWORD *)(qword_1E5DD769C58 + 4 * v104 - 8) == 2;
          }
        }
        v105 = v97 + v97;
        v147 = v146;
        v148 = v97 * 1.4;
        v149 = v143 * 1.5;
        v150 = v97 + v97;
        v106 = &v147;
        if ( v146 <= (float)(v97 * 1.4) )
          v106 = &v148;
        v107 = fminf(v105, *v106) >= v48;
        v108 = v97 * 3.0;
        v109 = &v149;
        if ( (float)(v143 * 1.5) <= v105 )
          v109 = &v150;
        v110 = fminf(v108, *v109);
        v111 = true;
        if ( !v100 )
        {
          if ( !v102
            || v110 < v48
            || (v130 = 0,
                si128 = 0,
                *(_QWORD *)&v130 = sub_1E5DCC108E0(0x20u),
                si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0),
                strcpy((char *)v130, "misc_pathfinder_crouch"),
                v31 = 2,
                !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v136, &v130) + 48LL)) )
          {
            v111 = false;
          }
        }
        if ( (v31 & 2) != 0 )
        {
          v31 &= ~2u;
          if ( si128.m128i_i64[1] > 0xFuLL )
          {
            v112 = (void *)v130;
            if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
            {
              v112 = *(void **)(v130 - 8);
              if ( (unsigned __int64)(v130 - (_QWORD)v112 - 8) > 0x1F )
                invoke_watson(nullptr, nullptr, nullptr, 0, 0);
            }
            j_j_j__free_base(v112);
          }
        }
        if ( v111 )
        {
          *(_DWORD *)(a2 + 32) |= 4u;
LABEL_221:
          (*(void (__fastcall **)(float *))(*(_QWORD *)a1 + 72LL))(a1);
          if ( qword_1E5DD76E768 )
          {
            *(_DWORD *)(a2 + 20) = *(_DWORD *)(qword_1E5DD76E768 + 84) ^ qword_1E5DD76E768;
            *(_DWORD *)(a2 + 32) |= 8u;
            sub_1E5DCEF4550(v118, a2, v132);
            sub_1E5DCDA55B0(a2);
            byte_1E5DD76BD18 = 1;
            if ( byte_1E5DD76970B )
            {
              v119 = (*(__int64 (__fastcall **)(float *))(*(_QWORD *)a1 + 72LL))(a1);
              qword_1E5DD76E758 = *(_QWORD *)v119;
              dword_1E5DD76E760 = *(_DWORD *)(v119 + 8);
              v120 = qword_1E5DD3EA8B8;
              *(float *)&v121 = *(double *)(qword_1E5DD3EA8B8 + 16);
              dword_1E5DD76E748 = v121;
              dword_1E5DD76E744 = LODWORD(v48);
              dword_1E5DD76E74C = 0;
              byte_1E5DD76970B = 0;
            }
            else
            {
              v120 = qword_1E5DD3EA8B8;
              v121 = dword_1E5DD76E748;
            }
            v122 = *(double *)(v120 + 16);
            v123 = v122 - *(float *)&v121;
            if ( v123 > 2.0 )
            {
              v124 = (float *)(*(__int64 (__fastcall **)(float *))(*(_QWORD *)a1 + 72LL))(a1);
              v125 = (float)((float)((float)(v124[1] - *((float *)&qword_1E5DD76E758 + 1))
                                   * (float)(v124[1] - *((float *)&qword_1E5DD76E758 + 1)))
                           + (float)((float)(*v124 - *(float *)&qword_1E5DD76E758)
                                   * (float)(*v124 - *(float *)&qword_1E5DD76E758)))
                   + (float)((float)(v124[2] - *(float *)&dword_1E5DD76E760)
                           * (float)(v124[2] - *(float *)&dword_1E5DD76E760));
              if ( v125 < 0.0 )
                v126 = sqrtf(v125);
              else
                v126 = fsqrt(v125);
              if ( v48 >= (float)(*(float *)&dword_1E5DD76E744 - 1.0) )
                v40 = *(float *)&dword_1E5DD76E74C + v123;
              dword_1E5DD76E74C = LODWORD(v40);
              dword_1E5DD76E744 = LODWORD(v48);
              if ( (float)((float)dword_1E5DD769C54 * 0.1) > v126 || v40 > 8.0 )
              {
                dword_1E5DD76E74C = 0;
                sub_1E5DCDA4D20((__int64)a1);
                sub_1E5DCCBC540(2);
                if ( byte_1E5DD76967B )
                  sub_1E5DCD94150();
              }
              v127 = (*(__int64 (__fastcall **)(float *))(*(_QWORD *)a1 + 72LL))(a1);
              qword_1E5DD76E758 = *(_QWORD *)v127;
              dword_1E5DD76E760 = *(_DWORD *)(v127 + 8);
              *(float *)&dword_1E5DD76E748 = v122;
            }
          }
          goto LABEL_236;
        }
        v113 = true;
        if ( !v101 )
        {
          if ( !v103
            || !v107
            || (v130 = 0,
                si128 = 0,
                *(_QWORD *)&v130 = sub_1E5DCC108E0(0x20u),
                si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0),
                strcpy((char *)v130, "misc_pathfinder_jump"),
                v31 |= 4u,
                !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v136, &v130) + 48LL)) )
          {
            v113 = false;
          }
        }
        if ( (v31 & 4) != 0 )
        {
          v31 &= ~4u;
          if ( si128.m128i_i64[1] > 0xFuLL )
          {
            v114 = (void *)v130;
            if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
            {
              v114 = *(void **)(v130 - 8);
              if ( (unsigned __int64)(v130 - (_QWORD)v114 - 8) > 0x1F )
                invoke_watson(nullptr, nullptr, nullptr, 0, 0);
            }
            j_j_j__free_base(v114);
          }
        }
        if ( v113 )
        {
          *(_DWORD *)(a2 + 32) |= 2u;
          if ( (sub_1E5DCC07430((__int64)a1) & 1) == 0 )
            *(_DWORD *)(a2 + 32) |= 4u;
          if ( (sub_1E5DCC07430((__int64)a1) & 1) != 0 )
          {
            if ( qword_1E5DD3EA8B8 )
              v115 = *(double *)(qword_1E5DD3EA8B8 + 16);
            else
              v115 = 0.0;
            dword_1E5DD76BD0C = LODWORD(v115);
          }
          else if ( qword_1E5DD3EA8B8
                 && *(double *)(qword_1E5DD3EA8B8 + 16) - *(float *)&dword_1E5DD76BD0C >= 0.1500000059604645 )
          {
            *(_DWORD *)(a2 + 32) &= ~2u;
          }
          goto LABEL_221;
        }
        v116 = true;
        if ( !byte_1E5DD769C90 )
        {
          v130 = 0;
          si128 = 0;
          *(_QWORD *)&v130 = sub_1E5DCC108E0(0x20u);
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
          strcpy((char *)v130, "misc_pathfinder_run");
          v31 |= 8u;
          if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v136, &v130) + 48LL) )
            v116 = false;
        }
        if ( (v31 & 8) != 0 && si128.m128i_i64[1] > 0xFuLL )
        {
          v117 = (void *)v130;
          if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
          {
            v117 = *(void **)(v130 - 8);
            if ( (unsigned __int64)(v130 - (_QWORD)v117 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
LABEL_218:
          j_j_j__free_base(v117);
        }
      }
      if ( v116 )
        *(_DWORD *)(a2 + 32) |= 0x20000u;
      goto LABEL_221;
    }
    v53 = (float *)(*(__int64 (__fastcall **)(float *))(*(_QWORD *)a1 + 72LL))(a1);
    v54 = (float)((float)(*(float *)&qword_1E5DD769BA0 - *v53) * (float)(*(float *)&qword_1E5DD769BA0 - *v53))
        + (float)((float)(*((float *)&qword_1E5DD769BA0 + 1) - v53[1])
                * (float)(*((float *)&qword_1E5DD769BA0 + 1) - v53[1]));
    if ( v54 < 0.0 )
      v55 = sqrtf(v54);
    else
      v55 = fsqrt(v54);
    v56 = *(float *)&dword_1E5DD769BA8 - *(float *)((*(__int64 (__fastcall **)(float *))(*(_QWORD *)a1 + 72LL))(a1) + 8);
    if ( byte_1E5DD76970A )
      v39 = v39 + v39;
    if ( v38 < v55 || v39 < fabs(v56) )
    {
      if ( v36 >= v48 )
      {
        v49 = v155;
        v50 = (_BYTE)v155 != 0;
        goto LABEL_82;
      }
    }
    else
    {
      v50 = 1;
    }
    v49 = v155;
LABEL_82:
    v51 = xmmword_1E5DD769BD0;
    v52 = *((_QWORD *)&xmmword_1E5DD769BC0 + 1);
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
  v130 = 0;
  *(_QWORD *)&v130 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A60);
  strcpy((char *)v130, "misc_pathfinder_walk_to_start");
  v4 = 1;
  if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v136, &v130) + 48LL) )
LABEL_18:
    v5 = 0;
  else
    v5 = 1;
  if ( (v4 & 1) != 0 && si128.m128i_i64[1] > 0xFuLL )
    std::string::_Deallocate_for_capacity((__int64)&v130, (void *)v130, si128.m128i_i64[1]);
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

