// RVA 0x2b1720  size 476 B  kind function
// class -
// symbol sub_1E5DCEB1720  category cheat
// body is Hex-Rays output, unmodified: 002b1720.c
// RVA 0x2B1720  EA 0x1E5DCEB1720  size 476
// name sub_1E5DCEB1720
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCEB1720()
{
  __int64 v0; // rax
  void *v1; // rcx
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 result; // rax
  void *v5; // rcx
  _QWORD v6[2]; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v7[16]; // [rsp+50h] [rbp-19h] BYREF
  __int128 v8; // [rsp+60h] [rbp-9h] BYREF
  __m128i si128; // [rsp+70h] [rbp+7h]
  _BYTE v10[56]; // [rsp+80h] [rbp+17h] BYREF
  __int64 v11; // [rsp+B8h] [rbp+4Fh]

  v11 = 0;
  v8 = 0;
  *(_QWORD *)&v8 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
  strcpy((char *)v8, "esp_player_teambased");
  v0 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v7, &v8);
  sub_1E5DCE0A810("team based box color", (bool *)(*(_QWORD *)v0 + 48LL), 0, 0, (__int64)v10, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v1 = (void *)v8;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v1 = *(void **)(v8 - 8);
      if ( (unsigned __int64)(v8 - (_QWORD)v1 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v1);
  }
  v6[0] = "2D";
  v6[1] = "3D";
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
  qmemcpy(&v8, "esp_box_styl", 12);
  HIDWORD(v8) = (unsigned __int8)aEspBoxStyle[12];
  v2 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v7, &v8);
  result = sub_1E5DCE0F870("style", (int *)(*(_QWORD *)v2 + 48LL), v3, (__int64)v6, 2, -1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v5 = (void *)v8;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v5 = *(void **)(v8 - 8);
      if ( (unsigned __int64)(v8 - (_QWORD)v5 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    return operator_delete(v5);
  }
  return result;
}

