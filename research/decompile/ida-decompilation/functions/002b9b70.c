// RVA 0x2B9B70  EA 0x1E5DCEB9B70  size 3558
// name sub_1E5DCEB9B70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *sub_1E5DCEB9B70()
{
  __m128 v0; // xmm2
  __m128 v1; // xmm1
  __int64 v2; // rax
  void *v3; // rcx
  __m128i v4; // xmm6
  _WORD *v5; // rax
  __int64 v6; // rbx
  _WORD *v7; // rax
  __int64 v8; // rax
  void *v9; // rcx
  void *v10; // rcx
  __int64 v11; // rax
  void *v12; // rcx
  _WORD *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rax
  void *v16; // rcx
  void *v17; // rcx
  __int64 v18; // rax
  void *v19; // rcx
  _WORD *v20; // rax
  __int64 v21; // rbx
  _WORD *v22; // rax
  __int64 v23; // rax
  void *v24; // rcx
  void *v25; // rcx
  __int64 v26; // rax
  void *v27; // rcx
  __int64 v28; // rbx
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int128 v39; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v40; // [rsp+58h] [rbp-B0h]
  __int128 *v41; // [rsp+80h] [rbp-88h]
  __int128 v42; // [rsp+88h] [rbp-80h] BYREF
  __m128i si128; // [rsp+98h] [rbp-70h]
  __int64 v44; // [rsp+C0h] [rbp-48h]
  _BYTE v45[16]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v46[2]; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v47; // [rsp+E8h] [rbp-20h]

  v39 = 0;
  v40.m128i_i64[0] = 4;
  v40.m128i_i64[1] = 15;
  strcpy((char *)&v39, "none");
  v0 = (__m128)*(unsigned int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL);
  v0.m128_f32[0] = (float)((float)(v0.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  v1 = (__m128)(unsigned int)dword_1E5DD2FAA50;
  v1.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 150.0;
  sub_1E5DCE93ED0("movement", _mm_unpacklo_ps(v0, v1).m128_i64[0], 0, (__int64 *)&v39);
  *(_QWORD *)&v39 = ___7___Func_impl_no_alloc_V_lambda_1___2___R_lambda_18___6__initialize_pages_ui__YAXXZ_QEBA_XZ_X__V_std__6B_;
  v41 = &v39;
  v42 = 0;
  si128 = 0;
  *(_QWORD *)&v42 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
  strcpy((char *)v42, "exploits_slowmotion");
  v2 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v46, &v42);
  sub_1E5DCE0A810("slow motion", (bool *)(*(_QWORD *)v2 + 48LL), 0, 1, (__int64)&v39, 0, 1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v3 = (void *)v42;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v3 = *(void **)(v42 - 8);
      if ( (unsigned __int64)(v42 - (_QWORD)v3 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_52;
      }
    }
    sub_1E5DD09C290(v3);
  }
  v4 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  si128 = v4;
  LOBYTE(v42) = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584))
  - (float)(*(float *)&dword_1E5DD2FAA50 * 70.0),
    -1.0);
  v39 = 0;
  v40 = 0;
  v5 = (_WORD *)sub_1E5DCC108E0(0x20u);
  *(_QWORD *)&v39 = v5;
  v40 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A60);
  qmemcpy(v5, "exploits_slowmotion_key_styl", 28);
  v5[14] = (unsigned __int8)aExploitsSlowmo_1[28];
  v6 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v46, &v39);
  v42 = 0;
  si128 = 0;
  v7 = (_WORD *)sub_1E5DCC108E0(0x20u);
  *(_QWORD *)&v42 = v7;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
  qmemcpy(v7, "exploits_slowmotion_ke", 22);
  v7[11] = (unsigned __int8)aExploitsSlowmo[22];
  v8 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v45, &v42);
  sub_1E5DCE0B170("##slowmotion key", (int *)(*(_QWORD *)v8 + 48LL), (_DWORD *)(v6 + 48), 1);
  if ( si128.m128i_i64[1] <= 0xFuLL )
    goto LABEL_9;
  v9 = (void *)v42;
  if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
  {
    v9 = *(void **)(v42 - 8);
    if ( (unsigned __int64)(v42 - (_QWORD)v9 - 8) > 0x1F )
    {
LABEL_52:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_53;
    }
  }
  sub_1E5DD09C290(v9);
LABEL_9:
  si128 = v4;
  LOBYTE(v42) = 0;
  if ( v40.m128i_i64[1] <= 0xFuLL )
    goto LABEL_13;
  v10 = (void *)v39;
  if ( (unsigned __int64)(v40.m128i_i64[1] + 1) >= 0x1000 )
  {
    v10 = *(void **)(v39 - 8);
    if ( (unsigned __int64)(v39 - (_QWORD)v10 - 8) > 0x1F )
    {
LABEL_53:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      __debugbreak();
    }
  }
  sub_1E5DD09C290(v10);
LABEL_13:
  *(_QWORD *)&v39 = ___7___Func_impl_no_alloc_V_lambda_2___2___R_lambda_18___6__initialize_pages_ui__YAXXZ_QEBA_XZ_X__V_std__6B_;
  v41 = &v39;
  v42 = 0;
  si128 = 0;
  *(_QWORD *)&v42 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839A0);
  strcpy((char *)v42, "exploits_fakeduck");
  v11 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v45, &v42);
  sub_1E5DCE0A810("fake duck", (bool *)(*(_QWORD *)v11 + 48LL), 0, 1, (__int64)&v39, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v12 = (void *)v42;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v12 = *(void **)(v42 - 8);
      if ( (unsigned __int64)(v42 - (_QWORD)v12 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_55;
      }
    }
    sub_1E5DD09C290(v12);
  }
  si128 = v4;
  LOBYTE(v42) = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584))
  - (float)(*(float *)&dword_1E5DD2FAA50 * 70.0),
    -1.0);
  v39 = 0;
  v40 = 0;
  v13 = (_WORD *)sub_1E5DCC108E0(0x20u);
  *(_QWORD *)&v39 = v13;
  v40 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A40);
  qmemcpy(v13, "exploits_fakeduck_key_styl", 26);
  v13[13] = (unsigned __int8)aExploitsFakedu_1[26];
  v14 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v45, &v39);
  v42 = 0;
  si128 = 0;
  *(_QWORD *)&v42 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
  strcpy((char *)v42, "exploits_fakeduck_key");
  v15 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v46, &v42);
  sub_1E5DCE0B170("##fakeduck key", (int *)(*(_QWORD *)v15 + 48LL), (_DWORD *)(v14 + 48), 1);
  if ( si128.m128i_i64[1] <= 0xFuLL )
    goto LABEL_21;
  v16 = (void *)v42;
  if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
  {
    v16 = *(void **)(v42 - 8);
    if ( (unsigned __int64)(v42 - (_QWORD)v16 - 8) > 0x1F )
    {
LABEL_55:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_56;
    }
  }
  sub_1E5DD09C290(v16);
LABEL_21:
  si128 = v4;
  LOBYTE(v42) = 0;
  if ( v40.m128i_i64[1] <= 0xFuLL )
    goto LABEL_25;
  v17 = (void *)v39;
  if ( (unsigned __int64)(v40.m128i_i64[1] + 1) >= 0x1000 )
  {
    v17 = *(void **)(v39 - 8);
    if ( (unsigned __int64)(v39 - (_QWORD)v17 - 8) > 0x1F )
    {
LABEL_56:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      __debugbreak();
    }
  }
  sub_1E5DD09C290(v17);
LABEL_25:
  *(_QWORD *)&v39 = ___7___Func_impl_no_alloc_V_lambda_3___2___R_lambda_18___6__initialize_pages_ui__YAXXZ_QEBA_XZ_X__V_std__6B_;
  v41 = &v39;
  v42 = 0;
  si128 = 0;
  *(_QWORD *)&v42 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
  strcpy((char *)v42, "exploits_seq_freeze");
  v18 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v45, &v42);
  sub_1E5DCE0A810("sequence freezing", (bool *)(*(_QWORD *)v18 + 48LL), 0, 1, (__int64)&v39, 0, 1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v19 = (void *)v42;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v19 = *(void **)(v42 - 8);
      if ( (unsigned __int64)(v42 - (_QWORD)v19 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_58;
      }
    }
    sub_1E5DD09C290(v19);
  }
  si128 = v4;
  LOBYTE(v42) = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584))
  - (float)(*(float *)&dword_1E5DD2FAA50 * 70.0),
    -1.0);
  v39 = 0;
  v40 = 0;
  v20 = (_WORD *)sub_1E5DCC108E0(0x20u);
  *(_QWORD *)&v39 = v20;
  v40 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A60);
  qmemcpy(v20, "exploits_seq_freeze_key_styl", 28);
  v20[14] = (unsigned __int8)aExploitsSeqFre_1[28];
  v21 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v45, &v39);
  v42 = 0;
  si128 = 0;
  v22 = (_WORD *)sub_1E5DCC108E0(0x20u);
  *(_QWORD *)&v42 = v22;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
  qmemcpy(v22, "exploits_seq_freeze_ke", 22);
  v22[11] = (unsigned __int8)aExploitsSeqFre[22];
  v23 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v46, &v42);
  sub_1E5DCE0B170("##sequence key", (int *)(*(_QWORD *)v23 + 48LL), (_DWORD *)(v21 + 48), 1);
  if ( si128.m128i_i64[1] <= 0xFuLL )
    goto LABEL_33;
  v24 = (void *)v42;
  if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
  {
    v24 = *(void **)(v42 - 8);
    if ( (unsigned __int64)(v42 - (_QWORD)v24 - 8) > 0x1F )
    {
LABEL_58:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_59;
    }
  }
  sub_1E5DD09C290(v24);
LABEL_33:
  si128 = v4;
  LOBYTE(v42) = 0;
  if ( v40.m128i_i64[1] <= 0xFuLL )
    goto LABEL_37;
  v25 = (void *)v39;
  if ( (unsigned __int64)(v40.m128i_i64[1] + 1) >= 0x1000 )
  {
    v25 = *(void **)(v39 - 8);
    if ( (unsigned __int64)(v39 - (_QWORD)v25 - 8) > 0x1F )
    {
LABEL_59:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      JUMPOUT(0x1E5DCEBA955LL);
    }
  }
  sub_1E5DD09C290(v25);
LABEL_37:
  *(_QWORD *)&v39 = ___7___Func_impl_no_alloc_V_lambda_4___2___R_lambda_18___6__initialize_pages_ui__YAXXZ_QEBA_XZ_X__V_std__6B_;
  v41 = &v39;
  v47 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
  v46[0] = *(_QWORD *)"misc_fakelag";
  v46[1] = *(unsigned int *)"elag";
  v26 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v45, v46);
  sub_1E5DCE0A810(
    "fakelag",
    (bool *)(*(_QWORD *)v26 + 48LL),
    0,
    1,
    (__int64)&v39,
    (__int64)"when activated, other players will see you teleporting or experiencing lag.",
    0);
  if ( v47.m128i_i64[1] > 0xFuLL )
  {
    v27 = (void *)v46[0];
    if ( (unsigned __int64)(v47.m128i_i64[1] + 1) >= 0x1000 )
    {
      v27 = *(void **)(v46[0] - 8LL);
      if ( (unsigned __int64)(v46[0] - (_QWORD)v27 - 8LL) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v27);
  }
  v47 = v4;
  LOBYTE(v46[0]) = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584))
  - (float)(*(float *)&dword_1E5DD2FAA50 * 70.0),
    -1.0);
  v39 = 0;
  v40 = 0;
  *(_QWORD *)&v39 = sub_1E5DCC108E0(0x20u);
  v40 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v39, "misc_fakelag_key_style");
  v28 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v45, &v39);
  v42 = 0;
  si128 = 0;
  *(_QWORD *)&v42 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
  strcpy((char *)v42, "misc_fakelag_key");
  v29 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v46, &v42);
  sub_1E5DCE0B170("##fakelag key", (int *)(*(_QWORD *)v29 + 48LL), (_DWORD *)(v28 + 48), 1);
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v42, (void *)v42, si128.m128i_i64[1]);
  si128 = v4;
  LOBYTE(v42) = 0;
  if ( v40.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v39, (void *)v39, v40.m128i_i64[1]);
  v44 = 0;
  v39 = 0;
  v40 = 0;
  *(_QWORD *)&v39 = sub_1E5DCC108E0(0x20u);
  v40 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
  strcpy((char *)v39, "exploits_cusercmd_override");
  v30 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v45, &v39);
  sub_1E5DCE0A810("cusercmd override", (bool *)(*(_QWORD *)v30 + 48LL), 0, 0, (__int64)&v42, 0, 1);
  if ( v40.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v39, (void *)v39, v40.m128i_i64[1]);
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("this overrides SetViewAngles, making it so that weapon or artificial recoil cannot apply.");
  v44 = 0;
  v39 = 0;
  v40 = 0;
  *(_QWORD *)&v39 = sub_1E5DCC108E0(0x20u);
  v40 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A60);
  strcpy((char *)v39, "exploits_cusercmd_restoration");
  v31 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v45, &v39);
  sub_1E5DCE0A810("cusercmd restoration", (bool *)(*(_QWORD *)v31 + 48LL), 0, 0, (__int64)&v42, 0, 1);
  if ( v40.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v39, (void *)v39, v40.m128i_i64[1]);
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("prevents game mechanics from overriding movements, like 'act dance' gestures.");
  v40.m128i_i64[0] = 8;
  v40.m128i_i64[1] = 15;
  v39 = 0x746E656D65766F6DuLL;
  si128.m128i_i64[0] = 8;
  si128.m128i_i64[1] = 15;
  v42 = 0x7374696F6C707865uLL;
  sub_1E5DCE84800(&v42, &v39);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v33, v32, v34);
  return sub_1E5DCDCDC50(v36, v35, v37);
}

