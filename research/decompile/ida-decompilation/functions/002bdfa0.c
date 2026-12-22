// RVA 0x2BDFA0  EA 0x1E5DCEBDFA0  size 2879
// name sub_1E5DCEBDFA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *sub_1E5DCEBDFA0()
{
  __m128 v0; // xmm2
  __m128 v1; // xmm1
  __int64 v2; // rax
  __int64 v3; // r8
  void *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // r8
  void *v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rax
  void *v10; // rcx
  void *v11; // rcx
  __int64 v12; // rbx
  __m128i v13; // xmm6
  __int64 v14; // rax
  void *v15; // rcx
  void *v16; // rcx
  __int64 v17; // rax
  void *v18; // rcx
  __int64 v19; // rax
  void *v20; // rcx
  __int64 v21; // rax
  void *v22; // rcx
  __int64 v23; // rax
  void *v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int128 v33; // [rsp+48h] [rbp-C0h] BYREF
  __m128i si128; // [rsp+58h] [rbp-B0h]
  __int128 *v35; // [rsp+80h] [rbp-88h]
  __int128 v36; // [rsp+88h] [rbp-80h] BYREF
  __m128i v37; // [rsp+98h] [rbp-70h]
  __int128 *v38; // [rsp+C0h] [rbp-48h]
  _BYTE v39[16]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v40[16]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v41[4]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v42[11]; // [rsp+108h] [rbp+0h] BYREF

  v33 = 0;
  si128.m128i_i64[0] = 4;
  si128.m128i_i64[1] = 15;
  strcpy((char *)&v33, "none");
  v0 = (__m128)*(unsigned int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL);
  v0.m128_f32[0] = (float)((float)(v0.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  v1 = (__m128)(unsigned int)dword_1E5DD2FAA50;
  v1.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 268.0;
  sub_1E5DCE93ED0("menu", _mm_unpacklo_ps(v0, v1).m128_i64[0], 0, (__int64 *)&v33);
  v42[0] = "0.75x";
  v42[1] = "0.80x";
  v42[2] = "0.85x";
  v42[3] = "0.90x";
  v42[4] = "0.95x";
  v42[5] = "1.00x";
  v42[6] = "1.05x";
  v42[7] = "1.10x";
  v42[8] = "1.15x";
  v42[9] = "1.20x";
  v42[10] = "1.25x";
  v33 = 0;
  si128 = 0;
  *(_QWORD *)&v33 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
  strcpy((char *)v33, "menu_dpi_scaling");
  v2 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v40, &v33);
  sub_1E5DCE0F870("dpi scale", (int *)(*(_QWORD *)v2 + 48LL), v3, (__int64)v42, 11, -1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v4 = (void *)v33;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v33 - 8);
      if ( (unsigned __int64)(v33 - (_QWORD)v4 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v4);
  }
  v41[0] = "off";
  v41[1] = "snow";
  v41[2] = "rain";
  v41[3] = "ash";
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
  strcpy((char *)&v33, "menu_effects");
  BYTE13(v33) = 0;
  HIWORD(v33) = 0;
  v5 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v40, &v33);
  sub_1E5DCE0F870("effects", (int *)(*(_QWORD *)v5 + 48LL), v6, (__int64)v41, 4, -1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v7 = (void *)v33;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v7 = *(void **)(v33 - 8);
      if ( (unsigned __int64)(v33 - (_QWORD)v7 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_47;
      }
    }
    sub_1E5DD09C290(v7);
  }
  sub_1E5DCE08800("menu key");
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584))
  - (float)(*(float *)&dword_1E5DD2FAA50 * 70.0),
    -1.0);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283970);
  strcpy((char *)&v33, "menu_key_style");
  HIBYTE(v33) = 0;
  v8 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v40, &v33);
  v37 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
  v36 = 0x79656B5F756E656DuLL;
  v9 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v39, &v36);
  sub_1E5DCE0B170("##menu_key", (int *)(*(_QWORD *)v9 + 48LL), (_DWORD *)(v8 + 48), 0);
  if ( v37.m128i_i64[1] <= 0xFuLL )
    goto LABEL_13;
  v10 = (void *)v36;
  if ( (unsigned __int64)(v37.m128i_i64[1] + 1) >= 0x1000 )
  {
    v10 = *(void **)(v36 - 8);
    if ( (unsigned __int64)(v36 - (_QWORD)v10 - 8) > 0x1F )
    {
LABEL_47:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_48;
    }
  }
  sub_1E5DD09C290(v10);
LABEL_13:
  v37 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v36) = 0;
  if ( si128.m128i_i64[1] <= 0xFuLL )
    goto LABEL_17;
  v11 = (void *)v33;
  if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
  {
    v11 = *(void **)(v33 - 8);
    if ( (unsigned __int64)(v33 - (_QWORD)v11 - 8) > 0x1F )
    {
LABEL_48:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_49;
    }
  }
  sub_1E5DD09C290(v11);
LABEL_17:
  sub_1E5DCE08800("console key");
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584))
  - (float)(*(float *)&dword_1E5DD2FAA50 * 70.0),
    -1.0);
  v33 = 0;
  si128 = 0;
  *(_QWORD *)&v33 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839A0);
  strcpy((char *)v33, "console_key_style");
  v12 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v39, &v33);
  v13 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283940);
  v37 = v13;
  *(_QWORD *)&v36 = 0x5F656C6F736E6F63LL;
  *((_QWORD *)&v36 + 1) = 7955819;
  v14 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v40, &v36);
  sub_1E5DCE0B170("##console_key", (int *)(*(_QWORD *)v14 + 48LL), (_DWORD *)(v12 + 48), 0);
  if ( v37.m128i_i64[1] <= 0xFuLL )
    goto LABEL_21;
  v15 = (void *)v36;
  if ( (unsigned __int64)(v37.m128i_i64[1] + 1) >= 0x1000 )
  {
    v15 = *(void **)(v36 - 8);
    if ( (unsigned __int64)(v36 - (_QWORD)v15 - 8) > 0x1F )
    {
LABEL_49:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_50;
    }
  }
  sub_1E5DD09C290(v15);
  v13 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283940);
LABEL_21:
  v37 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v36) = 0;
  if ( si128.m128i_i64[1] <= 0xFuLL )
    goto LABEL_25;
  v16 = (void *)v33;
  if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
  {
    v16 = *(void **)(v33 - 8);
    if ( (unsigned __int64)(v33 - (_QWORD)v16 - 8) > 0x1F )
    {
LABEL_50:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      __debugbreak();
    }
  }
  sub_1E5DD09C290(v16);
  v13 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283940);
LABEL_25:
  v38 = nullptr;
  si128 = v13;
  *(_QWORD *)&v33 = 0x6D61675F756E656DLL;
  *((_QWORD *)&v33 + 1) = 6911333;
  v17 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v39, &v33);
  sub_1E5DCE0A810("open gameui", (bool *)(*(_QWORD *)v17 + 48LL), 0, 0, (__int64)&v36, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v18 = (void *)v33;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v18 = *(void **)(v33 - 8);
      if ( (unsigned __int64)(v33 - (_QWORD)v18 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v18);
  }
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("avoids vgui.CursorVisible detection by opening gameui when menu is open.");
  *(_QWORD *)&v36 = ___7___Func_impl_no_alloc_V_lambda_1___2___R_lambda_23___7__initialize_pages_ui__YAXXZ_QEBA_XZ_X__V_std__6B_;
  v38 = &v36;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283970);
  strcpy((char *)&v33, "menu_watermark");
  HIBYTE(v33) = 0;
  v19 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v39, &v33);
  sub_1E5DCE0A810("watermark", (bool *)(*(_QWORD *)v19 + 48LL), 0, 0, (__int64)&v36, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v20 = (void *)v33;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v20 = *(void **)(v33 - 8);
      if ( (unsigned __int64)(v33 - (_QWORD)v20 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v20);
  }
  v38 = nullptr;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
  strcpy((char *)&v33, "menu_hotkeys");
  BYTE13(v33) = 0;
  HIWORD(v33) = 0;
  v21 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v39, &v33);
  sub_1E5DCE0A810("hotkeys list", (bool *)(*(_QWORD *)v21 + 48LL), 0, 0, (__int64)&v36, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v22 = (void *)v33;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v22 = *(void **)(v33 - 8);
      if ( (unsigned __int64)(v33 - (_QWORD)v22 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCEBEADELL);
      }
    }
    sub_1E5DD09C290(v22);
  }
  v35 = nullptr;
  v37 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283980);
  qmemcpy(&v36, "menu_spectator", 14);
  HIWORD(v36) = (unsigned __int8)aMenuSpectators[14];
  v23 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v39, &v36);
  sub_1E5DCE0A810("spectators list", (bool *)(*(_QWORD *)v23 + 48LL), 0, 0, (__int64)&v33, 0, 0);
  if ( v37.m128i_i64[1] > 0xFuLL )
  {
    v24 = (void *)v36;
    if ( (unsigned __int64)(v37.m128i_i64[1] + 1) >= 0x1000 )
    {
      v24 = *(void **)(v36 - 8);
      if ( (unsigned __int64)(v36 - (_QWORD)v24 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v24);
  }
  *(_QWORD *)&v33 = ___7___Func_impl_no_alloc_V_lambda_2___2___R_lambda_23___7__initialize_pages_ui__YAXXZ_QEBA_XZ_X__V_std__6B_;
  v35 = &v33;
  v37 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
  strcpy((char *)&v36, "menu_exploits");
  HIWORD(v36) = 0;
  v25 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v39, &v36);
  sub_1E5DCE0A810("exploits list", (bool *)(*(_QWORD *)v25 + 48LL), 0, 0, (__int64)&v33, 0, 0);
  if ( v37.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v36, (void *)v36, v37.m128i_i64[1]);
  v33 = 0;
  si128.m128i_i64[0] = 4;
  si128.m128i_i64[1] = 15;
  strcpy((char *)&v33, "menu");
  v36 = 0;
  v37.m128i_i64[0] = 4;
  v37.m128i_i64[1] = 15;
  strcpy((char *)&v36, "misc");
  sub_1E5DCE84800(&v36, &v33);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v27, v26, v28);
  return sub_1E5DCDCDC50(v30, v29, v31);
}

