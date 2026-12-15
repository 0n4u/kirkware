// RVA 0x2B2150  EA 0x1E5DCEB2150  size 1584
// name sub_1E5DCEB2150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCEB2150()
{
  __int64 v0; // rax
  __int64 v1; // r8
  void *v2; // rcx
  _WORD *v3; // rax
  __int64 v4; // rax
  __int64 v5; // r8
  void *v6; // rcx
  __int64 v7; // rax
  void *v8; // rcx
  char v9; // bl
  bool v10; // di
  void *v11; // rcx
  void *v12; // rcx
  _WORD *v13; // rax
  __int64 v14; // rax
  void *v15; // rcx
  __int64 v16; // rax
  __int64 result; // rax
  void *v18; // rcx
  __int128 v19; // [rsp+40h] [rbp-49h] BYREF
  __m128i si128; // [rsp+50h] [rbp-39h]
  _BYTE v21[16]; // [rsp+60h] [rbp-29h] BYREF
  __int128 v22; // [rsp+70h] [rbp-19h] BYREF
  __m128i v23; // [rsp+80h] [rbp-9h]
  __int64 v24; // [rsp+A8h] [rbp+1Fh]
  _QWORD v25[2]; // [rsp+B0h] [rbp+27h] BYREF
  _QWORD v26[4]; // [rsp+C0h] [rbp+37h] BYREF

  v25[0] = "normal";
  v25[1] = "gradient";
  v26[0] = "bar + number";
  v26[1] = "bar only";
  v26[2] = "number only";
  v19 = 0;
  *(_QWORD *)&v19 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v19, "esp_player_arbar_style");
  v0 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v21, &v19);
  sub_1E5DCE0F870("style ##ar", (int *)(*(_QWORD *)v0 + 48LL), v1, (__int64)v25, 2, -1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v2 = (void *)v19;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v2 = *(void **)(v19 - 8);
      if ( (unsigned __int64)(v19 - (_QWORD)v2 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v2);
  }
  v19 = 0;
  si128 = 0;
  v3 = (_WORD *)sub_1E5DCC108E0(0x20u);
  *(_QWORD *)&v19 = v3;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A60);
  qmemcpy(v3, "esp_player_arbar_display_mod", 28);
  v3[14] = (unsigned __int8)aEspPlayerArbar_0[28];
  v4 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v21, &v19);
  sub_1E5DCE0F870("display ##ar", (int *)(*(_QWORD *)v4 + 48LL), v5, (__int64)v26, 3, -1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v6 = (void *)v19;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v6 = *(void **)(v19 - 8);
      if ( (unsigned __int64)(v19 - (_QWORD)v6 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v6);
  }
  v24 = 0;
  v19 = 0;
  si128 = 0;
  *(_QWORD *)&v19 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
  strcpy((char *)v19, "esp_override_armor");
  v7 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v21, &v19);
  sub_1E5DCE0A810("override armor color", (bool *)(*(_QWORD *)v7 + 48LL), 0, 0, (__int64)&v22, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v8 = (void *)v19;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v8 = *(void **)(v19 - 8);
      if ( (unsigned __int64)(v19 - (_QWORD)v8 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_42;
      }
    }
    sub_1E5DD09C290(v8);
  }
  v22 = 0;
  v23 = 0;
  *(_QWORD *)&v22 = sub_1E5DCC108E0(0x20u);
  v23 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v22, "esp_player_arbar_style");
  v9 = 1;
  v10 = false;
  if ( *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v21, &v22) + 48LL) == 1 )
  {
    v19 = 0;
    si128 = 0;
    *(_QWORD *)&v19 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
    strcpy((char *)v19, "esp_override_armor");
    v9 = 3;
    if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v21, &v19) + 48LL) )
      v10 = true;
  }
  if ( (v9 & 2) != 0 )
  {
    v9 &= ~2u;
    if ( si128.m128i_i64[1] <= 0xFuLL )
    {
LABEL_22:
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v19) = 0;
      goto LABEL_23;
    }
    v11 = (void *)v19;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
      || (v11 = *(void **)(v19 - 8), (unsigned __int64)(v19 - (_QWORD)v11 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v11);
      goto LABEL_22;
    }
LABEL_42:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_43;
  }
LABEL_23:
  if ( (v9 & 1) != 0 && v23.m128i_i64[1] > 0xFuLL )
  {
    v12 = (void *)v22;
    if ( (unsigned __int64)(v23.m128i_i64[1] + 1) < 0x1000
      || (v12 = *(void **)(v22 - 8), (unsigned __int64)(v22 - (_QWORD)v12 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v12);
      goto LABEL_28;
    }
LABEL_43:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    __debugbreak();
  }
LABEL_28:
  if ( v10 )
  {
    v22 = 0;
    v23 = 0;
    v13 = (_WORD *)sub_1E5DCC108E0(0x20u);
    *(_QWORD *)&v22 = v13;
    v23 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
    qmemcpy(v13, "esp_player_arbar_gradien", 24);
    v13[12] = (unsigned __int8)aEspPlayerArbar_2[24];
    v14 = sub_1E5DCC200C0((unsigned __int8)aEspPlayerArbar_2[24], (__int64)v21, &v22);
    sub_1E5DCE954D0("secondary color", (float *)(*(_QWORD *)v14 + 48LL), 0);
    if ( v23.m128i_i64[1] > 0xFuLL )
    {
      v15 = (void *)v22;
      if ( (unsigned __int64)(v23.m128i_i64[1] + 1) >= 0x1000 )
      {
        v15 = *(void **)(v22 - 8);
        if ( (unsigned __int64)(v22 - (_QWORD)v15 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v15);
    }
  }
  v22 = 0;
  v23 = 0;
  *(_QWORD *)&v22 = sub_1E5DCC108E0(0x20u);
  v23 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
  strcpy((char *)v22, "esp_show_armor_color");
  v16 = sub_1E5DCC200C0(*(unsigned int *)"olor", (__int64)v21, &v22);
  result = sub_1E5DCE954D0("armor text color", (float *)(*(_QWORD *)v16 + 48LL), 0);
  if ( v23.m128i_i64[1] > 0xFuLL )
  {
    v18 = (void *)v22;
    if ( (unsigned __int64)(v23.m128i_i64[1] + 1) >= 0x1000 )
    {
      v18 = *(void **)(v22 - 8);
      if ( (unsigned __int64)(v22 - (_QWORD)v18 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    return sub_1E5DD09C290(v18);
  }
  return result;
}

