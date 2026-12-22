// RVA 0x2b2f30  size 909 B  kind function
// class -
// symbol sub_1E5DCEB2F30  category cheat
// body is Hex-Rays output, unmodified: 002b2f30.c
// RVA 0x2B2F30  EA 0x1E5DCEB2F30  size 909
// name sub_1E5DCEB2F30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEB2F30(__int64 a1)
{
  __int64 v1; // rax
  void *v2; // rcx
  __int64 v3; // rax
  void *v4; // rcx
  __int64 v5; // rax
  void *v6; // rcx
  __int64 v7; // rax
  __int64 result; // rax
  void *v9; // rcx
  int v10; // [rsp+30h] [rbp-40h]
  __int64 v11; // [rsp+30h] [rbp-40h]
  _BYTE v12[16]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v13; // [rsp+50h] [rbp-20h] BYREF
  __m128i si128; // [rsp+60h] [rbp-10h]
  __int64 v15; // [rsp+80h] [rbp+10h] BYREF
  __int64 v16; // [rsp+88h] [rbp+18h] BYREF

  v15 = a1;
  v13 = 0;
  *(_QWORD *)&v13 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
  strcpy((char *)v13, "esp_player_oof_distance");
  LODWORD(v15) = 500;
  LODWORD(v16) = 0;
  v1 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v12, &v13);
  v10 = 16;
  sub_1E5DCE11570("arrow distance", 4, (_BYTE *)(*(_QWORD *)v1 + 48LL), &v16, &v15, "%d", v10);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v2 = (void *)v13;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v2 = *(void **)(v13 - 8);
      if ( (unsigned __int64)(v13 - (_QWORD)v2 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v2);
  }
  v13 = 0;
  si128 = 0;
  *(_QWORD *)&v13 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
  strcpy((char *)v13, "esp_player_oof_size");
  LODWORD(v15) = 8;
  LODWORD(v16) = 0;
  v3 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v12, &v13);
  LODWORD(v11) = 16;
  sub_1E5DCE11570("arrow size", 4, (_BYTE *)(*(_QWORD *)v3 + 48LL), &v16, &v15, "%d", v11);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v4 = (void *)v13;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v13 - 8);
      if ( (unsigned __int64)(v13 - (_QWORD)v4 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v4);
  }
  v13 = 0;
  si128 = 0;
  *(_QWORD *)&v13 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
  strcpy((char *)v13, "esp_player_oof_color");
  v5 = sub_1E5DCC200C0(1919904879, (__int64)v12, (size_t *)&v13);
  sub_1E5DCE954D0("fill color", (float *)(*(_QWORD *)v5 + 48LL), 1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v6 = (void *)v13;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v6 = *(void **)(v13 - 8);
      if ( (unsigned __int64)(v13 - (_QWORD)v6 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v6);
  }
  v13 = 0;
  si128 = 0;
  *(_QWORD *)&v13 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A50);
  strcpy((char *)v13, "esp_player_oof_color_outline");
  v7 = sub_1E5DCC200C0(1701734764, (__int64)v12, (size_t *)&v13);
  result = sub_1E5DCE954D0("outline color", (float *)(*(_QWORD *)v7 + 48LL), 1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v9 = (void *)v13;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v9 = *(void **)(v13 - 8);
      if ( (unsigned __int64)(v13 - (_QWORD)v9 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    return operator_delete(v9);
  }
  return result;
}

