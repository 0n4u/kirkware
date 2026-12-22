// RVA 0x2A8340  EA 0x1E5DCEA8340  size 2454
// name sub_1E5DCEA8340
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *sub_1E5DCEA8340()
{
  __m128 v0; // xmm2
  __m128 v1; // xmm1
  __int64 v2; // rax
  void *v3; // rcx
  __m128i v4; // xmm6
  __int64 v5; // rbx
  __int64 v6; // rax
  void *v7; // rcx
  void *v8; // rcx
  __int64 v9; // rax
  void *v10; // rcx
  __int64 v11; // rax
  void *v12; // rcx
  __int64 v13; // rax
  void *v14; // rcx
  __int64 v15; // rax
  void *v16; // rcx
  __int64 v17; // rax
  void *v18; // rcx
  __int64 v19; // rax
  void *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int128 v28; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v29; // [rsp+58h] [rbp-B0h]
  __int128 *v30; // [rsp+80h] [rbp-88h]
  __int128 v31; // [rsp+88h] [rbp-80h] BYREF
  __m128i si128; // [rsp+98h] [rbp-70h]
  __int128 v33; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v34; // [rsp+B8h] [rbp-50h]
  __int128 *v35; // [rsp+E0h] [rbp-28h]
  _BYTE v36[48]; // [rsp+E8h] [rbp-20h] BYREF

  v28 = 0;
  v29.m128i_i64[0] = 4;
  v29.m128i_i64[1] = 15;
  strcpy((char *)&v28, "none");
  v0 = (__m128)*(unsigned int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL);
  v0.m128_f32[0] = (float)((float)(v0.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  v1 = (__m128)(unsigned int)dword_1E5DD2FAA50;
  v1.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 166.0;
  sub_1E5DCE93ED0("global ##legit", _mm_unpacklo_ps(v0, v1).m128_i64[0], 0, (__int64 *)&v28);
  *(_QWORD *)&v33 = ___7___Func_impl_no_alloc_V_lambda_1___2___R1_2__initialize_pages_ui__YAXXZ_QEBA_XZ_X__V_std__6B_;
  v35 = &v33;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
  strcpy((char *)&v31, "legit_enable");
  BYTE13(v31) = 0;
  HIWORD(v31) = 0;
  v2 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v36, &v31);
  sub_1E5DCE0A810("enable", (bool *)(*(_QWORD *)v2 + 48LL), 0, 1, (__int64)&v33, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v3 = (void *)v31;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v3 = *(void **)(v31 - 8);
      if ( (unsigned __int64)(v31 - (_QWORD)v3 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_40;
      }
    }
    sub_1E5DD09C290(v3);
  }
  v4 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  si128 = v4;
  LOBYTE(v31) = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584))
  - (float)(*(float *)&dword_1E5DD2FAA50 * 70.0),
    -1.0);
  v33 = 0;
  v34 = 0;
  *(_QWORD *)&v33 = sub_1E5DCC108E0(0x20u);
  v34 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v33, "legit_enable_key_style");
  v5 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v36, &v33);
  v28 = 0;
  v29 = 0;
  *(_QWORD *)&v28 = sub_1E5DCC108E0(0x20u);
  v29 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
  strcpy((char *)v28, "legit_enable_key");
  v6 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v31, &v28);
  sub_1E5DCE0B170("##legit key", (int *)(*(_QWORD *)v6 + 48LL), (_DWORD *)(v5 + 48), 1);
  if ( v29.m128i_i64[1] <= 0xFuLL )
    goto LABEL_9;
  v7 = (void *)v28;
  if ( (unsigned __int64)(v29.m128i_i64[1] + 1) >= 0x1000 )
  {
    v7 = *(void **)(v28 - 8);
    if ( (unsigned __int64)(v28 - (_QWORD)v7 - 8) > 0x1F )
    {
LABEL_40:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_41;
    }
  }
  sub_1E5DD09C290(v7);
  v4 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
LABEL_9:
  v29 = v4;
  LOBYTE(v28) = 0;
  if ( v34.m128i_i64[1] <= 0xFuLL )
    goto LABEL_13;
  v8 = (void *)v33;
  if ( (unsigned __int64)(v34.m128i_i64[1] + 1) >= 0x1000 )
  {
    v8 = *(void **)(v33 - 8);
    if ( (unsigned __int64)(v33 - (_QWORD)v8 - 8) > 0x1F )
    {
LABEL_41:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      __debugbreak();
    }
  }
  sub_1E5DD09C290(v8);
LABEL_13:
  v35 = nullptr;
  v29 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
  strcpy((char *)&v28, "legit_recoil");
  BYTE13(v28) = 0;
  HIWORD(v28) = 0;
  v9 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v31, &v28);
  sub_1E5DCE0A810("compensate recoil", (bool *)(*(_QWORD *)v9 + 48LL), 0, 0, (__int64)&v33, 0, 0);
  if ( v29.m128i_i64[1] > 0xFuLL )
  {
    v10 = (void *)v28;
    if ( (unsigned __int64)(v29.m128i_i64[1] + 1) >= 0x1000 )
    {
      v10 = *(void **)(v28 - 8);
      if ( (unsigned __int64)(v28 - (_QWORD)v10 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v10);
  }
  v30 = nullptr;
  v33 = 0;
  v34 = 0;
  *(_QWORD *)&v33 = sub_1E5DCC108E0(0x20u);
  v34 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
  strcpy((char *)v33, "legit_round_values");
  v11 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v31, &v33);
  sub_1E5DCE0A810("round values", (bool *)(*(_QWORD *)v11 + 48LL), 0, 0, (__int64)&v28, 0, 0);
  if ( v34.m128i_i64[1] > 0xFuLL )
  {
    v12 = (void *)v33;
    if ( (unsigned __int64)(v34.m128i_i64[1] + 1) >= 0x1000 )
    {
      v12 = *(void **)(v33 - 8);
      if ( (unsigned __int64)(v33 - (_QWORD)v12 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v12);
  }
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("rounds mouse values to natural human-like precision, preventing detectable floating-point patterns.");
  v30 = nullptr;
  v33 = 0;
  v34 = 0;
  *(_QWORD *)&v33 = sub_1E5DCC108E0(0x20u);
  v34 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
  strcpy((char *)v33, "legit_visible_check");
  v13 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v31, &v33);
  sub_1E5DCE0A810("visible check", (bool *)(*(_QWORD *)v13 + 48LL), 0, 0, (__int64)&v28, 0, 0);
  if ( v34.m128i_i64[1] > 0xFuLL )
  {
    v14 = (void *)v33;
    if ( (unsigned __int64)(v34.m128i_i64[1] + 1) >= 0x1000 )
    {
      v14 = *(void **)(v33 - 8);
      if ( (unsigned __int64)(v33 - (_QWORD)v14 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v14);
  }
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("disables the visibility check when targeting, allowing the aimbot to aim through walls; note that this"
                  " may cause unexpected behavior or issues due to the way the aimbot operates.");
  v30 = nullptr;
  v33 = 0;
  v34 = 0;
  *(_QWORD *)&v33 = sub_1E5DCC108E0(0x20u);
  v34 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
  strcpy((char *)v33, "legit_aimingat_check");
  v15 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v31, &v33);
  sub_1E5DCE0A810("aiming at check", (bool *)(*(_QWORD *)v15 + 48LL), 0, 0, (__int64)&v28, 0, 0);
  if ( v34.m128i_i64[1] > 0xFuLL )
  {
    v16 = (void *)v33;
    if ( (unsigned __int64)(v34.m128i_i64[1] + 1) >= 0x1000 )
    {
      v16 = *(void **)(v33 - 8);
      if ( (unsigned __int64)(v33 - (_QWORD)v16 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v16);
  }
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("prevents aimbot from activating if currently looking directly at the target.");
  *(_QWORD *)&v28 = ___7___Func_impl_no_alloc_V_lambda_2___2___R_lambda_1___2__initialize_pages_ui__YAXXZ_QEBA_XZ_X__V_std__6B_;
  v30 = &v28;
  v33 = 0;
  v34 = 0;
  *(_QWORD *)&v33 = sub_1E5DCC108E0(0x20u);
  v34 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
  strcpy((char *)v33, "legit_fov_circle");
  v17 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v31, &v33);
  sub_1E5DCE0A810("FOV circle", (bool *)(*(_QWORD *)v17 + 48LL), 0, 0, (__int64)&v28, 0, 0);
  if ( v34.m128i_i64[1] > 0xFuLL )
  {
    v18 = (void *)v33;
    if ( (unsigned __int64)(v34.m128i_i64[1] + 1) >= 0x1000 )
    {
      v18 = *(void **)(v33 - 8);
      if ( (unsigned __int64)(v33 - (_QWORD)v18 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCEA8CD5LL);
      }
    }
    sub_1E5DD09C290(v18);
  }
  v35 = nullptr;
  v29 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
  strcpy((char *)&v28, "legit_hitscan");
  HIWORD(v28) = 0;
  v19 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v31, &v28);
  sub_1E5DCE0A810("hitscan", (bool *)(*(_QWORD *)v19 + 48LL), 0, 0, (__int64)&v33, 0, 0);
  if ( v29.m128i_i64[1] > 0xFuLL )
  {
    v20 = (void *)v28;
    if ( (unsigned __int64)(v29.m128i_i64[1] + 1) >= 0x1000 )
    {
      v20 = *(void **)(v28 - 8);
      if ( (unsigned __int64)(v28 - (_QWORD)v20 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v20);
  }
  v28 = 0;
  v29.m128i_i64[0] = 6;
  v29.m128i_i64[1] = 15;
  strcpy((char *)&v28, "global");
  v31 = 0;
  si128.m128i_i64[0] = 5;
  si128.m128i_i64[1] = 15;
  LODWORD(v31) = *(_DWORD *)"legit";
  WORD2(v31) = (unsigned __int8)aLegit[4];
  sub_1E5DCE84800(&v31, &v28);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v22, v21, v23);
  return sub_1E5DCDCDC50(v25, v24, v26);
}

