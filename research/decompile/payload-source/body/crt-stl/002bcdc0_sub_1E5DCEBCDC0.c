// RVA 0x2bcdc0  size 503 B  kind function
// class -
// symbol sub_1E5DCEBCDC0  category crt-stl
// body is Hex-Rays output, unmodified: 002bcdc0.c
// RVA 0x2BCDC0  EA 0x1E5DCEBCDC0  size 503
// name sub_1E5DCEBCDC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCEBCDC0()
{
  __int64 v0; // rax
  void *v1; // rcx
  __int64 v2; // rax
  __int64 result; // rax
  void *v4; // rcx
  __int128 v5; // [rsp+40h] [rbp-29h] BYREF
  __m128i si128; // [rsp+50h] [rbp-19h]
  _BYTE v7[16]; // [rsp+68h] [rbp-1h] BYREF
  _BYTE v8[56]; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v9; // [rsp+B0h] [rbp+47h]

  v9 = 0;
  v5 = 0;
  *(_QWORD *)&v5 = operator_new(0x30u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AD0);
  strcpy((char *)v5, "exploits_tickbase_shift_fakecommands");
  v0 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v7, &v5);
  sub_1E5DCE0A810("allow fake commands", (bool *)(*(_QWORD *)v0 + 48LL), 0, 0, (__int64)v8, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v1 = (void *)v5;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v1 = *(void **)(v5 - 8);
      if ( (unsigned __int64)(v5 - (_QWORD)v1 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v1);
  }
  v9 = 0;
  v5 = 0;
  si128 = 0;
  *(_QWORD *)&v5 = operator_new(0x30u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AA0);
  strcpy((char *)v5, "exploits_tickbase_uncharge_attack");
  v2 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v7, &v5);
  result = sub_1E5DCE0A810("uncharge on attack", (bool *)(*(_QWORD *)v2 + 48LL), 0, 0, (__int64)v8, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v4 = (void *)v5;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v5 - 8);
      if ( (unsigned __int64)(v5 - (_QWORD)v4 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    return operator_delete(v4);
  }
  return result;
}

