// RVA 0x2B2970  EA 0x1E5DCEB2970  size 948
// name sub_1E5DCEB2970
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCEB2970()
{
  __int64 v0; // rax
  void *v1; // rcx
  __int64 v2; // rax
  void *v3; // rcx
  __int64 result; // rax
  char v5; // bl
  void *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  void *v9; // rcx
  _BYTE v10[16]; // [rsp+40h] [rbp-29h] BYREF
  __int128 v11; // [rsp+50h] [rbp-19h] BYREF
  __m128i si128; // [rsp+60h] [rbp-9h]
  _BYTE v13[56]; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v14; // [rsp+B0h] [rbp+47h]

  v14 = 0;
  v11 = 0;
  *(_QWORD *)&v11 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A60);
  strcpy((char *)v11, "esp_player_skeleton_teambased");
  v0 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v10, &v11);
  sub_1E5DCE0A810("team based skeleton color", (bool *)(*(_QWORD *)v0 + 48LL), 0, 0, (__int64)v13, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v1 = (void *)v11;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v1 = *(void **)(v11 - 8);
      if ( (unsigned __int64)(v11 - (_QWORD)v1 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v1);
  }
  v14 = 0;
  v11 = 0;
  si128 = 0;
  *(_QWORD *)&v11 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A40);
  strcpy((char *)v11, "esp_player_skeleton_visible");
  v2 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v10, &v11);
  sub_1E5DCE0A810("visible color", (bool *)(*(_QWORD *)v2 + 48LL), 0, 0, (__int64)v13, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v3 = (void *)v11;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v3 = *(void **)(v11 - 8);
      if ( (unsigned __int64)(v11 - (_QWORD)v3 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v3);
  }
  v11 = 0;
  si128 = 0;
  *(_QWORD *)&v11 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A40);
  strcpy((char *)v11, "esp_player_skeleton_visible");
  result = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v10, &v11);
  v5 = *(_BYTE *)(*(_QWORD *)result + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v6 = (void *)v11;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v6 = *(void **)(v11 - 8);
      if ( (unsigned __int64)(v11 - (_QWORD)v6 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCEB2D23LL);
      }
    }
    result = sub_1E5DD09C290(v6);
  }
  if ( v5 )
  {
    v11 = 0;
    si128 = 0;
    *(_QWORD *)&v11 = sub_1E5DCC108E0(0x30u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AA0);
    strcpy((char *)v11, "esp_player_skeleton_visible_color");
    v8 = sub_1E5DCC200C0(v7, (__int64)v10, &v11);
    result = sub_1E5DCE954D0("visible color", (float *)(*(_QWORD *)v8 + 48LL), 1);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v9 = (void *)v11;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v9 = *(void **)(v11 - 8);
        if ( (unsigned __int64)(v11 - (_QWORD)v9 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      return sub_1E5DD09C290(v9);
    }
  }
  return result;
}

