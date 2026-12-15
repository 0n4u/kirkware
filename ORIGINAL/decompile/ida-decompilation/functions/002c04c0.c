// RVA 0x2C04C0  EA 0x1E5DCEC04C0  size 2971
// name sub_1E5DCEC04C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCEC04C0(unsigned __int64 a1)
{
  __m128 v1; // xmm2
  __m128 v2; // xmm1
  __int64 v3; // rax
  void *v4; // rcx
  __int64 v5; // rax
  void *v6; // rcx
  __int64 v7; // rax
  void *v8; // rcx
  int v9; // edi
  __int64 v10; // rax
  void *v11; // rcx
  __int64 v12; // rax
  void *v13; // rcx
  __int64 v14; // rax
  void *v15; // rcx
  __int64 v16; // rax
  void *v17; // rcx
  __int64 v18; // rax
  void *v19; // rcx
  __int64 v20; // rax
  void *v21; // rcx
  __int64 v22; // rax
  void *v23; // rcx
  __int64 v24; // rsi
  __int64 (__fastcall **v25)(_QWORD, _QWORD); // rbx
  __int64 (__fastcall ***v26)(_QWORD); // rax
  unsigned int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int128 v35; // [rsp+40h] [rbp-29h] BYREF
  __int64 v36; // [rsp+50h] [rbp-19h]
  __int64 v37; // [rsp+58h] [rbp-11h]
  __int128 v38; // [rsp+60h] [rbp-9h] BYREF
  __m128i si128; // [rsp+70h] [rbp+7h]
  _QWORD v40[7]; // [rsp+80h] [rbp+17h] BYREF
  _QWORD *v41; // [rsp+B8h] [rbp+4Fh]
  __int128 *v42; // [rsp+D0h] [rbp+67h] BYREF

  v42 = (__int128 *)a1;
  v38 = 0;
  si128.m128i_i64[0] = 4;
  si128.m128i_i64[1] = 15;
  strcpy((char *)&v38, "none");
  v1 = (__m128)*(unsigned int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL);
  v1.m128_f32[0] = (float)((float)(v1.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  v2 = (__m128)(unsigned int)dword_1E5DD2FAA50;
  v2.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 264.0;
  sub_1E5DCE93ED0("other", _mm_unpacklo_ps(v1, v2).m128_i64[0], 0, (__int64 *)&v38);
  v42 = (__int128 *)v40;
  v40[0] = ___7___Func_impl_no_alloc_V_lambda_1___2___R_lambda_25___7__initialize_pages_ui__YAXXZ_QEBA_XZ_X__V_std__6B_;
  v41 = v40;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283970);
  strcpy((char *)&v38, "misc_safe_mode");
  HIBYTE(v38) = 0;
  v3 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v35, &v38);
  sub_1E5DCE0A810(
    "safe mode",
    (bool *)(*(_QWORD *)v3 + 48LL),
    0,
    0,
    (__int64)v40,
    (__int64)"minimally intervenes to lower detection chance, unsafe features can override this.",
    0);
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
  v42 = (__int128 *)v40;
  v40[0] = ___7___Func_impl_no_alloc_V_lambda_2___2___R_lambda_25___7__initialize_pages_ui__YAXXZ_QEBA_XZ_X__V_std__6B_;
  v41 = v40;
  v38 = 0;
  si128 = 0;
  *(_QWORD *)&v38 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
  strcpy((char *)v38, "misc_anonymous_mode");
  v5 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v35, &v38);
  sub_1E5DCE0A810(
    "anonymous mode",
    (bool *)(*(_QWORD *)v5 + 48LL),
    0,
    0,
    (__int64)v40,
    (__int64)"when enabled, you will be hidden from other secretservice users in-game.",
    0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v6 = (void *)v38;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v6 = *(void **)(v38 - 8);
      if ( (unsigned __int64)(v38 - (_QWORD)v6 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v6);
  }
  v42 = (__int128 *)v40;
  v40[0] = ___7___Func_impl_no_alloc_V_lambda_3___2___R_lambda_25___7__initialize_pages_ui__YAXXZ_QEBA_XZ_X__V_std__6B_;
  v41 = v40;
  v38 = 0;
  si128 = 0;
  *(_QWORD *)&v38 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839A0);
  strcpy((char *)v38, "misc_block_luacmd");
  v7 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v35, &v38);
  sub_1E5DCE0A810(
    "block luacmd calls",
    (bool *)(*(_QWORD *)v7 + 48LL),
    0,
    0,
    (__int64)v40,
    (__int64)"prevent the execution of any @LuaCmd Lua call; note that this can get you banned on certain servers.",
    1);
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
  v42 = (__int128 *)v40;
  v9 = 0;
  v41 = nullptr;
  v38 = 0;
  si128 = 0;
  *(_QWORD *)&v38 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
  strcpy((char *)v38, "misc_block_steamworks_ugc");
  v10 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v35, &v38);
  sub_1E5DCE0A810("block UGC / MountGMA", (bool *)(*(_QWORD *)v10 + 48LL), 0, 0, (__int64)v40, 0, 1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v11 = (void *)v38;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v11 = *(void **)(v38 - 8);
      if ( (unsigned __int64)(v38 - (_QWORD)v11 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v11);
  }
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("blocks steamworks.DownloadUGC and game.MountGMA (workshop downloads and mounting .gma addons).");
  v42 = (__int128 *)v40;
  v40[0] = ___7___Func_impl_no_alloc_V_lambda_4___2___R_lambda_25___7__initialize_pages_ui__YAXXZ_QEBA_XZ_X__V_std__6B_;
  v41 = v40;
  v38 = 0;
  si128 = 0;
  *(_QWORD *)&v38 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
  strcpy((char *)v38, "misc_mouse_spoofing");
  v12 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v35, &v38);
  sub_1E5DCE0A810(
    "mouse spoofing",
    (bool *)(*(_QWORD *)v12 + 48LL),
    0,
    0,
    (__int64)v40,
    (__int64)"spoofs mouse info to client & server; only useful against anticheats that check mouse and viewangle changes.",
    1);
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
  v42 = (__int128 *)v40;
  v41 = nullptr;
  v38 = 0;
  si128 = 0;
  *(_QWORD *)&v38 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
  strcpy((char *)v38, "misc_event_listeners");
  v14 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v35, &v38);
  sub_1E5DCE0A810("event listeners", (bool *)(*(_QWORD *)v14 + 48LL), 0, 0, (__int64)v40, 0, 1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v15 = (void *)v38;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v15 = *(void **)(v38 - 8);
      if ( (unsigned __int64)(v38 - (_QWORD)v15 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v15);
  }
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("event listeners handle certain cheat features, but can be detected by strong anticheats. disabling thi"
                  "s stops that detection, but also stops certain features like hitsounds from working.");
  v42 = (__int128 *)v40;
  v40[0] = ___7___Func_impl_no_alloc_V_lambda_5___2___R_lambda_25___7__initialize_pages_ui__YAXXZ_QEBA_XZ_X__V_std__6B_;
  v41 = v40;
  v38 = 0;
  si128 = 0;
  *(_QWORD *)&v38 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
  strcpy((char *)v38, "misc_engine_pred");
  v16 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v35, &v38);
  sub_1E5DCE0A810(
    "engine prediction",
    (bool *)(*(_QWORD *)v16 + 48LL),
    0,
    0,
    (__int64)v40,
    (__int64)"helps the aimbot be more accurate at high speeds by predicting player movement.",
    0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v17 = (void *)v38;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v17 = *(void **)(v38 - 8);
      if ( (unsigned __int64)(v38 - (_QWORD)v17 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v17);
  }
  v42 = (__int128 *)v40;
  v40[0] = ___7___Func_impl_no_alloc_V_lambda_6___2___R_lambda_25___7__initialize_pages_ui__YAXXZ_QEBA_XZ_X__V_std__6B_;
  v41 = v40;
  v38 = 0;
  si128 = 0;
  *(_QWORD *)&v38 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v38, "misc_screengrab_notify");
  v18 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v35, &v38);
  sub_1E5DCE0A810(
    "screengrab notify",
    (bool *)(*(_QWORD *)v18 + 48LL),
    0,
    0,
    (__int64)v40,
    (__int64)"you will get notified when a screengrab has been detected (may be a false positive).",
    0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v19 = (void *)v38;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v19 = *(void **)(v38 - 8);
      if ( (unsigned __int64)(v38 - (_QWORD)v19 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v19);
  }
  v42 = (__int128 *)v40;
  v41 = nullptr;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
  strcpy((char *)&v38, "misc_use_spam");
  HIWORD(v38) = 0;
  v20 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v35, &v38);
  sub_1E5DCE0A810("use spammer", (bool *)(*(_QWORD *)v20 + 48LL), 0, 0, (__int64)v40, 0, 1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v21 = (void *)v38;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v21 = *(void **)(v38 - 8);
      if ( (unsigned __int64)(v38 - (_QWORD)v21 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCEC105ALL);
      }
    }
    sub_1E5DD09C290(v21);
  }
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("spam +use while holding E. ideal for trolling.");
  v42 = (__int128 *)v40;
  v40[0] = ___7___Func_impl_no_alloc_V_lambda_7___2___R_lambda_25___7__initialize_pages_ui__YAXXZ_QEBA_XZ_X__V_std__6B_;
  v41 = v40;
  v38 = 0;
  si128 = 0;
  *(_QWORD *)&v38 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
  strcpy((char *)v38, "misc_auto_pistol");
  v22 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v35, &v38);
  sub_1E5DCE0A810(
    "auto pistol",
    (bool *)(*(_QWORD *)v22 + 48LL),
    0,
    0,
    (__int64)v40,
    (__int64)"enable automatic firing for semi-automatic weapons.",
    1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v23 = (void *)v38;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v23 = *(void **)(v38 - 8);
      if ( (unsigned __int64)(v38 - (_QWORD)v23 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v23);
  }
  LODWORD(v42) = sub_1E5DCDD6D20();
  *((float *)&v42 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
  if ( sub_1E5DCE09160("unlock achievements", (unsigned __int64 *)&v42, 0) )
  {
    v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 912LL))(qword_1E5DD3EA8A8);
    if ( v24 )
    {
      (**(void (__fastcall ***)(__int64))qword_1E5DD76BD00)(qword_1E5DD76BD00);
      if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24) > 0 )
      {
        do
        {
          v25 = *(__int64 (__fastcall ***)(_QWORD, _QWORD))v24;
          v26 = (__int64 (__fastcall ***)(_QWORD))(**(__int64 (__fastcall ***)(__int64, _QWORD))v24)(
                                                    v24,
                                                    (unsigned int)v9);
          v27 = (**v26)(v26);
          v25[4](v24, v27);
          ++v9;
        }
        while ( v9 < (*(int (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24) );
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD76BD00 + 80LL))(qword_1E5DD76BD00);
      (**(void (__fastcall ***)(__int64))qword_1E5DD76BD00)(qword_1E5DD76BD00);
    }
  }
  v42 = &v38;
  v38 = 0;
  si128.m128i_i64[0] = 5;
  si128.m128i_i64[1] = 15;
  LODWORD(v38) = *(_DWORD *)"other";
  WORD2(v38) = (unsigned __int8)aOther[4];
  v35 = 0;
  v36 = 4;
  v37 = 15;
  strcpy((char *)&v35, "misc");
  sub_1E5DCE84800(&v35, &v38);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v29, v28, v30);
  return sub_1E5DCDCDC50(v32, v31, v33);
}

