// RVA 0x2f5f10  size 1346 B  kind function
// class -
// symbol sub_1E5DCEF5F10  category cheat
// body is Hex-Rays output, unmodified: 002f5f10.c
// RVA 0x2F5F10  EA 0x1E5DCEF5F10  size 1346
// name sub_1E5DCEF5F10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCEF5F10(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  int v6; // esi
  char v7; // si
  bool v8; // r14
  void *v9; // rcx
  int v10; // esi
  void *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  float v14; // xmm0_4
  float v15; // xmm2_4
  float v16; // xmm3_4
  float v17; // xmm2_4
  double v18; // xmm0_8
  __int64 v19; // rax
  __int64 v20; // rcx
  float v21; // xmm7_4
  float v22; // xmm8_4
  float v23; // xmm1_4
  float v24; // xmm9_4
  double v25; // xmm0_8
  __int64 v27; // rcx
  float v28; // xmm0_4
  int v29; // xmm2_4
  float *v30; // rcx
  int *v31; // rax
  float v32; // xmm0_4
  float v33; // xmm1_4
  float v34[4]; // [rsp+38h] [rbp-69h] BYREF
  __int128 v35; // [rsp+48h] [rbp-59h] BYREF
  __int64 v36; // [rsp+58h] [rbp-49h]
  __int64 v37; // [rsp+60h] [rbp-41h]
  __int128 v38; // [rsp+68h] [rbp-39h] BYREF
  __m128i si128; // [rsp+78h] [rbp-29h]
  int v40; // [rsp+108h] [rbp+67h] BYREF
  float v41; // [rsp+118h] [rbp+77h] BYREF
  int v42; // [rsp+120h] [rbp+7Fh] BYREF

  v40 = 0;
  if ( !*(_DWORD *)a1 )
    return 0;
  if ( *(_BYTE *)(a2 + 508) != 2 )
    return 0;
  v4 = LookupNetvarOffset(a2, (__int64)"m_fFlags");
  if ( v4 )
  {
    if ( (*(_DWORD *)(v4 + a2) & 0x400) != 0 )
      return 0;
  }
  v5 = LookupNetvarOffset(a2, (__int64)"m_fFlags");
  LOBYTE(v6) = 0;
  if ( v5 )
    v6 = *(_DWORD *)(v5 + a2);
  v7 = v6 & 1;
  v38 = 0;
  *(_QWORD *)&v38 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
  strcpy((char *)v38, "misc_auto_strafe");
  v40 = 1;
  v8 = false;
  if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v34, &v38) + 48LL) )
  {
    v35 = 0;
    v36 = 0;
    v37 = 0;
    *(_QWORD *)&v35 = operator_new(0x20u);
    v36 = 20;
    v37 = 31;
    strcpy((char *)v35, "misc_auto_strafe_key");
    if ( sub_1E5DCC065E0(&v35, 0) )
      v8 = true;
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v9 = (void *)v38;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v9 = *(void **)(v38 - 8);
      if ( (unsigned __int64)(v38 - (_QWORD)v9 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v9);
  }
  if ( !v8 || v7 )
    return 0;
  v38 = 0;
  si128 = 0;
  *(_QWORD *)&v38 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
  strcpy((char *)v38, "misc_air_strafe_style");
  v10 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v34, &v38) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v11 = (void *)v38;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v11 = *(void **)(v38 - 8);
      if ( (unsigned __int64)(v38 - (_QWORD)v11 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v11);
  }
  if ( v10 )
  {
    switch ( v10 )
    {
      case 1:
        if ( *(_WORD *)(a1 + 48) )
          v32 = (float)*(__int16 *)(a1 + 48);
        else
          v32 = *(float *)&dword_1E5DD3D4AA0;
        if ( v32 < 0.0 )
        {
          *(_DWORD *)(a1 + 24) = -971227136;
          return 1;
        }
        if ( v32 > 0.0 )
          *(_DWORD *)(a1 + 24) = 1176256512;
        return 1;
      case 2:
        if ( *(_WORD *)(a1 + 48) )
          v33 = (float)*(__int16 *)(a1 + 48);
        else
          v33 = *(float *)&dword_1E5DD3D4AA0;
        if ( v33 <= 1.0 )
        {
          if ( v33 < -1.0 )
          {
            if ( v33 <= 1.0 )
              goto LABEL_60;
          }
          else
          {
            *(_DWORD *)(a1 + 20) = 1176256512;
            if ( (*(_BYTE *)a1 & 1) == 0 )
            {
LABEL_60:
              *(_DWORD *)(a1 + 24) = -971227136;
              return 1;
            }
          }
        }
        *(_DWORD *)(a1 + 24) = 1176256512;
        return 1;
      case 3:
        sub_1E5DCEF56E0(a1, (float *)a2);
        return 1;
    }
    return 0;
  }
  v12 = LookupNetvarOffset(a2, (__int64)"m_vecVelocity[0]");
  if ( v12 )
  {
    v16 = *(float *)(v12 + a2 + 8);
    v15 = _mm_shuffle_ps((__m128)*(unsigned __int64 *)(v12 + a2), (__m128)*(unsigned __int64 *)(v12 + a2), 85).m128_f32[0];
    *(_QWORD *)v34 = *(_QWORD *)(v12 + a2);
    v14 = v34[0];
  }
  else
  {
    v14 = 0.0;
    v15 = 0.0;
    v16 = 0.0;
  }
  v17 = (float)((float)(v15 * v15) + (float)(v14 * v14)) + (float)(v16 * v16);
  if ( v17 < 0.0 )
    v18 = sub_1E5DD1695E0(v13);
  else
    *(float *)&v18 = fsqrt(v17);
  if ( *(float *)&v18 < 10.0 )
    return 1;
  v19 = LookupNetvarOffset(a2, (__int64)"m_vecVelocity[0]");
  if ( v19 )
  {
    v22 = _mm_shuffle_ps((__m128)*(unsigned __int64 *)(v19 + a2), (__m128)*(unsigned __int64 *)(v19 + a2), 85).m128_f32[0];
    *(_QWORD *)v34 = *(_QWORD *)(v19 + a2);
    v21 = v34[0];
  }
  else
  {
    v21 = 0.0;
    v22 = 0.0;
  }
  v23 = (float)((float)(v22 * v22) + (float)(v21 * v21)) + 0.0;
  if ( v23 < 0.0 )
  {
    v25 = sub_1E5DD1695E0(v20);
    v24 = *(float *)&v25;
  }
  else
  {
    v24 = fsqrt(v23);
  }
  dword_1E5DD3CE984 = sub_1E5DD0C2070(v20);
  if ( v24 > 0.5 )
  {
    sub_1E5DD166610();
    v28 = sub_1E5DD0C2070(v27);
    v42 = 1138819072;
    v29 = -1008664576;
    v40 = -1008664576;
    v41 = 5850.0 / v24;
    v30 = (float *)&v40;
    if ( (float)(5850.0 / v24) >= -450.0 )
      v30 = &v41;
    v31 = &v42;
    if ( (float)(5850.0 / v24) <= 450.0 )
      v31 = (int *)v30;
    *(_DWORD *)(a1 + 20) = *v31;
    if ( v28 <= 0.0 )
      v29 = 1138819072;
    *(_DWORD *)(a1 + 24) = v29;
    dword_1E5DD3CE984 = sub_1E5DD0C2070(v30);
    return 1;
  }
  else
  {
    *(_QWORD *)(a1 + 20) = 1138819072;
    return 1;
  }
}

