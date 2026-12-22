// RVA 0x2B72F0  EA 0x1E5DCEB72F0  size 3022
// name sub_1E5DCEB72F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCEB72F0(_BYTE *a1)
{
  __m128 v1; // xmm2
  __m128 v2; // xmm1
  int v3; // r8d
  __int64 v4; // r15
  const char *v5; // rdx
  char v6; // di
  unsigned __int8 *v7; // rsi
  unsigned __int8 *v8; // rbx
  bool v9; // r14
  bool v10; // bl
  __int64 v11; // rax
  int v12; // ecx
  __int64 v13; // rax
  void *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r8
  void *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r8
  void *v20; // rcx
  __int64 v21; // rax
  void *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  void *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // r8
  void *v28; // rcx
  __int64 v29; // rax
  __int64 v30; // r8
  void *v31; // rcx
  __int64 v32; // rax
  void *v33; // rcx
  __int64 v34; // rax
  void *v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int128 v43; // [rsp+40h] [rbp-89h] BYREF
  __m128i si128; // [rsp+50h] [rbp-79h]
  _BYTE v45[16]; // [rsp+60h] [rbp-69h] BYREF
  const char *v46; // [rsp+70h] [rbp-59h]
  const char *v47; // [rsp+78h] [rbp-51h]
  _QWORD v48[3]; // [rsp+80h] [rbp-49h] BYREF
  _QWORD v49[5]; // [rsp+98h] [rbp-31h] BYREF
  _BYTE v50[56]; // [rsp+C0h] [rbp-9h] BYREF
  __int64 v51; // [rsp+F8h] [rbp+2Fh]
  _BYTE *v52; // [rsp+130h] [rbp+67h] BYREF

  v52 = a1;
  v43 = 0;
  si128.m128i_i64[0] = 4;
  si128.m128i_i64[1] = 15;
  strcpy((char *)&v43, "none");
  v1 = (__m128)*(unsigned int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL);
  v1.m128_f32[0] = (float)((float)(v1.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  v2 = (__m128)(unsigned int)dword_1E5DD2FAA50;
  v2.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 242.0;
  sub_1E5DCE93ED0("viewmodel", _mm_unpacklo_ps(v1, v2).m128_i64[0], 0, (__int64 *)&v43);
  v48[0] = "default";
  v48[1] = "solid";
  v48[2] = "shiny";
  v49[0] = "none";
  v49[1] = "wireframe";
  v49[2] = "animated";
  v49[3] = "glow";
  v49[4] = "stasisfield";
  v46 = "weapon";
  v47 = "hands";
  v4 = qword_1E5DD3EA8C8;
  v5 = nullptr;
  if ( (unsigned int)dword_1E5DD76C6F4 <= 1 )
    v5 = (&v46)[dword_1E5DD76C6F4];
  if ( (unsigned __int8)sub_1E5DCE0D0F0("model", v5, v3) )
  {
    v6 = 0;
    v7 = "*Unknown item*";
    v8 = "*Unknown item*";
    if ( v46 )
      v8 = (unsigned __int8 *)v46;
    sub_1E5DCDD3B50(0);
    v9 = dword_1E5DD76C6F4 == 0;
    v52 = nullptr;
    if ( sub_1E5DCE1D3C0(v8, dword_1E5DD76C6F4 == 0, 0, (float *)&v52) && dword_1E5DD76C6F4 )
    {
      v6 = 1;
      dword_1E5DD76C6F4 = 0;
    }
    if ( v9 )
      sub_1E5DCDD3960();
    --*(_DWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 240LL);
    if ( v47 )
      v7 = (unsigned __int8 *)v47;
    sub_1E5DCDD3B50(1);
    v10 = dword_1E5DD76C6F4 == 1;
    if ( sub_1E5DCE1D3C0(v7, dword_1E5DD76C6F4 == 1, 0, (float *)&v52) && dword_1E5DD76C6F4 != 1 )
    {
      v6 = 1;
      dword_1E5DD76C6F4 = 1;
    }
    if ( v10 )
      sub_1E5DCDD3960();
    --*(_DWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 240LL);
    sub_1E5DCDD8650();
    if ( v6 )
    {
      v11 = qword_1E5DD3EA8C8;
      if ( *(__int16 *)(qword_1E5DD3EA8C8 + 24162) <= 0 )
      {
        v12 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552);
        if ( v12 == *(_DWORD *)(v4 + 18872) || !v12 )
          *(_WORD *)(qword_1E5DD3EA8C8 + 16568) = 257;
        *(_DWORD *)(v11 + 18880) |= 4u;
      }
    }
  }
  if ( dword_1E5DD76C6F4 )
  {
    if ( dword_1E5DD76C6F4 == 1 )
    {
      v52 = v50;
      v51 = 0;
      v43 = 0;
      si128 = 0;
      *(_QWORD *)&v43 = sub_1E5DCC108E0(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
      strcpy((char *)v43, "chams_hands_enable");
      v13 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v45, &v43);
      sub_1E5DCE0A810("enable ##hands", (bool *)(*(_QWORD *)v13 + 48LL), 0, 0, (__int64)v50, 0, 0);
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v14 = (void *)v43;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v14 = *(void **)(v43 - 8);
          if ( (unsigned __int64)(v43 - (_QWORD)v14 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
        sub_1E5DD09C290(v14);
      }
      v43 = 0;
      si128 = 0;
      *(_QWORD *)&v43 = sub_1E5DCC108E0(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
      strcpy((char *)v43, "chams_hands_material");
      v15 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v45, &v43);
      sub_1E5DCE0F870("material ##hands", (int *)(*(_QWORD *)v15 + 48LL), v16, (__int64)v48, 3, -1);
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v17 = (void *)v43;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v17 = *(void **)(v43 - 8);
          if ( (unsigned __int64)(v43 - (_QWORD)v17 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
        sub_1E5DD09C290(v17);
      }
      v43 = 0;
      si128 = 0;
      *(_QWORD *)&v43 = sub_1E5DCC108E0(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
      strcpy((char *)v43, "chams_hands_overlay");
      v18 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v45, &v43);
      sub_1E5DCE0F870("overlay ##hands", (int *)(*(_QWORD *)v18 + 48LL), v19, (__int64)v49, 5, -1);
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v20 = (void *)v43;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v20 = *(void **)(v43 - 8);
          if ( (unsigned __int64)(v43 - (_QWORD)v20 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
        sub_1E5DD09C290(v20);
      }
      sub_1E5DCE08800("material color");
      sub_1E5DCDD6870(
        (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584))
      - 13.0,
        -1.0);
      v43 = 0;
      si128 = 0;
      *(_QWORD *)&v43 = sub_1E5DCC108E0(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
      strcpy((char *)v43, "chams_hands_material_color");
      v21 = sub_1E5DCC200C0(29295, (__int64)v45, &v43);
      sub_1E5DCE18620("##hands material color", (float *)(*(_QWORD *)v21 + 48LL), 0xB0306E0u);
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v22 = (void *)v43;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v22 = *(void **)(v43 - 8);
          if ( (unsigned __int64)(v43 - (_QWORD)v22 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
        sub_1E5DD09C290(v22);
      }
      sub_1E5DCE08800("overlay color");
      sub_1E5DCDD6870(
        (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584))
      - 13.0,
        -1.0);
      v43 = 0;
      si128 = 0;
      *(_QWORD *)&v43 = sub_1E5DCC108E0(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
      strcpy((char *)v43, "chams_hands_overlay_color");
      v23 = sub_1E5DCC200C0(114, (__int64)v45, &v43);
      sub_1E5DCE18620("##hands overlay color", (float *)(*(_QWORD *)v23 + 48LL), 0xB0306E0u);
      if ( si128.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v43, (void *)v43, si128.m128i_i64[1]);
    }
  }
  else
  {
    v52 = v50;
    v51 = 0;
    v43 = 0;
    si128 = 0;
    *(_QWORD *)&v43 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
    strcpy((char *)v43, "chams_weapon_enable");
    v24 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v45, &v43);
    sub_1E5DCE0A810("enable ##weapon", (bool *)(*(_QWORD *)v24 + 48LL), 0, 0, (__int64)v50, 0, 0);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v25 = (void *)v43;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v25 = *(void **)(v43 - 8);
        if ( (unsigned __int64)(v43 - (_QWORD)v25 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v25);
    }
    v43 = 0;
    si128 = 0;
    *(_QWORD *)&v43 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
    strcpy((char *)v43, "chams_weapon_material");
    v26 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v45, &v43);
    sub_1E5DCE0F870("material ##weapon", (int *)(*(_QWORD *)v26 + 48LL), v27, (__int64)v48, 3, -1);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v28 = (void *)v43;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v28 = *(void **)(v43 - 8);
        if ( (unsigned __int64)(v43 - (_QWORD)v28 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v28);
    }
    v43 = 0;
    si128 = 0;
    *(_QWORD *)&v43 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
    strcpy((char *)v43, "chams_weapon_overlay");
    v29 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v45, &v43);
    sub_1E5DCE0F870("overlay ##weapon", (int *)(*(_QWORD *)v29 + 48LL), v30, (__int64)v49, 5, -1);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v31 = (void *)v43;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v31 = *(void **)(v43 - 8);
        if ( (unsigned __int64)(v43 - (_QWORD)v31 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v31);
    }
    sub_1E5DCE08800("material color");
    sub_1E5DCDD6870(
      (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584)) - 13.0,
      -1.0);
    v43 = 0;
    si128 = 0;
    *(_QWORD *)&v43 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A40);
    strcpy((char *)v43, "chams_weapon_material_color");
    v32 = sub_1E5DCC200C0(28524, (__int64)v45, &v43);
    sub_1E5DCE18620("##weapon material color", (float *)(*(_QWORD *)v32 + 48LL), 0xB0306E0u);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v33 = (void *)v43;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v33 = *(void **)(v43 - 8);
        if ( (unsigned __int64)(v43 - (_QWORD)v33 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          JUMPOUT(0x1E5DCEB7EBDLL);
        }
      }
      sub_1E5DD09C290(v33);
    }
    sub_1E5DCE08800("overlay color");
    sub_1E5DCDD6870(
      (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584)) - 13.0,
      -1.0);
    v43 = 0;
    si128 = 0;
    *(_QWORD *)&v43 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
    strcpy((char *)v43, "chams_weapon_overlay_color");
    v34 = sub_1E5DCC200C0(29295, (__int64)v45, &v43);
    sub_1E5DCE18620("##weapon overlay color", (float *)(*(_QWORD *)v34 + 48LL), 0xB0306E0u);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v35 = (void *)v43;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v35 = *(void **)(v43 - 8);
        if ( (unsigned __int64)(v43 - (_QWORD)v35 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v35);
    }
  }
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v37, v36, v38);
  return sub_1E5DCDCDC50(v40, v39, v41);
}

