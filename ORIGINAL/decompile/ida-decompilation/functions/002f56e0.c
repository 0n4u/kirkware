// RVA 0x2F56E0  EA 0x1E5DCEF56E0  size 2090
// name sub_1E5DCEF56E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCEF56E0(__int64 a1, float *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  float v5; // xmm0_4
  float v6; // xmm2_4
  float v7; // xmm3_4
  float v8; // xmm2_4
  double v9; // xmm0_8
  unsigned int v10; // eax
  bool v11; // r12
  void *v12; // rcx
  unsigned int v13; // eax
  bool v14; // si
  void *v15; // rcx
  unsigned int v16; // eax
  bool v17; // r15
  void *v18; // rcx
  unsigned int v19; // eax
  bool v20; // di
  void *v21; // rcx
  bool v22; // r13
  __int64 v23; // rax
  __int64 v24; // rcx
  float v25; // xmm8_4
  float v26; // xmm10_4
  __m128 v27; // xmm1
  __int64 v28; // rdi
  __int64 v29; // rcx
  void *v30; // rcx
  float v31; // xmm1_4
  float v32; // xmm7_4
  double v33; // xmm0_8
  __int64 v34; // rcx
  float v35; // xmm0_4
  int v36; // xmm2_4
  float *v37; // rcx
  int *v38; // rax
  unsigned __int64 v39; // [rsp+30h] [rbp-69h] BYREF
  int v40; // [rsp+38h] [rbp-61h]
  __int128 v41; // [rsp+40h] [rbp-59h] BYREF
  __m128i si128; // [rsp+50h] [rbp-49h]
  __int64 v43; // [rsp+100h] [rbp+67h] BYREF
  float v44; // [rsp+110h] [rbp+77h] BYREF
  int v45; // [rsp+118h] [rbp+7Fh] BYREF

  if ( !a1 )
    return;
  v43 = a1;
  if ( !a2 )
    return;
  v3 = sub_1E5DCC06CB0((__int64)a2, (__int64)"m_vecVelocity[0]");
  if ( v3 )
  {
    v7 = *(float *)((char *)a2 + v3 + 8);
    v6 = _mm_shuffle_ps(
           (__m128)*(unsigned __int64 *)((char *)a2 + v3),
           (__m128)*(unsigned __int64 *)((char *)a2 + v3),
           85).m128_f32[0];
    v39 = *(_QWORD *)((char *)a2 + v3);
    v5 = *(float *)&v39;
  }
  else
  {
    v5 = 0.0;
    v6 = 0.0;
    v7 = 0.0;
  }
  v8 = (float)((float)(v6 * v6) + (float)(v5 * v5)) + (float)(v7 * v7);
  if ( v8 < 0.0 )
    v9 = sub_1E5DD1695E0(v4);
  else
    *(float *)&v9 = fsqrt(v8);
  if ( *(float *)&v9 < 10.0 )
    return;
  v41 = 0;
  *(_QWORD *)&v41 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A50);
  strcpy((char *)v41, "misc_auto_strafe_forward_key");
  v11 = false;
  if ( *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v39, &v41) + 48LL) )
  {
    if ( qword_1E5DD3EA850 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA850 + 360LL))(qword_1E5DD3EA850);
      if ( v10 != -1 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA850 + 120LL))(
               qword_1E5DD3EA850,
               v10) )
        {
          v11 = true;
        }
      }
    }
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v12 = (void *)v41;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v12 = *(void **)(v41 - 8);
      if ( (unsigned __int64)(v41 - (_QWORD)v12 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v12);
  }
  v41 = 0;
  si128 = 0;
  *(_QWORD *)&v41 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
  strcpy((char *)v41, "misc_auto_strafe_left_key");
  v14 = false;
  if ( *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v39, &v41) + 48LL) )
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
    v15 = (void *)v41;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v15 = *(void **)(v41 - 8);
      if ( (unsigned __int64)(v41 - (_QWORD)v15 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v15);
  }
  v41 = 0;
  si128 = 0;
  *(_QWORD *)&v41 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
  strcpy((char *)v41, "misc_auto_strafe_back_key");
  v17 = false;
  if ( *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v39, &v41) + 48LL) )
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
    v18 = (void *)v41;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v18 = *(void **)(v41 - 8);
      if ( (unsigned __int64)(v41 - (_QWORD)v18 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v18);
  }
  v41 = 0;
  si128 = 0;
  *(_QWORD *)&v41 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
  strcpy((char *)v41, "misc_auto_strafe_right_key");
  v20 = false;
  if ( *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v39, &v41) + 48LL) )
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
    v21 = (void *)v41;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v21 = *(void **)(v41 - 8);
      if ( (unsigned __int64)(v41 - (_QWORD)v21 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCEF5F09LL);
      }
    }
    sub_1E5DD09C290(v21);
  }
  v22 = v11 || v14 || v17 || v20;
  v23 = sub_1E5DCC06CB0((__int64)a2, (__int64)"m_vecVelocity[0]");
  if ( v23 )
  {
    v27 = (__m128)*(unsigned __int64 *)((char *)a2 + v23);
    v40 = *(_DWORD *)((char *)a2 + v23 + 8);
    v26 = _mm_shuffle_ps(v27, v27, 85).m128_f32[0];
    v39 = v27.m128_u64[0];
    v25 = v27.m128_f32[0];
  }
  else
  {
    v25 = 0.0;
    v26 = 0.0;
  }
  if ( !v22 )
  {
    v28 = v43;
    goto LABEL_68;
  }
  if ( !v11 )
  {
    if ( v17 )
    {
      v28 = v43;
      *(_DWORD *)(v43 + 20) = 0;
      goto LABEL_66;
    }
LABEL_65:
    v28 = v43;
    goto LABEL_66;
  }
  if ( v14 )
    goto LABEL_65;
  v28 = v43;
LABEL_66:
  *(float *)&dword_1E5DD3CE984 = *(float *)&dword_1E5DD3CE984 + sub_1E5DD0C2070(v24);
LABEL_68:
  v41 = 0;
  si128 = 0;
  *(_QWORD *)&v41 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
  strcpy((char *)v41, "misc_auto_strafe_smooth");
  v29 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v39, &v41);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v30 = (void *)v41;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v30 = *(void **)(v41 - 8);
      if ( (unsigned __int64)(v41 - (_QWORD)v30 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v30);
  }
  v31 = (float)((float)(v26 * v26) + (float)(v25 * v25)) + 0.0;
  if ( v31 < 0.0 )
  {
    v33 = sub_1E5DD1695E0(v29);
    v32 = *(float *)&v33;
  }
  else
  {
    v32 = fsqrt(v31);
  }
  LODWORD(v43) = sub_1E5DD0C2070(v29);
  sub_1E5DCEF4ED0(a2, v32, (float *)&v43);
  if ( v32 > 0.5 )
  {
    sub_1E5DD166610();
    v35 = sub_1E5DD0C2070(v34);
    v45 = 1138819072;
    v36 = -1008664576;
    LODWORD(v43) = -1008664576;
    v44 = 5850.0 / v32;
    v37 = (float *)&v43;
    if ( (float)(5850.0 / v32) >= -450.0 )
      v37 = &v44;
    v38 = &v45;
    if ( (float)(5850.0 / v32) <= 450.0 )
      v38 = (int *)v37;
    *(_DWORD *)(v28 + 20) = *v38;
    if ( v35 <= 0.0 )
      v36 = 1138819072;
    *(_DWORD *)(v28 + 24) = v36;
    dword_1E5DD3CE984 = sub_1E5DD0C2070(v37);
  }
  else
  {
    *(_DWORD *)(v28 + 20) = 1138819072;
  }
}

