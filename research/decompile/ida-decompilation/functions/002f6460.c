// RVA 0x2F6460  EA 0x1E5DCEF6460  size 2181
// name sub_1E5DCEF6460
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCEF6460(__int64 a1, __int64 a2)
{
  char v4; // al
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  float v8; // xmm0_4
  float v9; // xmm2_4
  float v10; // xmm3_4
  float v11; // xmm2_4
  double v12; // xmm0_8
  unsigned int v13; // eax
  bool v14; // r12
  void *v15; // rcx
  unsigned int v16; // eax
  bool v17; // si
  void *v18; // rcx
  unsigned int v19; // eax
  bool v20; // r14
  void *v21; // rcx
  unsigned int v22; // eax
  bool v23; // di
  void *v24; // rcx
  bool v25; // r15
  __int64 v26; // rax
  __int64 v27; // rcx
  float v28; // xmm10_4
  float v29; // xmm11_4
  __m128 v30; // xmm1
  __int64 v31; // rcx
  void *v32; // rcx
  float v33; // xmm1_4
  float v34; // xmm7_4
  double v35; // xmm0_8
  __int64 v36; // rcx
  float v37; // xmm2_4
  int v38; // xmm0_4
  float *v39; // rcx
  int *v40; // rax
  unsigned __int64 v41; // [rsp+30h] [rbp-D8h] BYREF
  int v42; // [rsp+38h] [rbp-D0h]
  __int128 v43; // [rsp+40h] [rbp-C8h] BYREF
  __m128i si128; // [rsp+50h] [rbp-B8h]
  int v45; // [rsp+118h] [rbp+10h] BYREF
  float v46; // [rsp+120h] [rbp+18h] BYREF
  int v47; // [rsp+128h] [rbp+20h] BYREF

  v4 = *(_BYTE *)(a2 + 508);
  if ( v4 != 8 && (unsigned __int8)(v4 - 9) > 1u )
  {
    v5 = sub_1E5DCC06CB0(a2, (__int64)"m_fFlags");
    if ( (!v5 || (*(_BYTE *)(v5 + a2) & 1) == 0) && (sub_1E5DCC07430(a2) & 0x400) == 0 )
    {
      v6 = sub_1E5DCC06CB0(a2, (__int64)"m_vecVelocity[0]");
      if ( v6 )
      {
        v10 = *(float *)(v6 + a2 + 8);
        v9 = _mm_shuffle_ps((__m128)*(unsigned __int64 *)(v6 + a2), (__m128)*(unsigned __int64 *)(v6 + a2), 85).m128_f32[0];
        v41 = *(_QWORD *)(v6 + a2);
        v8 = *(float *)&v41;
      }
      else
      {
        v8 = 0.0;
        v9 = 0.0;
        v10 = 0.0;
      }
      v11 = (float)((float)(v9 * v9) + (float)(v8 * v8)) + (float)(v10 * v10);
      if ( v11 < 0.0 )
        v12 = sub_1E5DD1695E0(v7);
      else
        *(float *)&v12 = fsqrt(v11);
      if ( *(float *)&v12 >= 10.0 )
      {
        v43 = 0;
        *(_QWORD *)&v43 = sub_1E5DCC108E0(0x20u);
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A50);
        strcpy((char *)v43, "misc_auto_strafe_forward_key");
        v14 = false;
        if ( *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v41, &v43) + 48LL) )
        {
          if ( qword_1E5DD3EA850 )
          {
            v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA850 + 360LL))(qword_1E5DD3EA850);
            if ( v13 != -1 )
            {
              if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA850 + 120LL))(
                     qword_1E5DD3EA850,
                     v13) )
              {
                v14 = true;
              }
            }
          }
        }
        if ( si128.m128i_i64[1] > 0xFuLL )
        {
          v15 = (void *)v43;
          if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
          {
            v15 = *(void **)(v43 - 8);
            if ( (unsigned __int64)(v43 - (_QWORD)v15 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              __debugbreak();
            }
          }
          sub_1E5DD09C290(v15);
        }
        v43 = 0;
        si128 = 0;
        *(_QWORD *)&v43 = sub_1E5DCC108E0(0x20u);
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
        strcpy((char *)v43, "misc_auto_strafe_left_key");
        v17 = false;
        if ( *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v41, &v43) + 48LL) )
        {
          if ( qword_1E5DD3EA850 )
          {
            v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA850 + 360LL))(qword_1E5DD3EA850);
            if ( v16 != -1 )
            {
              if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA850 + 120LL))(
                     qword_1E5DD3EA850,
                     v16) )
              {
                v17 = true;
              }
            }
          }
        }
        if ( si128.m128i_i64[1] > 0xFuLL )
        {
          v18 = (void *)v43;
          if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
          {
            v18 = *(void **)(v43 - 8);
            if ( (unsigned __int64)(v43 - (_QWORD)v18 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              __debugbreak();
            }
          }
          sub_1E5DD09C290(v18);
        }
        v43 = 0;
        si128 = 0;
        *(_QWORD *)&v43 = sub_1E5DCC108E0(0x20u);
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
        strcpy((char *)v43, "misc_auto_strafe_back_key");
        v20 = false;
        if ( *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v41, &v43) + 48LL) )
        {
          if ( qword_1E5DD3EA850 )
          {
            v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA850 + 360LL))(qword_1E5DD3EA850);
            if ( v19 != -1 )
            {
              if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA850 + 120LL))(
                     qword_1E5DD3EA850,
                     v19) )
              {
                v20 = true;
              }
            }
          }
        }
        if ( si128.m128i_i64[1] > 0xFuLL )
        {
          v21 = (void *)v43;
          if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
          {
            v21 = *(void **)(v43 - 8);
            if ( (unsigned __int64)(v43 - (_QWORD)v21 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              __debugbreak();
            }
          }
          sub_1E5DD09C290(v21);
        }
        v43 = 0;
        si128 = 0;
        *(_QWORD *)&v43 = sub_1E5DCC108E0(0x20u);
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
        strcpy((char *)v43, "misc_auto_strafe_right_key");
        v23 = false;
        if ( *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v41, &v43) + 48LL) )
        {
          if ( qword_1E5DD3EA850 )
          {
            v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA850 + 360LL))(qword_1E5DD3EA850);
            if ( v22 != -1 )
            {
              if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA850 + 120LL))(
                     qword_1E5DD3EA850,
                     v22) )
              {
                v23 = true;
              }
            }
          }
        }
        if ( si128.m128i_i64[1] > 0xFuLL )
        {
          v24 = (void *)v43;
          if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
          {
            v24 = *(void **)(v43 - 8);
            if ( (unsigned __int64)(v43 - (_QWORD)v24 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              __debugbreak();
            }
          }
          sub_1E5DD09C290(v24);
        }
        v25 = v14 || v17 || v20 || v23;
        v26 = sub_1E5DCC06CB0(a2, (__int64)"m_vecVelocity[0]");
        if ( v26 )
        {
          v30 = (__m128)*(unsigned __int64 *)(v26 + a2);
          v42 = *(_DWORD *)(v26 + a2 + 8);
          v29 = _mm_shuffle_ps(v30, v30, 85).m128_f32[0];
          v41 = v30.m128_u64[0];
          v28 = v30.m128_f32[0];
        }
        else
        {
          v28 = 0.0;
          v29 = 0.0;
        }
        if ( v25 )
        {
          if ( !v14 && v20 )
            *(_DWORD *)(a1 + 20) = 0;
          *(float *)&dword_1E5DD3CE984 = *(float *)&dword_1E5DD3CE984 + sub_1E5DD0C2070(v27);
        }
        v43 = 0;
        si128 = 0;
        *(_QWORD *)&v43 = sub_1E5DCC108E0(0x20u);
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
        strcpy((char *)v43, "misc_auto_strafe_smooth");
        sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v41, &v43);
        if ( si128.m128i_i64[1] > 0xFuLL )
        {
          v32 = (void *)v43;
          if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
          {
            v32 = *(void **)(v43 - 8);
            if ( (unsigned __int64)(v43 - (_QWORD)v32 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              JUMPOUT(0x1E5DCEF6CE3LL);
            }
          }
          sub_1E5DD09C290(v32);
        }
        v33 = (float)((float)(v29 * v29) + (float)(v28 * v28)) + 0.0;
        if ( v33 < 0.0 )
        {
          v35 = sub_1E5DD1695E0(v31);
          v34 = *(float *)&v35;
        }
        else
        {
          v34 = fsqrt(v33);
        }
        if ( v34 > 0.5 )
        {
          sub_1E5DD166610();
          v37 = sub_1E5DD0C2070(v36);
          v47 = 1138819072;
          v38 = -1008664576;
          v45 = -1008664576;
          v46 = 5850.0 / v34;
          v39 = (float *)&v45;
          if ( (float)(5850.0 / v34) >= -450.0 )
            v39 = &v46;
          v40 = &v47;
          if ( (float)(5850.0 / v34) <= 450.0 )
            v40 = (int *)v39;
          *(_DWORD *)(a1 + 20) = *v40;
          if ( v37 <= 0.0 )
            v38 = 1138819072;
          *(_DWORD *)(a1 + 24) = v38;
          dword_1E5DD3CE984 = sub_1E5DD0C2070(v39);
        }
        else
        {
          *(_DWORD *)(a1 + 20) = 1138819072;
        }
      }
    }
  }
}

