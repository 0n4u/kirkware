// RVA 0x2C4A30  EA 0x1E5DCEC4A30  size 3750
// name sub_1E5DCEC4A30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCEC4A30(__int64 a1)
{
  __int64 v1; // rax
  void *v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // rax
  void *v5; // rcx
  __m128i v6; // xmm6
  void *v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rax
  void *v10; // rcx
  void *v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rax
  void *v14; // rcx
  void *v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rax
  void *v18; // rcx
  void *v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rax
  void *v22; // rcx
  void *v23; // rcx
  __int64 v24; // rbx
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rbx
  __int64 v29; // rax
  __int64 v30; // rbx
  __int64 v31; // rax
  int v33; // [rsp+38h] [rbp-49h]
  _BYTE v34[16]; // [rsp+48h] [rbp-39h] BYREF
  _BYTE v35[16]; // [rsp+58h] [rbp-29h] BYREF
  __int128 v36; // [rsp+68h] [rbp-19h] BYREF
  __m128i v37; // [rsp+78h] [rbp-9h]
  __int128 v38; // [rsp+88h] [rbp+7h] BYREF
  __m128i si128; // [rsp+98h] [rbp+17h]
  __int64 v40; // [rsp+E8h] [rbp+67h] BYREF
  __int64 v41; // [rsp+F0h] [rbp+6Fh] BYREF

  v40 = a1;
  v38 = 0;
  si128 = 0;
  *(_QWORD *)&v38 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
  strcpy((char *)v38, "misc_freecam_speed");
  LODWORD(v40) = 1092616192;
  LODWORD(v41) = 1065353216;
  v1 = sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)v34, &v38);
  v33 = 16;
  sub_1E5DCE11570("speed", 8, (_BYTE *)(*(_QWORD *)v1 + 48LL), &v41, &v40, "%.f%%", v33);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v2 = (void *)v38;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v2 = *(void **)(v38 - 8);
      if ( (unsigned __int64)(v38 - (_QWORD)v2 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_64;
      }
    }
    sub_1E5DD09C290(v2);
  }
  sub_1E5DCE08800("movement keys");
  v38 = 0;
  si128 = 0;
  *(_QWORD *)&v38 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A70);
  strcpy((char *)v38, "misc_freecam_forward_key_style");
  v3 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v34, &v38);
  v36 = 0;
  v37 = 0;
  *(_QWORD *)&v36 = sub_1E5DCC108E0(0x20u);
  v37 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
  strcpy((char *)v36, "misc_freecam_forward_key");
  v4 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v35, &v36);
  sub_1E5DCE0B170("forward", (int *)(*(_QWORD *)v4 + 48LL), (_DWORD *)(v3 + 48), 0);
  if ( v37.m128i_i64[1] <= 0xFuLL )
    goto LABEL_9;
  v5 = (void *)v36;
  if ( (unsigned __int64)(v37.m128i_i64[1] + 1) >= 0x1000 )
  {
    v5 = *(void **)(v36 - 8);
    if ( (unsigned __int64)(v36 - (_QWORD)v5 - 8) > 0x1F )
    {
LABEL_64:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_65;
    }
  }
  sub_1E5DD09C290(v5);
LABEL_9:
  v6 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v37 = v6;
  LOBYTE(v36) = 0;
  if ( si128.m128i_i64[1] <= 0xFuLL )
    goto LABEL_13;
  v7 = (void *)v38;
  if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
  {
    v7 = *(void **)(v38 - 8);
    if ( (unsigned __int64)(v38 - (_QWORD)v7 - 8) > 0x1F )
    {
LABEL_65:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_66;
    }
  }
  sub_1E5DD09C290(v7);
LABEL_13:
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("move camera forward");
  v38 = 0;
  si128 = 0;
  *(_QWORD *)&v38 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A40);
  strcpy((char *)v38, "misc_freecam_back_key_style");
  v8 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v35, &v38);
  v36 = 0;
  v37 = 0;
  *(_QWORD *)&v36 = sub_1E5DCC108E0(0x20u);
  v37 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
  strcpy((char *)v36, "misc_freecam_back_key");
  v9 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v34, &v36);
  sub_1E5DCE0B170("back", (int *)(*(_QWORD *)v9 + 48LL), (_DWORD *)(v8 + 48), 0);
  if ( v37.m128i_i64[1] <= 0xFuLL )
    goto LABEL_17;
  v10 = (void *)v36;
  if ( (unsigned __int64)(v37.m128i_i64[1] + 1) >= 0x1000 )
  {
    v10 = *(void **)(v36 - 8);
    if ( (unsigned __int64)(v36 - (_QWORD)v10 - 8) > 0x1F )
    {
LABEL_66:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_67;
    }
  }
  sub_1E5DD09C290(v10);
LABEL_17:
  v37 = v6;
  LOBYTE(v36) = 0;
  if ( si128.m128i_i64[1] <= 0xFuLL )
    goto LABEL_21;
  v11 = (void *)v38;
  if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
  {
    v11 = *(void **)(v38 - 8);
    if ( (unsigned __int64)(v38 - (_QWORD)v11 - 8) > 0x1F )
    {
LABEL_67:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_68;
    }
  }
  sub_1E5DD09C290(v11);
LABEL_21:
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("move camera backward");
  v38 = 0;
  si128 = 0;
  *(_QWORD *)&v38 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A40);
  strcpy((char *)v38, "misc_freecam_left_key_style");
  v12 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v35, &v38);
  v36 = 0;
  v37 = 0;
  *(_QWORD *)&v36 = sub_1E5DCC108E0(0x20u);
  v37 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
  strcpy((char *)v36, "misc_freecam_left_key");
  v13 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v34, &v36);
  sub_1E5DCE0B170("left", (int *)(*(_QWORD *)v13 + 48LL), (_DWORD *)(v12 + 48), 0);
  if ( v37.m128i_i64[1] <= 0xFuLL )
    goto LABEL_25;
  v14 = (void *)v36;
  if ( (unsigned __int64)(v37.m128i_i64[1] + 1) >= 0x1000 )
  {
    v14 = *(void **)(v36 - 8);
    if ( (unsigned __int64)(v36 - (_QWORD)v14 - 8) > 0x1F )
    {
LABEL_68:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_69;
    }
  }
  sub_1E5DD09C290(v14);
LABEL_25:
  v37 = v6;
  LOBYTE(v36) = 0;
  if ( si128.m128i_i64[1] <= 0xFuLL )
    goto LABEL_29;
  v15 = (void *)v38;
  if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
  {
    v15 = *(void **)(v38 - 8);
    if ( (unsigned __int64)(v38 - (_QWORD)v15 - 8) > 0x1F )
    {
LABEL_69:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_70;
    }
  }
  sub_1E5DD09C290(v15);
LABEL_29:
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("move camera left");
  v38 = 0;
  si128 = 0;
  *(_QWORD *)&v38 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A50);
  strcpy((char *)v38, "misc_freecam_right_key_style");
  v16 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v35, &v38);
  v36 = 0;
  v37 = 0;
  *(_QWORD *)&v36 = sub_1E5DCC108E0(0x20u);
  v37 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v36, "misc_freecam_right_key");
  v17 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v34, &v36);
  sub_1E5DCE0B170("right", (int *)(*(_QWORD *)v17 + 48LL), (_DWORD *)(v16 + 48), 0);
  if ( v37.m128i_i64[1] <= 0xFuLL )
    goto LABEL_33;
  v18 = (void *)v36;
  if ( (unsigned __int64)(v37.m128i_i64[1] + 1) >= 0x1000 )
  {
    v18 = *(void **)(v36 - 8);
    if ( (unsigned __int64)(v36 - (_QWORD)v18 - 8) > 0x1F )
    {
LABEL_70:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_71;
    }
  }
  sub_1E5DD09C290(v18);
LABEL_33:
  v37 = v6;
  LOBYTE(v36) = 0;
  if ( si128.m128i_i64[1] <= 0xFuLL )
    goto LABEL_37;
  v19 = (void *)v38;
  if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
  {
    v19 = *(void **)(v38 - 8);
    if ( (unsigned __int64)(v38 - (_QWORD)v19 - 8) > 0x1F )
    {
LABEL_71:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_72;
    }
  }
  sub_1E5DD09C290(v19);
LABEL_37:
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("move camera right");
  v38 = 0;
  si128 = 0;
  *(_QWORD *)&v38 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
  strcpy((char *)v38, "misc_freecam_up_key_style");
  v20 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v35, &v38);
  v36 = 0;
  v37 = 0;
  *(_QWORD *)&v36 = sub_1E5DCC108E0(0x20u);
  v37 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
  strcpy((char *)v36, "misc_freecam_up_key");
  v21 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v34, &v36);
  sub_1E5DCE0B170("up", (int *)(*(_QWORD *)v21 + 48LL), (_DWORD *)(v20 + 48), 0);
  if ( v37.m128i_i64[1] <= 0xFuLL )
    goto LABEL_41;
  v22 = (void *)v36;
  if ( (unsigned __int64)(v37.m128i_i64[1] + 1) >= 0x1000 )
  {
    v22 = *(void **)(v36 - 8);
    if ( (unsigned __int64)(v36 - (_QWORD)v22 - 8) > 0x1F )
    {
LABEL_72:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      JUMPOUT(0x1E5DCEC58D5LL);
    }
  }
  sub_1E5DD09C290(v22);
LABEL_41:
  v37 = v6;
  LOBYTE(v36) = 0;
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
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("move camera up");
  v38 = 0;
  si128 = 0;
  *(_QWORD *)&v38 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A40);
  strcpy((char *)v38, "misc_freecam_down_key_style");
  v24 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v35, &v38);
  v36 = 0;
  v37 = 0;
  *(_QWORD *)&v36 = sub_1E5DCC108E0(0x20u);
  v37 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
  strcpy((char *)v36, "misc_freecam_down_key");
  v25 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v34, &v36);
  sub_1E5DCE0B170("down", (int *)(*(_QWORD *)v25 + 48LL), (_DWORD *)(v24 + 48), 0);
  if ( v37.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v36, (void *)v36, v37.m128i_i64[1]);
  v37 = v6;
  LOBYTE(v36) = 0;
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v38, (void *)v38, si128.m128i_i64[1]);
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("move camera down");
  v38 = 0;
  si128 = 0;
  *(_QWORD *)&v38 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A50);
  strcpy((char *)v38, "misc_freecam_speed_key_style");
  v26 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v35, &v38);
  v36 = 0;
  v37 = 0;
  *(_QWORD *)&v36 = sub_1E5DCC108E0(0x20u);
  v37 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v36, "misc_freecam_speed_key");
  v27 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v34, &v36);
  sub_1E5DCE0B170("speed boost", (int *)(*(_QWORD *)v27 + 48LL), (_DWORD *)(v26 + 48), 0);
  if ( v37.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v36, (void *)v36, v37.m128i_i64[1]);
  v37 = v6;
  LOBYTE(v36) = 0;
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v38, (void *)v38, si128.m128i_i64[1]);
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("hold to move faster");
  v38 = 0;
  si128 = 0;
  *(_QWORD *)&v38 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A80);
  strcpy((char *)v38, "misc_freecam_spectate_key_style");
  v28 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v35, &v38);
  v36 = 0;
  v37 = 0;
  *(_QWORD *)&v36 = sub_1E5DCC108E0(0x20u);
  v37 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
  strcpy((char *)v36, "misc_freecam_spectate_key");
  v29 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v34, &v36);
  sub_1E5DCE0B170("spectate / toggle", (int *)(*(_QWORD *)v29 + 48LL), (_DWORD *)(v28 + 48), 0);
  if ( v37.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v36, (void *)v36, v37.m128i_i64[1]);
  v37 = v6;
  LOBYTE(v36) = 0;
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v38, (void *)v38, si128.m128i_i64[1]);
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("click on a player to spectate, or toggle first/third person when spectating");
  v38 = 0;
  si128 = 0;
  *(_QWORD *)&v38 = sub_1E5DCC108E0(0x30u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AD0);
  strcpy((char *)v38, "misc_freecam_stop_spectate_key_style");
  v30 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v35, &v38);
  v36 = 0;
  v37 = 0;
  *(_QWORD *)&v36 = sub_1E5DCC108E0(0x20u);
  v37 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A70);
  strcpy((char *)v36, "misc_freecam_stop_spectate_key");
  v31 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v34, &v36);
  sub_1E5DCE0B170("stop spectate", (int *)(*(_QWORD *)v31 + 48LL), (_DWORD *)(v30 + 48), 0);
  if ( v37.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v36, (void *)v36, v37.m128i_i64[1]);
  v37 = v6;
  LOBYTE(v36) = 0;
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v38, (void *)v38, si128.m128i_i64[1]);
  sub_1E5DCDD6870(0.0, -1.0);
  return sub_1E5DCEA1A00("stop spectating the current player");
}

