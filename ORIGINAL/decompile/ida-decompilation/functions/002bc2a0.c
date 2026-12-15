// RVA 0x2BC2A0  EA 0x1E5DCEBC2A0  size 2839
// name sub_1E5DCEBC2A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCEBC2A0(__int64 a1)
{
  __m128 v1; // xmm2
  __m128 v2; // xmm1
  __int64 v3; // rax
  void *v4; // rcx
  __m128i v5; // xmm6
  __int64 v6; // rbx
  __int64 v7; // rax
  void *v8; // rcx
  void *v9; // rcx
  _WORD *v10; // rax
  __int64 v11; // rax
  void *v12; // rcx
  __int64 v13; // rax
  void *v14; // rcx
  __int64 v15; // rbx
  _WORD *v16; // rax
  __int64 v17; // rax
  void *v18; // rcx
  void *v19; // rcx
  unsigned __int64 *v20; // rax
  void *v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rax
  void *v24; // rcx
  void *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v33; // [rsp+38h] [rbp-D0h]
  __int128 v34; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v35; // [rsp+58h] [rbp-B0h]
  __int128 *v36; // [rsp+80h] [rbp-88h]
  __int128 v37; // [rsp+88h] [rbp-80h] BYREF
  __m128i v38; // [rsp+98h] [rbp-70h]
  __int128 *v39; // [rsp+C0h] [rbp-48h]
  __int128 v40; // [rsp+C8h] [rbp-40h] BYREF
  __m128i si128; // [rsp+D8h] [rbp-30h]
  _BYTE v42[48]; // [rsp+E8h] [rbp-20h] BYREF
  __int128 *v43; // [rsp+128h] [rbp+20h] BYREF
  __int64 v44; // [rsp+130h] [rbp+28h] BYREF

  v43 = (__int128 *)a1;
  v34 = 0;
  v35.m128i_i64[0] = 4;
  v35.m128i_i64[1] = 15;
  strcpy((char *)&v34, "none");
  v1 = (__m128)*(unsigned int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL);
  v1.m128_f32[0] = (float)((float)(v1.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  v2 = (__m128)(unsigned int)dword_1E5DD2FAA50;
  v2.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 145.0;
  sub_1E5DCE93ED0("tickbase", _mm_unpacklo_ps(v1, v2).m128_i64[0], 0, (__int64 *)&v34);
  v43 = &v37;
  *(_QWORD *)&v37 = ___7___Func_impl_no_alloc_V_lambda_1___2___R_lambda_21___6__initialize_pages_ui__YAXXZ_QEBA_XZ_X__V_std__6B_;
  v39 = &v37;
  v40 = 0;
  si128 = 0;
  *(_QWORD *)&v40 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
  strcpy((char *)v40, "exploits_rapidfire");
  v3 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v42, &v40);
  sub_1E5DCE0A810("rapidfire", (bool *)(*(_QWORD *)v3 + 48LL), 0, 1, (__int64)&v37, 0, 1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v4 = (void *)v40;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v40 - 8);
      if ( (unsigned __int64)(v40 - (_QWORD)v4 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_46;
      }
    }
    sub_1E5DD09C290(v4);
  }
  v5 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  si128 = v5;
  LOBYTE(v40) = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584))
  - (float)(*(float *)&dword_1E5DD2FAA50 * 70.0),
    -1.0);
  v37 = 0;
  v38 = 0;
  *(_QWORD *)&v37 = sub_1E5DCC108E0(0x20u);
  v38 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A50);
  strcpy((char *)v37, "exploits_rapidfire_key_style");
  v6 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v42, &v37);
  v34 = 0;
  v35 = 0;
  *(_QWORD *)&v34 = sub_1E5DCC108E0(0x20u);
  v35 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v34, "exploits_rapidfire_key");
  v7 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v40, &v34);
  sub_1E5DCE0B170("##rapidfire key", (int *)(*(_QWORD *)v7 + 48LL), (_DWORD *)(v6 + 48), 1);
  if ( v35.m128i_i64[1] <= 0xFuLL )
    goto LABEL_9;
  v8 = (void *)v34;
  if ( (unsigned __int64)(v35.m128i_i64[1] + 1) >= 0x1000 )
  {
    v8 = *(void **)(v34 - 8);
    if ( (unsigned __int64)(v34 - (_QWORD)v8 - 8) > 0x1F )
    {
LABEL_46:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_47;
    }
  }
  sub_1E5DD09C290(v8);
  v5 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
LABEL_9:
  v35 = v5;
  LOBYTE(v34) = 0;
  if ( v38.m128i_i64[1] <= 0xFuLL )
    goto LABEL_13;
  v9 = (void *)v37;
  if ( (unsigned __int64)(v38.m128i_i64[1] + 1) >= 0x1000 )
  {
    v9 = *(void **)(v37 - 8);
    if ( (unsigned __int64)(v37 - (_QWORD)v9 - 8) > 0x1F )
    {
LABEL_47:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      __debugbreak();
    }
  }
  sub_1E5DD09C290(v9);
LABEL_13:
  v43 = &v34;
  *(_QWORD *)&v34 = ___7___Func_impl_no_alloc_V_lambda_2___2___R_lambda_21___6__initialize_pages_ui__YAXXZ_QEBA_XZ_X__V_std__6B_;
  v36 = &v34;
  v37 = 0;
  v38 = 0;
  v10 = (_WORD *)sub_1E5DCC108E0(0x20u);
  *(_QWORD *)&v37 = v10;
  v38 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
  qmemcpy(v10, "exploits_tickbase_shif", 22);
  v10[11] = (unsigned __int8)aExploitsTickba_1[22];
  v11 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v40, &v37);
  sub_1E5DCE0A810(
    "tickbase shift",
    (bool *)(*(_QWORD *)v11 + 48LL),
    0,
    0,
    (__int64)&v34,
    (__int64)"manipulate tickbase to allow simultaneous firing of multiple shots and teleporting.",
    1);
  if ( v38.m128i_i64[1] > 0xFuLL )
  {
    v12 = (void *)v37;
    if ( (unsigned __int64)(v38.m128i_i64[1] + 1) >= 0x1000 )
    {
      v12 = *(void **)(v37 - 8);
      if ( (unsigned __int64)(v37 - (_QWORD)v12 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v12);
  }
  v37 = 0;
  v38 = 0;
  *(_QWORD *)&v37 = sub_1E5DCC108E0(0x20u);
  v38 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A60);
  strcpy((char *)v37, "exploits_tickbase_shift_ticks");
  LODWORD(v43) = 45;
  LODWORD(v44) = 2;
  v13 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v40, &v37);
  LODWORD(v33) = 16;
  sub_1E5DCE11570("shift amount", 4, (_BYTE *)(*(_QWORD *)v13 + 48LL), &v44, (__int64 *)&v43, "%d ticks", v33);
  if ( v38.m128i_i64[1] > 0xFuLL )
  {
    v14 = (void *)v37;
    if ( (unsigned __int64)(v38.m128i_i64[1] + 1) >= 0x1000 )
    {
      v14 = *(void **)(v37 - 8);
      if ( (unsigned __int64)(v37 - (_QWORD)v14 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_50;
      }
    }
    sub_1E5DD09C290(v14);
  }
  sub_1E5DCE08800("charge");
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584))
  - (float)(*(float *)&dword_1E5DD2FAA50 * 70.0),
    -1.0);
  v37 = 0;
  v38 = 0;
  *(_QWORD *)&v37 = sub_1E5DCC108E0(0x30u);
  v38 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AA0);
  strcpy((char *)v37, "exploits_tickbase_shift_key_style");
  v15 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v40, &v37);
  v34 = 0;
  v35 = 0;
  v16 = (_WORD *)sub_1E5DCC108E0(0x20u);
  *(_QWORD *)&v34 = v16;
  v35 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A40);
  qmemcpy(v16, "exploits_tickbase_shift_ke", 26);
  v16[13] = (unsigned __int8)aExploitsTickba[26];
  v17 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v42, &v34);
  sub_1E5DCE0B170("##Charge key", (int *)(*(_QWORD *)v17 + 48LL), (_DWORD *)(v15 + 48), 1);
  if ( v35.m128i_i64[1] <= 0xFuLL )
    goto LABEL_25;
  v18 = (void *)v34;
  if ( (unsigned __int64)(v35.m128i_i64[1] + 1) >= 0x1000 )
  {
    v18 = *(void **)(v34 - 8);
    if ( (unsigned __int64)(v34 - (_QWORD)v18 - 8) > 0x1F )
    {
LABEL_50:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_51;
    }
  }
  sub_1E5DD09C290(v18);
LABEL_25:
  v35 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v34) = 0;
  if ( v38.m128i_i64[1] <= 0xFuLL )
    goto LABEL_29;
  v19 = (void *)v37;
  if ( (unsigned __int64)(v38.m128i_i64[1] + 1) >= 0x1000 )
  {
    v19 = *(void **)(v37 - 8);
    if ( (unsigned __int64)(v37 - (_QWORD)v19 - 8) > 0x1F )
    {
LABEL_51:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      __debugbreak();
    }
  }
  sub_1E5DD09C290(v19);
LABEL_29:
  sub_1E5DCE08800("uncharge");
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584))
  - (float)(*(float *)&dword_1E5DD2FAA50 * 87.0),
    -1.0);
  v43 = &v37;
  *(_QWORD *)&v37 = ___7___Func_impl_no_alloc_V_lambda_3___2___R_lambda_21___6__initialize_pages_ui__YAXXZ_QEBA_XZ_X__V_std__6B_;
  v39 = &v37;
  v35 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
  v34 = 0x6567726168636E75uLL;
  v20 = sub_1E5DCC2A7F0((unsigned __int64 *)&v34, (__int64)"##cnt", 5u);
  if ( v20[3] > 0xF )
    v20 = (unsigned __int64 *)*v20;
  sub_1E5DCE958C0((unsigned __int8 *)v20, (__int64)&v37);
  if ( v35.m128i_i64[1] > 0xFuLL )
  {
    v21 = (void *)v34;
    if ( (unsigned __int64)(v35.m128i_i64[1] + 1) >= 0x1000 )
    {
      v21 = *(void **)(v34 - 8);
      if ( (unsigned __int64)(v34 - (_QWORD)v21 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_53;
      }
    }
    sub_1E5DD09C290(v21);
  }
  v35 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v34) = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584))
  - (float)(*(float *)&dword_1E5DD2FAA50 * 70.0),
    -1.0);
  v37 = 0;
  v38 = 0;
  *(_QWORD *)&v37 = sub_1E5DCC108E0(0x30u);
  v38 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AB0);
  strcpy((char *)v37, "exploits_tickbase_shift_key2_style");
  v22 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v40, &v37);
  v34 = 0;
  v35 = 0;
  *(_QWORD *)&v34 = sub_1E5DCC108E0(0x20u);
  v35 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A50);
  strcpy((char *)v34, "exploits_tickbase_shift_key2");
  v23 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v42, &v34);
  sub_1E5DCE0B170("##Uncharge key", (int *)(*(_QWORD *)v23 + 48LL), (_DWORD *)(v22 + 48), 1);
  if ( v35.m128i_i64[1] <= 0xFuLL )
    goto LABEL_39;
  v24 = (void *)v34;
  if ( (unsigned __int64)(v35.m128i_i64[1] + 1) >= 0x1000 )
  {
    v24 = *(void **)(v34 - 8);
    if ( (unsigned __int64)(v34 - (_QWORD)v24 - 8) > 0x1F )
    {
LABEL_53:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      JUMPOUT(0x1E5DCEBCDB6LL);
    }
  }
  sub_1E5DD09C290(v24);
LABEL_39:
  v35 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v34) = 0;
  if ( v38.m128i_i64[1] > 0xFuLL )
  {
    v25 = (void *)v37;
    if ( (unsigned __int64)(v38.m128i_i64[1] + 1) >= 0x1000 )
    {
      v25 = *(void **)(v37 - 8);
      if ( (unsigned __int64)(v37 - (_QWORD)v25 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v25);
  }
  v43 = &v37;
  v38.m128i_i64[0] = 8;
  v38.m128i_i64[1] = 15;
  v37 = 0x657361626B636974uLL;
  v35.m128i_i64[0] = 8;
  v35.m128i_i64[1] = 15;
  v34 = 0x7374696F6C707865uLL;
  sub_1E5DCE84800(&v34, &v37);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v27, v26, v28);
  return sub_1E5DCDCDC50(v30, v29, v31);
}

