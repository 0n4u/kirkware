// RVA 0x2b1900  size 501 B  kind function
// class -
// symbol sub_1E5DCEB1900  category cheat
// body is Hex-Rays output, unmodified: 002b1900.c
// RVA 0x2B1900  EA 0x1E5DCEB1900  size 501
// name sub_1E5DCEB1900
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCEB1900()
{
  __int64 v0; // rax
  void *v1; // rcx
  __int64 v2; // rax
  __int64 result; // rax
  void *v4; // rcx
  _BYTE v5[16]; // [rsp+40h] [rbp-19h] BYREF
  __int128 v6; // [rsp+50h] [rbp-9h] BYREF
  __m128i si128; // [rsp+60h] [rbp+7h]
  _BYTE v8[56]; // [rsp+70h] [rbp+17h] BYREF
  __int64 v9; // [rsp+A8h] [rbp+4Fh]

  v9 = 0;
  v6 = 0;
  *(_QWORD *)&v6 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
  strcpy((char *)v6, "esp_player_name_steam");
  v0 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v5, &v6);
  sub_1E5DCE0A810("display steam name", (bool *)(*(_QWORD *)v0 + 48LL), 0, 0, (__int64)v8, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v1 = (void *)v6;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v1 = *(void **)(v6 - 8);
      if ( (unsigned __int64)(v6 - (_QWORD)v1 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v1);
  }
  v9 = 0;
  v6 = 0;
  si128 = 0;
  *(_QWORD *)&v6 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v6, "esp_player_name_secret");
  v2 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v5, &v6);
  result = sub_1E5DCE0A810("display secretservice name", (bool *)(*(_QWORD *)v2 + 48LL), 0, 0, (__int64)v8, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v4 = (void *)v6;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v6 - 8);
      if ( (unsigned __int64)(v6 - (_QWORD)v4 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    return operator_delete(v4);
  }
  return result;
}

