// RVA 0xD100  EA 0x1E5DCC0D100  size 5172
// name sub_1E5DCC0D100
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC0D100(__int64 a1, float *a2)
{
  __int64 v3; // rdx
  unsigned int v4; // eax
  __int64 v5; // rbx
  char v6; // si
  void *v7; // rcx
  __int64 v8; // rsi
  float v9; // r14d
  float v10; // r15d
  float v11; // xmm7_4
  void *v12; // rcx
  float v13; // xmm15_4
  void *v14; // rcx
  char v15; // si
  void *v16; // rcx
  __int64 v17; // rax
  float v18; // xmm1_4
  float v19; // xmm2_4
  float v20; // xmm3_4
  __int64 v21; // rcx
  bool v22; // bl
  void *v23; // rcx
  float v24; // xmm6_4
  void *v25; // rcx
  float v26; // xmm12_4
  float v27; // xmm13_4
  void *v28; // rcx
  double v29; // xmm0_8
  float v30; // xmm10_4
  float v31; // xmm10_4
  double v32; // xmm0_8
  __int64 v33; // rbx
  float v34; // xmm2_4
  float v35; // xmm6_4
  double v36; // xmm0_8
  float v37; // xmm6_4
  void *v38; // rcx
  float v39; // xmm7_4
  float v40; // xmm0_4
  float v41; // xmm7_4
  float *v42; // rcx
  float *v43; // rax
  float v44; // xmm6_4
  __int64 v45; // rdx
  void *v46; // rcx
  __int64 v47; // rdx
  float v48; // xmm6_4
  void *v49; // rcx
  __int32 v50; // xmm4_4
  float v51; // xmm3_4
  float v52; // xmm3_4
  float v53; // xmm6_4
  float *v54; // rcx
  float *v55; // rax
  float v56; // xmm7_4
  float v57; // xmm0_4
  int *v58; // rcx
  float *v59; // rax
  float v60; // xmm10_4
  float v61; // xmm1_4
  double v62; // xmm0_8
  float v63; // xmm2_4
  float v64; // xmm3_4
  float v65; // xmm2_4
  float v66; // xmm3_4
  unsigned __int64 *v67; // rcx
  int *v68; // rax
  float v69; // xmm0_4
  int *v70; // rcx
  float *v71; // rax
  float v72; // xmm0_4
  __m128 v73; // xmm1
  float v74; // xmm6_4
  __int64 v75; // rax
  float v76; // xmm0_4
  float v77; // xmm0_4
  int *v78; // rcx
  float *v79; // rax
  float v80; // xmm6_4
  float v81; // xmm7_4
  float v82; // xmm8_4
  float v83; // xmm10_4
  float v84; // xmm1_4
  double v85; // xmm0_8
  float v86; // xmm0_4
  int *v87; // rcx
  float *v88; // rax
  float v89; // xmm10_4
  float v90; // xmm8_4
  __int128 v91; // [rsp+30h] [rbp-178h] BYREF
  __m128i si128; // [rsp+40h] [rbp-168h]
  unsigned __int64 v93; // [rsp+50h] [rbp-158h] BYREF
  float v94; // [rsp+58h] [rbp-150h]
  unsigned __int64 v95; // [rsp+60h] [rbp-148h] BYREF
  float v96; // [rsp+68h] [rbp-140h]
  __int64 v97; // [rsp+70h] [rbp-138h] BYREF
  float v98; // [rsp+78h] [rbp-130h]
  __int64 v99; // [rsp+80h] [rbp-128h] BYREF
  float v100; // [rsp+88h] [rbp-120h]
  int v101; // [rsp+90h] [rbp-118h] BYREF
  float v102; // [rsp+94h] [rbp-114h] BYREF
  int v103; // [rsp+98h] [rbp-110h] BYREF
  int v104; // [rsp+9Ch] [rbp-10Ch] BYREF
  int v105; // [rsp+A0h] [rbp-108h] BYREF
  int v106; // [rsp+A4h] [rbp-104h] BYREF
  float v107; // [rsp+A8h] [rbp-100h] BYREF
  int v108; // [rsp+ACh] [rbp-FCh] BYREF
  __int64 v109; // [rsp+B0h] [rbp-F8h] BYREF
  int v110; // [rsp+B8h] [rbp-F0h]
  float v111[48]; // [rsp+C0h] [rbp-E8h] BYREF
  int v112; // [rsp+1B0h] [rbp+8h] BYREF
  int v113; // [rsp+1B4h] [rbp+Ch]
  int v114; // [rsp+1C0h] [rbp+18h] BYREF
  int v115; // [rsp+1C8h] [rbp+20h] BYREF

  v113 = HIDWORD(a1);
  v112 = 0;
  byte_1E5DD2FA570 = 0;
  qword_1E5DD2FA560 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8C0 + 48LL))(
                        qword_1E5DD3EA8C0,
                        0);
  if ( qword_1E5DD2FA560 )
  {
    LOBYTE(v3) = 2;
    qword_1E5DD2FA568 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA8C0 + 48LL))(
                          qword_1E5DD3EA8C0,
                          v3);
    if ( qword_1E5DD2FA568 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v4);
      if ( v5 )
      {
        if ( qword_1E5DD3EA8B0 )
        {
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
          strcpy((char *)&v91, "legit_enable");
          BYTE13(v91) = 0;
          HIWORD(v91) = 0;
          v6 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600(&unk_1E5DD76E200, &v97, &v91) + 48LL);
          if ( si128.m128i_i64[1] > 0xFuLL )
          {
            v7 = (void *)v91;
            if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
            {
              v7 = *(void **)(v91 - 8);
              if ( (unsigned __int64)(v91 - (_QWORD)v7 - 8) > 0x1F )
              {
                sub_1E5DD0C2024(0, 0, 0, 0, 0);
                __debugbreak();
              }
            }
            sub_1E5DD09C290(v7);
          }
          if ( v6
            && (v91 = 0,
                si128 = 0u,
                *(_QWORD *)&v91 = sub_1E5DCC108E0(32),
                si128.m128i_i64[0] = 16,
                si128.m128i_i64[1] = 31,
                strcpy((char *)v91, "legit_enable_key"),
                sub_1E5DCC065E0(&v91, 0)) )
          {
            v8 = (unsigned int)TlsIndex;
            if ( dword_1E5DD76CBC0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                 + (unsigned int)TlsIndex)
                                               + 16LL) )
            {
              sub_1E5DD09BE68(&dword_1E5DD76CBC0);
              if ( dword_1E5DD76CBC0 == -1 )
              {
                qword_1E5DD76E250 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888
                                                                                     + 136LL))(
                                      qword_1E5DD3EA888,
                                      "m_pitch");
                sub_1E5DD09BDFC(&dword_1E5DD76CBC0);
              }
            }
            if ( dword_1E5DD76CB70 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v8) + 16LL) )
            {
              sub_1E5DD09BE68(&dword_1E5DD76CB70);
              if ( dword_1E5DD76CB70 == -1 )
              {
                qword_1E5DD76E248 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888
                                                                                     + 136LL))(
                                      qword_1E5DD3EA888,
                                      "m_yaw");
                sub_1E5DD09BDFC(&dword_1E5DD76CB70);
              }
            }
            LODWORD(v9) = *(_DWORD *)(qword_1E5DD76E250 + 84) ^ qword_1E5DD76E250;
            LODWORD(v10) = *(_DWORD *)(qword_1E5DD76E248 + 84) ^ qword_1E5DD76E248;
            v91 = 0;
            si128 = 0;
            *(_QWORD *)&v91 = sub_1E5DCC108E0(32);
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
            strcpy((char *)v91, "legit_smoothing_delta");
            v11 = *(float *)(*(_QWORD *)sub_1E5DCC0FC90(&unk_1E5DD76CAF0, &v97, &v91) + 48LL);
            if ( si128.m128i_i64[1] > 0xFuLL )
            {
              v12 = (void *)v91;
              if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
              {
                v12 = *(void **)(v91 - 8);
                if ( (unsigned __int64)(v91 - (_QWORD)v12 - 8) > 0x1F )
                {
                  sub_1E5DD0C2024(0, 0, 0, 0, 0);
                  __debugbreak();
                }
              }
              sub_1E5DD09C290(v12);
            }
            v91 = 0;
            si128 = 0;
            *(_QWORD *)&v91 = sub_1E5DCC108E0(32);
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A60);
            strcpy((char *)v91, "legit_smoothing_randomization");
            v13 = *(float *)(*(_QWORD *)sub_1E5DCC0FC90(&unk_1E5DD76CAF0, &v97, &v91) + 48LL);
            if ( si128.m128i_i64[1] > 0xFuLL )
            {
              v14 = (void *)v91;
              if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
              {
                v14 = *(void **)(v91 - 8);
                if ( (unsigned __int64)(v91 - (_QWORD)v14 - 8) > 0x1F )
                {
                  sub_1E5DD0C2024(0, 0, 0, 0, 0);
                  __debugbreak();
                }
              }
              sub_1E5DD09C290(v14);
            }
            v93 = 0;
            v94 = 0.0;
            v99 = 0;
            v100 = 0.0;
            v95 = *(_QWORD *)a2;
            v96 = a2[2];
            if ( sub_1E5DCC0AF40((__int64)&qword_1E5DD2FA550, v5, (__int64 *)&v95, (float *)&v99, (float *)&v93) )
            {
              HIDWORD(v91) = 0;
              si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
              strcpy((char *)&v91, "legit_recoil");
              v15 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600(&unk_1E5DD76E200, &v97, &v91) + 48LL);
              if ( si128.m128i_i64[1] > 0xFuLL )
              {
                v16 = (void *)v91;
                if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
                {
                  v16 = *(void **)(v91 - 8);
                  if ( (unsigned __int64)(v91 - (_QWORD)v16 - 8) > 0x1F )
                  {
                    sub_1E5DD0C2024(0, 0, 0, 0, 0);
                    __debugbreak();
                  }
                }
                sub_1E5DD09C290(v16);
              }
              if ( v15 )
              {
                v17 = sub_1E5DCC06CB0(v5, (__int64)"m_vecPunchAngle");
                if ( v17 )
                {
                  v20 = *(float *)(v17 + v5 + 8);
                  v19 = _mm_shuffle_ps(
                          (__m128)*(unsigned __int64 *)(v17 + v5),
                          (__m128)*(unsigned __int64 *)(v17 + v5),
                          85).m128_f32[0];
                  v97 = *(_QWORD *)(v17 + v5);
                  v18 = *(float *)&v97;
                }
                else
                {
                  v18 = 0.0;
                  v19 = 0.0;
                  v20 = 0.0;
                }
                *(float *)&v93 = *(float *)&v93 - v18;
                *((float *)&v93 + 1) = *((float *)&v93 + 1) - v19;
                v94 = v94 - v20;
              }
              v91 = 0;
              si128 = 0;
              *(_QWORD *)&v91 = sub_1E5DCC108E0(32);
              si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
              strcpy((char *)v91, "legit_aimingat_check");
              v112 = 1;
              v22 = true;
              if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600(&unk_1E5DD76E200, &v97, &v91) + 48LL) )
              {
                v95 = *(_QWORD *)a2;
                v96 = a2[2];
                if ( sub_1E5DCC098C0(v21, v5, (__int64)&v95, qword_1E5DD2FA550) )
                  v22 = false;
              }
              if ( si128.m128i_i64[1] > 0xFuLL )
              {
                v23 = (void *)v91;
                if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
                {
                  v23 = *(void **)(v91 - 8);
                  if ( (unsigned __int64)(v91 - (_QWORD)v23 - 8) > 0x1F )
                  {
                    sub_1E5DD0C2024(0, 0, 0, 0, 0);
                    __debugbreak();
                  }
                }
                sub_1E5DD09C290(v23);
              }
              si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
              LOBYTE(v91) = 0;
              if ( v22 && *(float *)&dword_1E5DD2FA598 <= *(float *)qword_1E5DD3EA8B8 )
              {
                v91 = 0;
                si128 = 0;
                *(_QWORD *)&v91 = sub_1E5DCC108E0(32);
                si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
                strcpy((char *)v91, "legit_aim_skip_chance");
                v24 = *(float *)(*(_QWORD *)sub_1E5DCC0FC90(&unk_1E5DD76CAF0, &v97, &v91) + 48LL);
                if ( si128.m128i_i64[1] > 0xFuLL )
                {
                  v25 = (void *)v91;
                  if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
                  {
                    v25 = *(void **)(v91 - 8);
                    if ( (unsigned __int64)(v91 - (_QWORD)v25 - 8) > 0x1F )
                    {
                      sub_1E5DD0C2024(0, 0, 0, 0, 0);
                      __debugbreak();
                    }
                  }
                  sub_1E5DD09C290(v25);
                }
                if ( v24 <= 0.0 || v24 <= sub_1E5DCC0CC90(0.0, 1.0) )
                {
                  v26 = a2[1];
                  v27 = *a2;
                  v91 = 0;
                  si128 = 0;
                  *(_QWORD *)&v91 = sub_1E5DCC108E0(32);
                  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A60);
                  strcpy((char *)v91, "legit_smoothing_normalization");
                  sub_1E5DCC0FC90(&unk_1E5DD76CAF0, &v97, &v91);
                  if ( si128.m128i_i64[1] > 0xFuLL )
                  {
                    v28 = (void *)v91;
                    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
                    {
                      v28 = *(void **)(v91 - 8);
                      if ( (unsigned __int64)(v91 - (_QWORD)v28 - 8) > 0x1F )
                      {
                        sub_1E5DD0C2024(0, 0, 0, 0, 0);
                        __debugbreak();
                      }
                    }
                    sub_1E5DD09C290(v28);
                  }
                  v29 = ((double (*)(void))sub_1E5DD168060)();
                  v30 = *(float *)&v29 + sub_1E5DD168060();
                  if ( v30 < 0.0 )
                  {
                    v32 = ((double (*)(void))sub_1E5DD1695E0)();
                    v31 = *(float *)&v32;
                  }
                  else
                  {
                    v31 = fsqrt(v30);
                  }
                  v91 = 0;
                  si128 = 0;
                  *(_QWORD *)&v91 = sub_1E5DCC108E0(32);
                  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
                  strcpy((char *)v91, "legit_smoothing_distance");
                  v33 = sub_1E5DCC0FC90(&unk_1E5DD76CAF0, &v97, &v91);
                  v34 = (float)((float)(*((float *)&v99 + 1) * *((float *)&v99 + 1))
                              + (float)(*(float *)&v99 * *(float *)&v99))
                      + (float)(v100 * v100);
                  if ( v34 < 0.0 )
                  {
                    v36 = ((double (*)(void))sub_1E5DD1695E0)();
                    v35 = *(float *)&v36;
                  }
                  else
                  {
                    v35 = fsqrt(v34);
                  }
                  v37 = v35 / (float)(*(float *)(*(_QWORD *)v33 + 48LL) * 10.0);
                  if ( si128.m128i_i64[1] > 0xFuLL )
                  {
                    v38 = (void *)v91;
                    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
                    {
                      v38 = *(void **)(v91 - 8);
                      if ( (unsigned __int64)(v91 - (_QWORD)v38 - 8) > 0x1F )
                      {
                        sub_1E5DD0C2024(0, 0, 0, 0, 0);
                        __debugbreak();
                      }
                    }
                    sub_1E5DD09C290(v38);
                  }
                  if ( v13 > 0.0 )
                    v11 = (float)(sub_1E5DCC0CC90(-v13, v13) + 1.0) * v11;
                  if ( v31 == 0.0 )
                  {
                    v39 = 0.0;
                  }
                  else
                  {
                    v40 = 1.0 / (float)(fmaxf(v37, 1.0) * v31);
                    if ( v40 <= 1.0 )
                      v40 = 1.0;
                    v39 = v11 / v40;
                  }
                  v103 = 1065353216;
                  v101 = 0;
                  v91 = 0;
                  si128 = 0;
                  *(_QWORD *)&v91 = sub_1E5DCC108E0(32);
                  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
                  strcpy((char *)v91, "legit_smoothing_multiply");
                  v41 = (float)((float)(v39 * 10.0) * *(float *)(qword_1E5DD3EA8B8 + 24))
                      * *(float *)(*(_QWORD *)sub_1E5DCC0FC90(&unk_1E5DD76CAF0, &v97, &v91) + 48LL);
                  v102 = v41;
                  v42 = (float *)&v101;
                  if ( v41 >= 0.0 )
                    v42 = &v102;
                  v43 = (float *)&v103;
                  if ( v41 <= 1.0 )
                    v43 = v42;
                  v44 = *v43;
                  v45 = si128.m128i_i64[1];
                  if ( si128.m128i_i64[1] > 0xFuLL )
                  {
                    v46 = (void *)v91;
                    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
                    {
                      v46 = *(void **)(v91 - 8);
                      if ( (unsigned __int64)(v91 - (_QWORD)v46 - 8) > 0x1F )
                      {
                        sub_1E5DD0C2024(0, 0, 0, 0, 0);
                        __debugbreak();
                      }
                    }
                    sub_1E5DD09C290(v46);
                  }
                  LODWORD(v93) = sub_1E5DCC0CC40(v27, v45, v44);
                  HIDWORD(v93) = sub_1E5DCC0CC40(v26, v47, v44);
                  v91 = 0;
                  si128 = 0;
                  *(_QWORD *)&v91 = sub_1E5DCC108E0(32);
                  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
                  strcpy((char *)v91, "legit_smoothing_overshoot");
                  v48 = v44 * *(float *)(*(_QWORD *)sub_1E5DCC0FC90(&unk_1E5DD76CAF0, &v97, &v91) + 48LL);
                  if ( si128.m128i_i64[1] > 0xFuLL )
                  {
                    v49 = (void *)v91;
                    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
                    {
                      v49 = *(void **)(v91 - 8);
                      if ( (unsigned __int64)(v91 - (_QWORD)v49 - 8) > 0x1F )
                      {
                        sub_1E5DD0C2024(0, 0, 0, 0, 0);
                        JUMPOUT(0x1E5DCC0E532LL);
                      }
                    }
                    sub_1E5DD09C290(v49);
                  }
                  v50 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_i32[0];
                  LODWORD(v51) = COERCE_UNSIGNED_INT(*(float *)&v93 - v27) & v50;
                  if ( v51 > v48 || COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v93 + 1) - v26) & v50) > v48 )
                  {
                    v52 = fmaxf(v51, COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v93 + 1) - v26) & v50));
                    *(float *)&v93 = (float)((float)((float)(*(float *)&v93 - v27) / v52) * v48) + v27;
                    *((float *)&v93 + 1) = (float)((float)((float)(*((float *)&v93 + 1) - v26) / v52) * v48) + v26;
                  }
                  v91 = 0;
                  si128 = 0;
                  *(_QWORD *)&v91 = sub_1E5DCC108E0(32);
                  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
                  strcpy((char *)v91, "legit_max_angle_step");
                  v53 = *(float *)(*(_QWORD *)sub_1E5DCC0FC90(&unk_1E5DD76CAF0, &v97, &v91) + 48LL);
                  if ( si128.m128i_i64[1] > 0xFuLL )
                    sub_1E5DCC11830(&v91, v91);
                  if ( v53 <= 0.0 )
                    goto LABEL_104;
                  v105 = 1118961664;
                  v104 = -1028521984;
                  v111[0] = *(float *)&v93 - v27;
                  v111[1] = *((float *)&v93 + 1) - v26;
                  v111[2] = v94 - a2[2];
                  v54 = (float *)&v104;
                  if ( (float)(*(float *)&v93 - v27) >= -89.0 )
                    v54 = v111;
                  v55 = (float *)&v105;
                  if ( (float)(*(float *)&v93 - v27) <= 89.0 )
                    v55 = v54;
                  v56 = *v55;
                  v108 = 1127481344;
                  v106 = -1020002304;
                  v57 = sub_1E5DD0C2070(v54);
                  v107 = v57;
                  v58 = &v106;
                  if ( v57 >= -180.0 )
                    v58 = (int *)&v107;
                  v59 = (float *)&v108;
                  if ( v57 <= 180.0 )
                    v59 = (float *)v58;
                  v60 = *v59;
                  v61 = (float)((float)(v60 * v60) + (float)(v56 * v56)) + 0.0;
                  if ( v61 < 0.0 )
                    v62 = sub_1E5DD1695E0(v58);
                  else
                    *(float *)&v62 = fsqrt(v61);
                  v63 = 1.0 / (float)(*(float *)&v62 + COERCE_FLOAT(1));
                  v64 = v63 * v56;
                  v65 = v63 * v60;
                  if ( *(float *)&v62 <= v53 )
                  {
LABEL_104:
                    v66 = *(float *)&v93;
                  }
                  else
                  {
                    v66 = (float)(v64 * v53) + v27;
                    *(float *)&v93 = v66;
                    *((float *)&v93 + 1) = (float)(v65 * v53) + v26;
                    v94 = (float)(v53 * 0.0) + a2[2];
                  }
                  v114 = 1118961664;
                  v112 = -1028521984;
                  v67 = (unsigned __int64 *)&v112;
                  if ( v66 >= -89.0 )
                    v67 = &v93;
                  v68 = &v114;
                  if ( v66 <= 89.0 )
                    v68 = (int *)v67;
                  LODWORD(v93) = *v68;
                  v115 = 1127481344;
                  v112 = -1020002304;
                  v69 = sub_1E5DD0C2070(v67);
                  v114 = LODWORD(v69);
                  v70 = &v112;
                  if ( v69 >= -180.0 )
                    v70 = &v114;
                  v71 = (float *)&v115;
                  if ( v69 <= 180.0 )
                    v71 = (float *)v70;
                  v72 = *v71;
                  v94 = 0.0;
                  v73 = _mm_shuffle_ps((__m128)v93, (__m128)v93, 225);
                  v73.m128_f32[0] = v72;
                  v93 = _mm_shuffle_ps(v73, v73, 225).m128_u64[0];
                  v95 = v93;
                  v96 = 0.0;
                  v109 = *(_QWORD *)a2;
                  v110 = *((_DWORD *)a2 + 2);
                  sub_1E5DCC0CB90((__int64)&v97, (float *)&v109, (float *)&v95, v9, v10);
                  *(float *)&v95 = (float)(*((float *)&v97 + 1) * v9) + v27;
                  *((float *)&v95 + 1) = v26 - (float)(*(float *)&v97 * v10);
                  v96 = a2[2] + 0.0;
                  sub_1E5DCC05C50((__int64)&v95);
                  v97 = v95;
                  v98 = v96;
                  v109 = *(_QWORD *)a2;
                  v110 = *((_DWORD *)a2 + 2);
                  sub_1E5DCC0CB90((__int64)&v95, (float *)&v109, (float *)&v97, v9, v10);
                  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283980);
                  strcpy((char *)&v91, "legit_aim_noise");
                  v74 = *(float *)(*(_QWORD *)sub_1E5DCC0FC90(&unk_1E5DD76CAF0, &v97, &v91) + 48LL);
                  if ( si128.m128i_i64[1] > 0xFuLL )
                    sub_1E5DCC11830(&v91, v91);
                  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
                  LOBYTE(v91) = 0;
                  if ( v74 <= 0.0 )
                  {
                    xmmword_1E5DD2FA580 = 0;
                    dword_1E5DD2FA590 = 0;
                    v90 = *((float *)&v95 + 1);
                    v89 = *(float *)&v95;
                  }
                  else
                  {
                    v75 = qword_1E5DD3EA8B8;
                    if ( *(float *)qword_1E5DD3EA8B8 >= *(float *)&dword_1E5DD2FA590 )
                    {
                      DWORD2(xmmword_1E5DD2FA580) = sub_1E5DCC0CC90(-v74, v74);
                      HIDWORD(xmmword_1E5DD2FA580) = sub_1E5DCC0CC90(-v74, v74);
                      v76 = sub_1E5DCC0CC90(0.059999999, 0.18000001);
                      v75 = qword_1E5DD3EA8B8;
                      *(float *)&dword_1E5DD2FA590 = v76 + *(float *)qword_1E5DD3EA8B8;
                    }
                    v115 = 1065353216;
                    v112 = 0;
                    v77 = *(float *)(v75 + 24) * 10.0;
                    v114 = LODWORD(v77);
                    v78 = &v112;
                    if ( v77 >= 0.0 )
                      v78 = &v114;
                    v79 = (float *)&v115;
                    if ( v77 <= 1.0 )
                      v79 = (float *)v78;
                    v80 = (float)((float)(*((float *)&xmmword_1E5DD2FA580 + 2) - *(float *)&xmmword_1E5DD2FA580) * *v79)
                        + *(float *)&xmmword_1E5DD2FA580;
                    *(float *)&xmmword_1E5DD2FA580 = v80;
                    v81 = (float)((float)(*((float *)&xmmword_1E5DD2FA580 + 3) - *((float *)&xmmword_1E5DD2FA580 + 1))
                                * *v79)
                        + *((float *)&xmmword_1E5DD2FA580 + 1);
                    *((float *)&xmmword_1E5DD2FA580 + 1) = v81;
                    v115 = 1065353216;
                    v112 = 1041865114;
                    v82 = *((float *)&v95 + 1);
                    v83 = *(float *)&v95;
                    v84 = (float)(v82 * v82) + (float)(v83 * v83);
                    if ( v84 < 0.0 )
                      v85 = sub_1E5DD1695E0(v78);
                    else
                      *(float *)&v85 = fsqrt(v84);
                    v86 = *(float *)&v85 * 0.125;
                    v114 = LODWORD(v86);
                    v87 = &v112;
                    if ( v86 >= 0.15000001 )
                      v87 = &v114;
                    v88 = (float *)&v115;
                    if ( v86 <= 1.0 )
                      v88 = (float *)v87;
                    v89 = v83 + (float)(v80 * *v88);
                    v90 = v82 + (float)(v81 * *v88);
                  }
                  dword_1E5DD2FA578 = LODWORD(v89);
                  dword_1E5DD2FA57C = LODWORD(v90);
                  byte_1E5DD2FA570 = 1;
                }
              }
            }
            else
            {
              dword_1E5DD2FA574 = 0;
              qword_1E5DD2FA550 = 0;
              dword_1E5DD2FA594 = -1;
              dword_1E5DD2FA598 = 0;
              xmmword_1E5DD2FA580 = 0;
              dword_1E5DD2FA590 = 0;
            }
          }
          else
          {
            dword_1E5DD2FA574 = 0;
            qword_1E5DD2FA550 = 0;
            dword_1E5DD2FA594 = -1;
            dword_1E5DD2FA598 = 0;
            xmmword_1E5DD2FA580 = 0;
            dword_1E5DD2FA590 = 0;
          }
        }
      }
    }
  }
}

