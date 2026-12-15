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
  float v27; // xmm10_4
  float v28; // xmm13_4
  float v29; // xmm11_4
  float v30; // xmm14_4
  void *v31; // rcx
  float v32; // xmm0_4
  float v33; // xmm10_4
  float v34; // xmm10_4
  __int64 v35; // rbx
  float v36; // xmm2_4
  float v37; // xmm6_4
  float v38; // xmm6_4
  void *v39; // rcx
  float v40; // xmm7_4
  float v41; // xmm0_4
  float v42; // xmm7_4
  float *v43; // rcx
  float *v44; // rax
  float v45; // xmm6_4
  void *v46; // rcx
  float v47; // xmm6_4
  void *v48; // rcx
  __int32 v49; // xmm4_4
  float v50; // xmm3_4
  float v51; // xmm3_4
  float v52; // xmm6_4
  float *v53; // rcx
  float *v54; // rax
  float v55; // xmm7_4
  float v56; // xmm0_4
  int *v57; // rcx
  float *v58; // rax
  float v59; // xmm10_4
  float v60; // xmm1_4
  float v61; // xmm0_4
  float v62; // xmm2_4
  float v63; // xmm3_4
  float v64; // xmm2_4
  float v65; // xmm3_4
  unsigned __int64 *p_X; // rcx
  int *v67; // rax
  float v68; // xmm0_4
  int *v69; // rcx
  float *v70; // rax
  float v71; // xmm0_4
  __m128 v72; // xmm1
  float v73; // xmm6_4
  __int64 v74; // rax
  float v75; // xmm0_4
  float v76; // xmm0_4
  int *v77; // rcx
  float *v78; // rax
  float v79; // xmm6_4
  float v80; // xmm7_4
  float v81; // xmm8_4
  float v82; // xmm10_4
  float v83; // xmm1_4
  float v84; // xmm0_4
  float v85; // xmm0_4
  int *v86; // rcx
  float *v87; // rax
  float v88; // xmm10_4
  float v89; // xmm8_4
  __int128 v90; // [rsp+30h] [rbp-178h] BYREF
  __m128i si128; // [rsp+40h] [rbp-168h]
  unsigned __int64 X; // [rsp+50h] [rbp-158h] BYREF
  float v93; // [rsp+58h] [rbp-150h]
  unsigned __int64 v94; // [rsp+60h] [rbp-148h] BYREF
  float v95; // [rsp+68h] [rbp-140h]
  unsigned __int64 v96; // [rsp+70h] [rbp-138h] BYREF
  float v97; // [rsp+78h] [rbp-130h]
  __int64 v98; // [rsp+80h] [rbp-128h] BYREF
  float v99; // [rsp+88h] [rbp-120h]
  int v100; // [rsp+90h] [rbp-118h] BYREF
  float v101; // [rsp+94h] [rbp-114h] BYREF
  int v102; // [rsp+98h] [rbp-110h] BYREF
  int v103; // [rsp+9Ch] [rbp-10Ch] BYREF
  int v104; // [rsp+A0h] [rbp-108h] BYREF
  int v105; // [rsp+A4h] [rbp-104h] BYREF
  float v106; // [rsp+A8h] [rbp-100h] BYREF
  int v107; // [rsp+ACh] [rbp-FCh] BYREF
  unsigned __int64 v108; // [rsp+B0h] [rbp-F8h] BYREF
  int v109; // [rsp+B8h] [rbp-F0h]
  float v110[48]; // [rsp+C0h] [rbp-E8h] BYREF
  int v111; // [rsp+1B0h] [rbp+8h] BYREF
  int v112; // [rsp+1B4h] [rbp+Ch]
  int v113; // [rsp+1C0h] [rbp+18h] BYREF
  int v114; // [rsp+1C8h] [rbp+20h] BYREF

  v112 = HIDWORD(a1);
  v111 = 0;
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
          strcpy((char *)&v90, "legit_enable");
          BYTE13(v90) = 0;
          HIWORD(v90) = 0;
          v6 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600(&unk_1E5DD76E200, &v96, &v90) + 48LL);
          if ( si128.m128i_i64[1] > 0xFuLL )
          {
            v7 = (void *)v90;
            if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
            {
              v7 = *(void **)(v90 - 8);
              if ( (unsigned __int64)(v90 - (_QWORD)v7 - 8) > 0x1F )
                invoke_watson(nullptr, nullptr, nullptr, 0, 0);
            }
            j_j_j__free_base(v7);
          }
          if ( v6
            && (v90 = 0,
                si128 = 0u,
                *(_QWORD *)&v90 = sub_1E5DCC108E0(32),
                si128.m128i_i64[0] = 16,
                si128.m128i_i64[1] = 31,
                strcpy((char *)v90, "legit_enable_key"),
                sub_1E5DCC065E0(&v90, 0)) )
          {
            v8 = (unsigned int)TlsIndex;
            if ( dword_1E5DD76CBC0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                 + (unsigned int)TlsIndex)
                                               + 16LL) )
            {
              Init_thread_header(&dword_1E5DD76CBC0);
              if ( dword_1E5DD76CBC0 == -1 )
              {
                qword_1E5DD76E250 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888
                                                                                     + 136LL))(
                                      qword_1E5DD3EA888,
                                      "m_pitch");
                Init_thread_footer(&dword_1E5DD76CBC0);
              }
            }
            if ( dword_1E5DD76CB70 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v8) + 16LL) )
            {
              Init_thread_header(&dword_1E5DD76CB70);
              if ( dword_1E5DD76CB70 == -1 )
              {
                qword_1E5DD76E248 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888
                                                                                     + 136LL))(
                                      qword_1E5DD3EA888,
                                      "m_yaw");
                Init_thread_footer(&dword_1E5DD76CB70);
              }
            }
            LODWORD(v9) = *(_DWORD *)(qword_1E5DD76E250 + 84) ^ qword_1E5DD76E250;
            LODWORD(v10) = *(_DWORD *)(qword_1E5DD76E248 + 84) ^ qword_1E5DD76E248;
            v90 = 0;
            si128 = 0;
            *(_QWORD *)&v90 = sub_1E5DCC108E0(32);
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
            strcpy((char *)v90, "legit_smoothing_delta");
            v11 = *(float *)(*(_QWORD *)sub_1E5DCC0FC90(&unk_1E5DD76CAF0, &v96, &v90) + 48LL);
            if ( si128.m128i_i64[1] > 0xFuLL )
            {
              v12 = (void *)v90;
              if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
              {
                v12 = *(void **)(v90 - 8);
                if ( (unsigned __int64)(v90 - (_QWORD)v12 - 8) > 0x1F )
                  invoke_watson(nullptr, nullptr, nullptr, 0, 0);
              }
              j_j_j__free_base(v12);
            }
            v90 = 0;
            si128 = 0;
            *(_QWORD *)&v90 = sub_1E5DCC108E0(32);
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A60);
            strcpy((char *)v90, "legit_smoothing_randomization");
            v13 = *(float *)(*(_QWORD *)sub_1E5DCC0FC90(&unk_1E5DD76CAF0, &v96, &v90) + 48LL);
            if ( si128.m128i_i64[1] > 0xFuLL )
            {
              v14 = (void *)v90;
              if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
              {
                v14 = *(void **)(v90 - 8);
                if ( (unsigned __int64)(v90 - (_QWORD)v14 - 8) > 0x1F )
                  invoke_watson(nullptr, nullptr, nullptr, 0, 0);
              }
              j_j_j__free_base(v14);
            }
            X = 0;
            v93 = 0.0;
            v98 = 0;
            v99 = 0.0;
            v94 = *(_QWORD *)a2;
            v95 = a2[2];
            if ( sub_1E5DCC0AF40((__int64)&qword_1E5DD2FA550, v5, (float *)&v94, (float *)&v98, (float *)&X) )
            {
              HIDWORD(v90) = 0;
              si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
              strcpy((char *)&v90, "legit_recoil");
              v15 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600(&unk_1E5DD76E200, &v96, &v90) + 48LL);
              if ( si128.m128i_i64[1] > 0xFuLL )
              {
                v16 = (void *)v90;
                if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
                {
                  v16 = *(void **)(v90 - 8);
                  if ( (unsigned __int64)(v90 - (_QWORD)v16 - 8) > 0x1F )
                    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                }
                j_j_j__free_base(v16);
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
                  v96 = *(_QWORD *)(v17 + v5);
                  v18 = *(float *)&v96;
                }
                else
                {
                  v18 = 0.0;
                  v19 = 0.0;
                  v20 = 0.0;
                }
                *(float *)&X = *(float *)&X - v18;
                *((float *)&X + 1) = *((float *)&X + 1) - v19;
                v93 = v93 - v20;
              }
              v90 = 0;
              si128 = 0;
              *(_QWORD *)&v90 = sub_1E5DCC108E0(32);
              si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
              strcpy((char *)v90, "legit_aimingat_check");
              v111 = 1;
              v22 = true;
              if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600(&unk_1E5DD76E200, &v96, &v90) + 48LL) )
              {
                v94 = *(_QWORD *)a2;
                v95 = a2[2];
                if ( sub_1E5DCC098C0(v21, v5, (float *)&v94, qword_1E5DD2FA550) )
                  v22 = false;
              }
              if ( si128.m128i_i64[1] > 0xFuLL )
              {
                v23 = (void *)v90;
                if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
                {
                  v23 = *(void **)(v90 - 8);
                  if ( (unsigned __int64)(v90 - (_QWORD)v23 - 8) > 0x1F )
                    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                }
                j_j_j__free_base(v23);
              }
              si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
              LOBYTE(v90) = 0;
              if ( v22 && *(float *)&dword_1E5DD2FA598 <= *(float *)qword_1E5DD3EA8B8 )
              {
                v90 = 0;
                si128 = 0;
                *(_QWORD *)&v90 = sub_1E5DCC108E0(32);
                si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
                strcpy((char *)v90, "legit_aim_skip_chance");
                v24 = *(float *)(*(_QWORD *)sub_1E5DCC0FC90(&unk_1E5DD76CAF0, &v96, &v90) + 48LL);
                if ( si128.m128i_i64[1] > 0xFuLL )
                {
                  v25 = (void *)v90;
                  if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
                  {
                    v25 = *(void **)(v90 - 8);
                    if ( (unsigned __int64)(v90 - (_QWORD)v25 - 8) > 0x1F )
                      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                  }
                  j_j_j__free_base(v25);
                }
                if ( v24 <= 0.0 || v24 <= sub_1E5DCC0CC90(0.0, 1.0) )
                {
                  v26 = a2[1];
                  v27 = *((float *)&X + 1) - v26;
                  v28 = *a2;
                  v29 = *(float *)&X - *a2;
                  v90 = 0;
                  si128 = 0;
                  *(_QWORD *)&v90 = sub_1E5DCC108E0(32);
                  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A60);
                  strcpy((char *)v90, "legit_smoothing_normalization");
                  v30 = *(float *)(*(_QWORD *)sub_1E5DCC0FC90(&unk_1E5DD76CAF0, &v96, &v90) + 48LL);
                  if ( si128.m128i_i64[1] > 0xFuLL )
                  {
                    v31 = (void *)v90;
                    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
                    {
                      v31 = *(void **)(v90 - 8);
                      if ( (unsigned __int64)(v90 - (_QWORD)v31 - 8) > 0x1F )
                        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                    }
                    j_j_j__free_base(v31);
                  }
                  v32 = powf(v27 / v30, 2.0);
                  v33 = v32 + powf(v29 / v30, 2.0);
                  if ( v33 < 0.0 )
                    v34 = sqrtf(v33);
                  else
                    v34 = fsqrt(v33);
                  v90 = 0;
                  si128 = 0;
                  *(_QWORD *)&v90 = sub_1E5DCC108E0(32);
                  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
                  strcpy((char *)v90, "legit_smoothing_distance");
                  v35 = sub_1E5DCC0FC90(&unk_1E5DD76CAF0, &v96, &v90);
                  v36 = (float)((float)(*((float *)&v98 + 1) * *((float *)&v98 + 1))
                              + (float)(*(float *)&v98 * *(float *)&v98))
                      + (float)(v99 * v99);
                  if ( v36 < 0.0 )
                    v37 = sqrtf(v36);
                  else
                    v37 = fsqrt(v36);
                  v38 = v37 / (float)(*(float *)(*(_QWORD *)v35 + 48LL) * 10.0);
                  if ( si128.m128i_i64[1] > 0xFuLL )
                  {
                    v39 = (void *)v90;
                    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
                    {
                      v39 = *(void **)(v90 - 8);
                      if ( (unsigned __int64)(v90 - (_QWORD)v39 - 8) > 0x1F )
                        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                    }
                    j_j_j__free_base(v39);
                  }
                  if ( v13 > 0.0 )
                    v11 = (float)(sub_1E5DCC0CC90(-v13, v13) + 1.0) * v11;
                  if ( v34 == 0.0 )
                  {
                    v40 = 0.0;
                  }
                  else
                  {
                    v41 = 1.0 / (float)(fmaxf(v38, 1.0) * v34);
                    if ( v41 <= 1.0 )
                      v41 = 1.0;
                    v40 = v11 / v41;
                  }
                  v102 = 1065353216;
                  v100 = 0;
                  v90 = 0;
                  si128 = 0;
                  *(_QWORD *)&v90 = sub_1E5DCC108E0(32);
                  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
                  strcpy((char *)v90, "legit_smoothing_multiply");
                  v42 = (float)((float)(v40 * 10.0) * *(float *)(qword_1E5DD3EA8B8 + 24))
                      * *(float *)(*(_QWORD *)sub_1E5DCC0FC90(&unk_1E5DD76CAF0, &v96, &v90) + 48LL);
                  v101 = v42;
                  v43 = (float *)&v100;
                  if ( v42 >= 0.0 )
                    v43 = &v101;
                  v44 = (float *)&v102;
                  if ( v42 <= 1.0 )
                    v44 = v43;
                  v45 = *v44;
                  if ( si128.m128i_i64[1] > 0xFuLL )
                  {
                    v46 = (void *)v90;
                    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
                    {
                      v46 = *(void **)(v90 - 8);
                      if ( (unsigned __int64)(v90 - (_QWORD)v46 - 8) > 0x1F )
                        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                    }
                    j_j_j__free_base(v46);
                  }
                  LODWORD(X) = sub_1E5DCC0CC40(v28, *(float *)&X, v45);
                  HIDWORD(X) = sub_1E5DCC0CC40(v26, *((float *)&X + 1), v45);
                  v90 = 0;
                  si128 = 0;
                  *(_QWORD *)&v90 = sub_1E5DCC108E0(32);
                  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
                  strcpy((char *)v90, "legit_smoothing_overshoot");
                  v47 = v45 * *(float *)(*(_QWORD *)sub_1E5DCC0FC90(&unk_1E5DD76CAF0, &v96, &v90) + 48LL);
                  if ( si128.m128i_i64[1] > 0xFuLL )
                  {
                    v48 = (void *)v90;
                    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
                    {
                      v48 = *(void **)(v90 - 8);
                      if ( (unsigned __int64)(v90 - (_QWORD)v48 - 8) > 0x1F )
                        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                    }
                    j_j_j__free_base(v48);
                  }
                  v49 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_i32[0];
                  LODWORD(v50) = COERCE_UNSIGNED_INT(*(float *)&X - v28) & v49;
                  if ( v50 > v47 || COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&X + 1) - v26) & v49) > v47 )
                  {
                    v51 = fmaxf(v50, COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&X + 1) - v26) & v49));
                    *(float *)&X = (float)((float)((float)(*(float *)&X - v28) / v51) * v47) + v28;
                    *((float *)&X + 1) = (float)((float)((float)(*((float *)&X + 1) - v26) / v51) * v47) + v26;
                  }
                  v90 = 0;
                  si128 = 0;
                  *(_QWORD *)&v90 = sub_1E5DCC108E0(32);
                  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
                  strcpy((char *)v90, "legit_max_angle_step");
                  v52 = *(float *)(*(_QWORD *)sub_1E5DCC0FC90(&unk_1E5DD76CAF0, &v96, &v90) + 48LL);
                  if ( si128.m128i_i64[1] > 0xFuLL )
                    std::string::_Deallocate_for_capacity(&v90, v90);
                  if ( v52 <= 0.0 )
                    goto LABEL_104;
                  v104 = 1118961664;
                  v103 = -1028521984;
                  v110[0] = *(float *)&X - v28;
                  v110[1] = *((float *)&X + 1) - v26;
                  v110[2] = v93 - a2[2];
                  v53 = (float *)&v103;
                  if ( (float)(*(float *)&X - v28) >= -89.0 )
                    v53 = v110;
                  v54 = (float *)&v104;
                  if ( (float)(*(float *)&X - v28) <= 89.0 )
                    v54 = v53;
                  v55 = *v54;
                  v107 = 1127481344;
                  v105 = -1020002304;
                  v56 = remainderf(*((float *)&X + 1) - v26, 360.0);
                  v106 = v56;
                  v57 = &v105;
                  if ( v56 >= -180.0 )
                    v57 = (int *)&v106;
                  v58 = (float *)&v107;
                  if ( v56 <= 180.0 )
                    v58 = (float *)v57;
                  v59 = *v58;
                  v60 = (float)((float)(v59 * v59) + (float)(v55 * v55)) + 0.0;
                  v61 = v60 < 0.0 ? sqrtf(v60) : fsqrt(v60);
                  v62 = 1.0 / (float)(v61 + COERCE_FLOAT(1));
                  v63 = v62 * v55;
                  v64 = v62 * v59;
                  if ( v61 <= v52 )
                  {
LABEL_104:
                    v65 = *(float *)&X;
                  }
                  else
                  {
                    v65 = (float)(v63 * v52) + v28;
                    *(float *)&X = v65;
                    *((float *)&X + 1) = (float)(v64 * v52) + v26;
                    v93 = (float)(v52 * 0.0) + a2[2];
                  }
                  v113 = 1118961664;
                  v111 = -1028521984;
                  p_X = (unsigned __int64 *)&v111;
                  if ( v65 >= -89.0 )
                    p_X = &X;
                  v67 = &v113;
                  if ( v65 <= 89.0 )
                    v67 = (int *)p_X;
                  LODWORD(X) = *v67;
                  v114 = 1127481344;
                  v111 = -1020002304;
                  v68 = remainderf(*((float *)&X + 1), 360.0);
                  v113 = LODWORD(v68);
                  v69 = &v111;
                  if ( v68 >= -180.0 )
                    v69 = &v113;
                  v70 = (float *)&v114;
                  if ( v68 <= 180.0 )
                    v70 = (float *)v69;
                  v71 = *v70;
                  v93 = 0.0;
                  v72 = _mm_shuffle_ps((__m128)X, (__m128)X, 225);
                  v72.m128_f32[0] = v71;
                  X = _mm_shuffle_ps(v72, v72, 225).m128_u64[0];
                  v94 = X;
                  v95 = 0.0;
                  v108 = *(_QWORD *)a2;
                  v109 = *((_DWORD *)a2 + 2);
                  sub_1E5DCC0CB90((__int64)&v96, (float *)&v108, (float *)&v94, v9, v10);
                  *(float *)&v94 = (float)(*((float *)&v96 + 1) * v9) + v28;
                  *((float *)&v94 + 1) = v26 - (float)(*(float *)&v96 * v10);
                  v95 = a2[2] + 0.0;
                  sub_1E5DCC05C50((__int64)&v94);
                  v96 = v94;
                  v97 = v95;
                  v108 = *(_QWORD *)a2;
                  v109 = *((_DWORD *)a2 + 2);
                  sub_1E5DCC0CB90((__int64)&v94, (float *)&v108, (float *)&v96, v9, v10);
                  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283980);
                  strcpy((char *)&v90, "legit_aim_noise");
                  v73 = *(float *)(*(_QWORD *)sub_1E5DCC0FC90(&unk_1E5DD76CAF0, &v96, &v90) + 48LL);
                  if ( si128.m128i_i64[1] > 0xFuLL )
                    std::string::_Deallocate_for_capacity(&v90, v90);
                  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
                  LOBYTE(v90) = 0;
                  if ( v73 <= 0.0 )
                  {
                    xmmword_1E5DD2FA580 = 0;
                    dword_1E5DD2FA590 = 0;
                    v89 = *((float *)&v94 + 1);
                    v88 = *(float *)&v94;
                  }
                  else
                  {
                    v74 = qword_1E5DD3EA8B8;
                    if ( *(float *)qword_1E5DD3EA8B8 >= *(float *)&dword_1E5DD2FA590 )
                    {
                      DWORD2(xmmword_1E5DD2FA580) = sub_1E5DCC0CC90(-v73, v73);
                      HIDWORD(xmmword_1E5DD2FA580) = sub_1E5DCC0CC90(-v73, v73);
                      v75 = sub_1E5DCC0CC90(0.059999999, 0.18000001);
                      v74 = qword_1E5DD3EA8B8;
                      *(float *)&dword_1E5DD2FA590 = v75 + *(float *)qword_1E5DD3EA8B8;
                    }
                    v114 = 1065353216;
                    v111 = 0;
                    v76 = *(float *)(v74 + 24) * 10.0;
                    v113 = LODWORD(v76);
                    v77 = &v111;
                    if ( v76 >= 0.0 )
                      v77 = &v113;
                    v78 = (float *)&v114;
                    if ( v76 <= 1.0 )
                      v78 = (float *)v77;
                    v79 = (float)((float)(*((float *)&xmmword_1E5DD2FA580 + 2) - *(float *)&xmmword_1E5DD2FA580) * *v78)
                        + *(float *)&xmmword_1E5DD2FA580;
                    *(float *)&xmmword_1E5DD2FA580 = v79;
                    v80 = (float)((float)(*((float *)&xmmword_1E5DD2FA580 + 3) - *((float *)&xmmword_1E5DD2FA580 + 1))
                                * *v78)
                        + *((float *)&xmmword_1E5DD2FA580 + 1);
                    *((float *)&xmmword_1E5DD2FA580 + 1) = v80;
                    v114 = 1065353216;
                    v111 = 1041865114;
                    v81 = *((float *)&v94 + 1);
                    v82 = *(float *)&v94;
                    v83 = (float)(v81 * v81) + (float)(v82 * v82);
                    if ( v83 < 0.0 )
                      v84 = sqrtf(v83);
                    else
                      v84 = fsqrt(v83);
                    v85 = v84 * 0.125;
                    v113 = LODWORD(v85);
                    v86 = &v111;
                    if ( v85 >= 0.15000001 )
                      v86 = &v113;
                    v87 = (float *)&v114;
                    if ( v85 <= 1.0 )
                      v87 = (float *)v86;
                    v88 = v82 + (float)(v79 * *v87);
                    v89 = v81 + (float)(v80 * *v87);
                  }
                  flt_1E5DD2FA578 = v88;
                  flt_1E5DD2FA57C = v89;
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

