// RVA 0x2B8C20  EA 0x1E5DCEB8C20  size 3341
// name sub_1E5DCEB8C20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCEB8C20(__int64 a1)
{
  __m128 v1; // xmm2
  __m128 v2; // xmm1
  __int64 v3; // rax
  void *v4; // rcx
  __int64 v5; // rax
  void *v6; // rcx
  __int64 v7; // rax
  void *v8; // rcx
  __m128i v9; // xmm6
  __int64 v10; // rax
  void *v11; // rcx
  __int64 v12; // rax
  void *v13; // rcx
  _WORD *v14; // rax
  __int64 v15; // rax
  void *v16; // rcx
  __int64 v17; // rax
  void *v18; // rcx
  __int64 v19; // rax
  void *v20; // rcx
  __int64 v21; // rax
  void *v22; // rcx
  _WORD *v23; // rax
  __int64 v24; // rax
  void *v25; // rcx
  __int64 v26; // rbx
  const char *v27; // rax
  __int64 v28; // rbx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v37; // [rsp+38h] [rbp-D0h]
  __int128 v38; // [rsp+48h] [rbp-C0h] BYREF
  __m128i si128; // [rsp+58h] [rbp-B0h]
  __int128 v40; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v41; // [rsp+78h] [rbp-90h]
  __int128 *v42; // [rsp+A0h] [rbp-68h]
  _BYTE v43[16]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v44; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v45; // [rsp+C8h] [rbp-40h]
  __int64 v46; // [rsp+F0h] [rbp-18h]
  __int128 *v47; // [rsp+138h] [rbp+30h] BYREF
  __int64 v48; // [rsp+140h] [rbp+38h] BYREF

  v47 = (__int128 *)a1;
  v40 = 0;
  v41.m128i_i64[0] = 4;
  v41.m128i_i64[1] = 15;
  strcpy((char *)&v40, "none");
  v1 = (__m128)*(unsigned int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL);
  v1.m128_f32[0] = (float)((float)(v1.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  v2 = (__m128)(unsigned int)dword_1E5DD2FAA50;
  v2.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 208.0;
  sub_1E5DCE93ED0("esp", _mm_unpacklo_ps(v1, v2).m128_i64[0], 0, (__int64 *)&v40);
  v47 = &v40;
  *(_QWORD *)&v40 = ___7___Func_impl_no_alloc_V_lambda_1___2___R_lambda_17___5__initialize_pages_ui__YAXXZ_QEBA_XZ_X__V_std__6B_;
  v42 = &v40;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283980);
  strcpy((char *)&v38, "entities_enable");
  v3 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v43, &v38);
  sub_1E5DCE0A810("enable", (bool *)(*(_QWORD *)v3 + 48LL), 0, 0, (__int64)&v40, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v4 = (void *)v38;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v38 - 8);
      if ( (unsigned __int64)(v38 - (_QWORD)v4 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v4);
  }
  v47 = &v44;
  v46 = 0;
  v40 = 0;
  v41 = 0;
  *(_QWORD *)&v40 = sub_1E5DCC108E0(0x20u);
  v41 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
  strcpy((char *)v40, "entities_dormant");
  v5 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v43, &v40);
  sub_1E5DCE0A810("dormant", (bool *)(*(_QWORD *)v5 + 48LL), 0, 0, (__int64)&v44, 0, 0);
  if ( v41.m128i_i64[1] > 0xFuLL )
  {
    v6 = (void *)v40;
    if ( (unsigned __int64)(v41.m128i_i64[1] + 1) >= 0x1000 )
    {
      v6 = *(void **)(v40 - 8);
      if ( (unsigned __int64)(v40 - (_QWORD)v6 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v6);
  }
  v47 = &v40;
  *(_QWORD *)&v40 = ___7___Func_impl_no_alloc_V_lambda_2___2___R_lambda_17___5__initialize_pages_ui__YAXXZ_QEBA_XZ_X__V_std__6B_;
  v42 = &v40;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
  *(_QWORD *)&v38 = *(_QWORD *)"entities_box";
  *((_QWORD *)&v38 + 1) = *(unsigned int *)"_box";
  v7 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v43, &v38);
  sub_1E5DCE0A810("box", (bool *)(*(_QWORD *)v7 + 48LL), 1, 0, (__int64)&v40, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v8 = (void *)v38;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v8 = *(void **)(v38 - 8);
      if ( (unsigned __int64)(v38 - (_QWORD)v8 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v8);
  }
  v9 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  si128 = v9;
  LOBYTE(v38) = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584)) - 13.0,
    -1.0);
  v40 = 0;
  v41 = 0;
  *(_QWORD *)&v40 = sub_1E5DCC108E0(0x20u);
  v41 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
  strcpy((char *)v40, "entities_box_color");
  v10 = sub_1E5DCC200C0(*(unsigned __int16 *)"or", (__int64)v43, &v40);
  sub_1E5DCE18620("##ent box custom color", (float *)(*(_QWORD *)v10 + 48LL), 0xB0306E0u);
  if ( v41.m128i_i64[1] > 0xFuLL )
  {
    v11 = (void *)v40;
    if ( (unsigned __int64)(v41.m128i_i64[1] + 1) >= 0x1000 )
    {
      v11 = *(void **)(v40 - 8);
      if ( (unsigned __int64)(v40 - (_QWORD)v11 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v11);
  }
  v47 = &v40;
  v42 = nullptr;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
  qmemcpy(&v38, "entities_nam", 12);
  HIDWORD(v38) = (unsigned __int8)aEntitiesName[12];
  v12 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v43, &v38);
  sub_1E5DCE0A810("name", (bool *)(*(_QWORD *)v12 + 48LL), 0, 0, (__int64)&v40, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v13 = (void *)v38;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v13 = *(void **)(v38 - 8);
      if ( (unsigned __int64)(v38 - (_QWORD)v13 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v13);
  }
  si128 = v9;
  LOBYTE(v38) = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584)) - 13.0,
    -1.0);
  v40 = 0;
  v41 = 0;
  v14 = (_WORD *)sub_1E5DCC108E0(0x20u);
  *(_QWORD *)&v40 = v14;
  v41 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
  qmemcpy(v14, "entities_name_colo", 18);
  v14[9] = (unsigned __int8)aEntitiesNameCo[18];
  v15 = sub_1E5DCC200C0((unsigned __int8)aEntitiesNameCo[18], (__int64)v43, &v40);
  sub_1E5DCE18620("##ent name color", (float *)(*(_QWORD *)v15 + 48LL), 0xB0306E0u);
  if ( v41.m128i_i64[1] > 0xFuLL )
  {
    v16 = (void *)v40;
    if ( (unsigned __int64)(v41.m128i_i64[1] + 1) >= 0x1000 )
    {
      v16 = *(void **)(v40 - 8);
      if ( (unsigned __int64)(v40 - (_QWORD)v16 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v16);
  }
  v47 = &v40;
  v42 = nullptr;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283970);
  qmemcpy(&v38, "entities_ind", 12);
  HIDWORD(v38) = *(unsigned __int16 *)"ex";
  v17 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v43, &v38);
  sub_1E5DCE0A810("index", (bool *)(*(_QWORD *)v17 + 48LL), 0, 0, (__int64)&v40, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v18 = (void *)v38;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v18 = *(void **)(v38 - 8);
      if ( (unsigned __int64)(v38 - (_QWORD)v18 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v18);
  }
  si128 = v9;
  LOBYTE(v38) = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584)) - 13.0,
    -1.0);
  v40 = 0;
  v41 = 0;
  *(_QWORD *)&v40 = sub_1E5DCC108E0(0x20u);
  v41 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
  strcpy((char *)v40, "entities_index_color");
  v19 = sub_1E5DCC200C0(*(unsigned int *)"olor", (__int64)v43, &v40);
  sub_1E5DCE18620("##ent index color", (float *)(*(_QWORD *)v19 + 48LL), 0xB0306E0u);
  if ( v41.m128i_i64[1] > 0xFuLL )
  {
    v20 = (void *)v40;
    if ( (unsigned __int64)(v41.m128i_i64[1] + 1) >= 0x1000 )
    {
      v20 = *(void **)(v40 - 8);
      if ( (unsigned __int64)(v40 - (_QWORD)v20 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v20);
  }
  v47 = &v40;
  v42 = nullptr;
  v44 = 0;
  v45 = 0;
  *(_QWORD *)&v44 = sub_1E5DCC108E0(0x20u);
  v45 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839A0);
  strcpy((char *)v44, "entities_distance");
  v21 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v43, &v44);
  sub_1E5DCE0A810("distance", (bool *)(*(_QWORD *)v21 + 48LL), 0, 0, (__int64)&v40, 0, 0);
  if ( v45.m128i_i64[1] > 0xFuLL )
  {
    v22 = (void *)v44;
    if ( (unsigned __int64)(v45.m128i_i64[1] + 1) >= 0x1000 )
    {
      v22 = *(void **)(v44 - 8);
      if ( (unsigned __int64)(v44 - (_QWORD)v22 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCEB992CLL);
      }
    }
    sub_1E5DD09C290(v22);
  }
  v45 = v9;
  LOBYTE(v44) = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584)) - 13.0,
    -1.0);
  v40 = 0;
  v41 = 0;
  v23 = (_WORD *)sub_1E5DCC108E0(0x20u);
  *(_QWORD *)&v40 = v23;
  v41 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
  qmemcpy(v23, "entities_distance_colo", 22);
  v23[11] = (unsigned __int8)aEntitiesDistan_0[22];
  v24 = sub_1E5DCC200C0(*(unsigned __int16 *)"lor", (__int64)v43, &v40);
  sub_1E5DCE18620("##ent distance color", (float *)(*(_QWORD *)v24 + 48LL), 0xB0306E0u);
  if ( v41.m128i_i64[1] > 0xFuLL )
  {
    v25 = (void *)v40;
    if ( (unsigned __int64)(v41.m128i_i64[1] + 1) >= 0x1000 )
    {
      v25 = *(void **)(v40 - 8);
      if ( (unsigned __int64)(v40 - (_QWORD)v25 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v25);
  }
  v38 = 0;
  si128 = 0;
  *(_QWORD *)&v38 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
  strcpy((char *)v38, "entities_render_distance");
  v26 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v43, &v38);
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v38, (void *)v38, si128.m128i_i64[1]);
  si128 = v9;
  LOBYTE(v38) = 0;
  LODWORD(v47) = 50000;
  LODWORD(v48) = 0;
  v27 = "%d units";
  if ( !*(_DWORD *)(v26 + 48) )
    v27 = "0 - unlimited";
  LODWORD(v37) = 16;
  sub_1E5DCE11570("render distance", 4, (_BYTE *)(v26 + 48), &v48, (__int64 *)&v47, v27, v37);
  sub_1E5DCE08800("click manager");
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("players: cycle priority -> friend -> natural. entities: add/remove from selection.");
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584))
  - (float)(*(float *)&dword_1E5DD2FAA50 * 70.0),
    -1.0);
  v40 = 0;
  v41 = 0;
  *(_QWORD *)&v40 = sub_1E5DCC108E0(0x30u);
  v41 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A90);
  strcpy((char *)v40, "entities_click_manager_key_style");
  v28 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v43, &v40);
  v44 = 0;
  v45 = 0;
  *(_QWORD *)&v44 = sub_1E5DCC108E0(0x20u);
  v45 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
  strcpy((char *)v44, "entities_click_manager_key");
  v29 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v38, &v44);
  sub_1E5DCE0B170("##click manager", (int *)(*(_QWORD *)v29 + 48LL), (_DWORD *)(v28 + 48), 0);
  if ( v45.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v44, (void *)v44, v45.m128i_i64[1]);
  v45 = v9;
  LOBYTE(v44) = 0;
  if ( v41.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v40, (void *)v40, v41.m128i_i64[1]);
  v47 = &v40;
  v40 = 0;
  v41.m128i_i64[0] = 3;
  v41.m128i_i64[1] = 15;
  LOWORD(v40) = *(_WORD *)"esp";
  WORD1(v40) = (unsigned __int8)aEsp[2];
  v45.m128i_i64[0] = 8;
  v45.m128i_i64[1] = 15;
  v44 = 0x7365697469746E65uLL;
  sub_1E5DCE84800(&v44, &v40);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v31, v30, v32);
  return sub_1E5DCDCDC50(v34, v33, v35);
}

