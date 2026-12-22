// RVA 0x2B1B00  EA 0x1E5DCEB1B00  size 1614
// name sub_1E5DCEB1B00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCEB1B00()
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
  _WORD *v16; // rax
  __int64 v17; // rax
  __int64 result; // rax
  void *v19; // rcx
  __int128 v20; // [rsp+40h] [rbp-49h] BYREF
  __m128i si128; // [rsp+50h] [rbp-39h]
  _BYTE v22[16]; // [rsp+60h] [rbp-29h] BYREF
  __int128 v23; // [rsp+70h] [rbp-19h] BYREF
  __m128i v24; // [rsp+80h] [rbp-9h]
  __int64 v25; // [rsp+A8h] [rbp+1Fh]
  _QWORD v26[2]; // [rsp+B0h] [rbp+27h] BYREF
  _QWORD v27[4]; // [rsp+C0h] [rbp+37h] BYREF

  v26[0] = "normal";
  v26[1] = "gradient";
  v27[0] = "bar + number";
  v27[1] = "bar only";
  v27[2] = "number only";
  v20 = 0;
  *(_QWORD *)&v20 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v20, "esp_player_hpbar_style");
  v0 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v22, &v20);
  sub_1E5DCE0F870("style ##hp", (int *)(*(_QWORD *)v0 + 48LL), v1, (__int64)v26, 2, -1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v2 = (void *)v20;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v2 = *(void **)(v20 - 8);
      if ( (unsigned __int64)(v20 - (_QWORD)v2 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v2);
  }
  v20 = 0;
  si128 = 0;
  v3 = (_WORD *)sub_1E5DCC108E0(0x20u);
  *(_QWORD *)&v20 = v3;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A60);
  qmemcpy(v3, "esp_player_hpbar_display_mod", 28);
  v3[14] = (unsigned __int8)aEspPlayerHpbar[28];
  v4 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v22, &v20);
  sub_1E5DCE0F870("display ##hp", (int *)(*(_QWORD *)v4 + 48LL), v5, (__int64)v27, 3, -1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v6 = (void *)v20;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v6 = *(void **)(v20 - 8);
      if ( (unsigned __int64)(v20 - (_QWORD)v6 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v6);
  }
  v25 = 0;
  v20 = 0;
  si128 = 0;
  *(_QWORD *)&v20 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
  strcpy((char *)v20, "esp_override_health");
  v7 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v22, &v20);
  sub_1E5DCE0A810("override health color", (bool *)(*(_QWORD *)v7 + 48LL), 0, 0, (__int64)&v23, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v8 = (void *)v20;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v8 = *(void **)(v20 - 8);
      if ( (unsigned __int64)(v20 - (_QWORD)v8 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_42;
      }
    }
    sub_1E5DD09C290(v8);
  }
  v23 = 0;
  v24 = 0;
  *(_QWORD *)&v23 = sub_1E5DCC108E0(0x20u);
  v24 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v23, "esp_player_hpbar_style");
  v9 = 1;
  v10 = false;
  if ( *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v22, &v23) + 48LL) == 1 )
  {
    v20 = 0;
    si128 = 0;
    *(_QWORD *)&v20 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
    strcpy((char *)v20, "esp_override_health");
    v9 = 3;
    if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v22, &v20) + 48LL) )
      v10 = true;
  }
  if ( (v9 & 2) != 0 )
  {
    v9 &= ~2u;
    if ( si128.m128i_i64[1] <= 0xFuLL )
    {
LABEL_22:
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v20) = 0;
      goto LABEL_23;
    }
    v11 = (void *)v20;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
      || (v11 = *(void **)(v20 - 8), (unsigned __int64)(v20 - (_QWORD)v11 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v11);
      goto LABEL_22;
    }
LABEL_42:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_43;
  }
LABEL_23:
  if ( (v9 & 1) != 0 && v24.m128i_i64[1] > 0xFuLL )
  {
    v12 = (void *)v23;
    if ( (unsigned __int64)(v24.m128i_i64[1] + 1) < 0x1000
      || (v12 = *(void **)(v23 - 8), (unsigned __int64)(v23 - (_QWORD)v12 - 8) <= 0x1F) )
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
    v23 = 0;
    v24 = 0;
    v13 = (_WORD *)sub_1E5DCC108E0(0x20u);
    *(_QWORD *)&v23 = v13;
    v24 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
    qmemcpy(v13, "esp_player_hpbar_gradien", 24);
    v13[12] = (unsigned __int8)aEspPlayerHpbar_2[24];
    v14 = sub_1E5DCC200C0((unsigned __int8)aEspPlayerHpbar_2[24], (__int64)v22, &v23);
    sub_1E5DCE954D0("secondary color", (float *)(*(_QWORD *)v14 + 48LL), 0);
    if ( v24.m128i_i64[1] > 0xFuLL )
    {
      v15 = (void *)v23;
      if ( (unsigned __int64)(v24.m128i_i64[1] + 1) >= 0x1000 )
      {
        v15 = *(void **)(v23 - 8);
        if ( (unsigned __int64)(v23 - (_QWORD)v15 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          JUMPOUT(0x1E5DCEB214DLL);
        }
      }
      sub_1E5DD09C290(v15);
    }
  }
  v23 = 0;
  v24 = 0;
  v16 = (_WORD *)sub_1E5DCC108E0(0x20u);
  *(_QWORD *)&v23 = v16;
  v24 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
  qmemcpy(v16, "esp_show_health_colo", 20);
  v16[10] = (unsigned __int8)aEspShowHealthC[20];
  v17 = sub_1E5DCC200C0((unsigned __int8)aEspShowHealthC[20], (__int64)v22, &v23);
  result = sub_1E5DCE954D0("health text color", (float *)(*(_QWORD *)v17 + 48LL), 0);
  if ( v24.m128i_i64[1] > 0xFuLL )
  {
    v19 = (void *)v23;
    if ( (unsigned __int64)(v24.m128i_i64[1] + 1) >= 0x1000 )
    {
      v19 = *(void **)(v23 - 8);
      if ( (unsigned __int64)(v23 - (_QWORD)v19 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    return sub_1E5DD09C290(v19);
  }
  return result;
}

