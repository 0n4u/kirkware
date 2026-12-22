// RVA 0x2BEAE0  EA 0x1E5DCEBEAE0  size 1948
// name sub_1E5DCEBEAE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *sub_1E5DCEBEAE0()
{
  __m128 v0; // xmm2
  __m128 v1; // xmm1
  __int64 v2; // rax
  void *v3; // rcx
  __m128i v4; // xmm6
  _WORD *v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rax
  void *v8; // rcx
  void *v9; // rcx
  __int64 v10; // rax
  void *v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rax
  void *v14; // rcx
  void *v15; // rcx
  __int64 v16; // rax
  void *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int128 v25; // [rsp+48h] [rbp-49h] BYREF
  __m128i v26; // [rsp+58h] [rbp-39h]
  __int128 v27; // [rsp+68h] [rbp-29h] BYREF
  __m128i v28; // [rsp+78h] [rbp-19h]
  __int128 *v29; // [rsp+A0h] [rbp+Fh]
  _BYTE v30[12]; // [rsp+A8h] [rbp+17h] BYREF
  int v31; // [rsp+B4h] [rbp+23h]
  __m128i si128; // [rsp+B8h] [rbp+27h]
  _BYTE v33[32]; // [rsp+C8h] [rbp+37h] BYREF

  v25 = 0;
  v26.m128i_i64[0] = 4;
  v26.m128i_i64[1] = 15;
  strcpy((char *)&v25, "none");
  v0 = (__m128)*(unsigned int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL);
  v0.m128_f32[0] = (float)((float)(v0.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  v1 = (__m128)(unsigned int)dword_1E5DD2FAA50;
  v1.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 88.0;
  sub_1E5DCE93ED0("movement", _mm_unpacklo_ps(v0, v1).m128_i64[0], 0, (__int64 *)&v25);
  *(_QWORD *)&v27 = ___7___Func_impl_no_alloc_V_lambda_1___2___R_lambda_24___7__initialize_pages_ui__YAXXZ_QEBA_XZ_X__V_std__6B_;
  v29 = &v27;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
  qmemcpy(v30, "misc_bunnyho", sizeof(v30));
  v31 = (unsigned __int8)aMiscBunnyhop[12];
  v2 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v33, v30);
  sub_1E5DCE0A810("bunnyhop", (bool *)(*(_QWORD *)v2 + 48LL), 0, 1, (__int64)&v27, 0, 1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v3 = *(void **)v30;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v3 = *(void **)(*(_QWORD *)v30 - 8LL);
      if ( (unsigned __int64)(*(_QWORD *)v30 - (_QWORD)v3 - 8LL) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_32;
      }
    }
    sub_1E5DD09C290(v3);
  }
  v4 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  si128 = v4;
  v30[0] = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584))
  - (float)(*(float *)&dword_1E5DD2FAA50 * 70.0),
    -1.0);
  v27 = 0;
  v28 = 0;
  v5 = (_WORD *)sub_1E5DCC108E0(0x20u);
  *(_QWORD *)&v27 = v5;
  v28 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
  qmemcpy(v5, "misc_bunnyhop_key_styl", 22);
  v5[11] = (unsigned __int8)aMiscBunnyhopKe_0[22];
  v6 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v33, &v27);
  v25 = 0;
  v26 = 0;
  *(_QWORD *)&v25 = sub_1E5DCC108E0(0x20u);
  v26 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839A0);
  strcpy((char *)v25, "misc_bunnyhop_key");
  v7 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v30, &v25);
  sub_1E5DCE0B170("##bunnyhop key", (int *)(*(_QWORD *)v7 + 48LL), (_DWORD *)(v6 + 48), 1);
  if ( v26.m128i_i64[1] <= 0xFuLL )
    goto LABEL_9;
  v8 = (void *)v25;
  if ( (unsigned __int64)(v26.m128i_i64[1] + 1) >= 0x1000 )
  {
    v8 = *(void **)(v25 - 8);
    if ( (unsigned __int64)(v25 - (_QWORD)v8 - 8) > 0x1F )
    {
LABEL_32:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_33;
    }
  }
  sub_1E5DD09C290(v8);
  v4 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
LABEL_9:
  v26 = v4;
  LOBYTE(v25) = 0;
  if ( v28.m128i_i64[1] <= 0xFuLL )
    goto LABEL_13;
  v9 = (void *)v27;
  if ( (unsigned __int64)(v28.m128i_i64[1] + 1) >= 0x1000 )
  {
    v9 = *(void **)(v27 - 8);
    if ( (unsigned __int64)(v27 - (_QWORD)v9 - 8) > 0x1F )
    {
LABEL_33:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      __debugbreak();
    }
  }
  sub_1E5DD09C290(v9);
LABEL_13:
  *(_QWORD *)&v27 = ___7___Func_impl_no_alloc_V_lambda_2___2___R_lambda_24___7__initialize_pages_ui__YAXXZ_QEBA_XZ_X__V_std__6B_;
  v29 = &v27;
  v25 = 0;
  v26 = 0;
  *(_QWORD *)&v25 = sub_1E5DCC108E0(0x20u);
  v26 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
  strcpy((char *)v25, "misc_auto_strafe");
  v10 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v30, &v25);
  sub_1E5DCE0A810("auto strafe", (bool *)(*(_QWORD *)v10 + 48LL), 0, 1, (__int64)&v27, 0, 1);
  if ( v26.m128i_i64[1] > 0xFuLL )
  {
    v11 = (void *)v25;
    if ( (unsigned __int64)(v26.m128i_i64[1] + 1) >= 0x1000 )
    {
      v11 = *(void **)(v25 - 8);
      if ( (unsigned __int64)(v25 - (_QWORD)v11 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_35;
      }
    }
    sub_1E5DD09C290(v11);
  }
  v26 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v25) = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584))
  - (float)(*(float *)&dword_1E5DD2FAA50 * 70.0),
    -1.0);
  v27 = 0;
  v28 = 0;
  *(_QWORD *)&v27 = sub_1E5DCC108E0(0x20u);
  v28 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
  strcpy((char *)v27, "misc_auto_strafe_key_style");
  v12 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v30, &v27);
  v25 = 0;
  v26 = 0;
  *(_QWORD *)&v25 = sub_1E5DCC108E0(0x20u);
  v26 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
  strcpy((char *)v25, "misc_auto_strafe_key");
  v13 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v33, &v25);
  sub_1E5DCE0B170("##auto_strafe key", (int *)(*(_QWORD *)v13 + 48LL), (_DWORD *)(v12 + 48), 1);
  if ( v26.m128i_i64[1] <= 0xFuLL )
    goto LABEL_21;
  v14 = (void *)v25;
  if ( (unsigned __int64)(v26.m128i_i64[1] + 1) >= 0x1000 )
  {
    v14 = *(void **)(v25 - 8);
    if ( (unsigned __int64)(v25 - (_QWORD)v14 - 8) > 0x1F )
    {
LABEL_35:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_36;
    }
  }
  sub_1E5DD09C290(v14);
LABEL_21:
  v26 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v25) = 0;
  if ( v28.m128i_i64[1] <= 0xFuLL )
    goto LABEL_25;
  v15 = (void *)v27;
  if ( (unsigned __int64)(v28.m128i_i64[1] + 1) >= 0x1000 )
  {
    v15 = *(void **)(v27 - 8);
    if ( (unsigned __int64)(v27 - (_QWORD)v15 - 8) > 0x1F )
    {
LABEL_36:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      JUMPOUT(0x1E5DCEBF27BLL);
    }
  }
  sub_1E5DD09C290(v15);
LABEL_25:
  v29 = nullptr;
  v26 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
  strcpy((char *)&v25, "misc_faststop");
  HIWORD(v25) = 0;
  v16 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v30, &v25);
  sub_1E5DCE0A810("fast stop", (bool *)(*(_QWORD *)v16 + 48LL), 0, 0, (__int64)&v27, 0, 1);
  if ( v26.m128i_i64[1] > 0xFuLL )
  {
    v17 = (void *)v25;
    if ( (unsigned __int64)(v26.m128i_i64[1] + 1) >= 0x1000 )
    {
      v17 = *(void **)(v25 - 8);
      if ( (unsigned __int64)(v25 - (_QWORD)v17 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v17);
  }
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("stop instantly upon releasing movement keys.");
  v28.m128i_i64[0] = 8;
  v28.m128i_i64[1] = 15;
  v27 = 0x746E656D65766F6DuLL;
  v25 = 0;
  v26.m128i_i64[0] = 4;
  v26.m128i_i64[1] = 15;
  strcpy((char *)&v25, "misc");
  sub_1E5DCE84800(&v25, &v27);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v19, v18, v20);
  return sub_1E5DCDCDC50(v22, v21, v23);
}

