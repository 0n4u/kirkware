// RVA 0x323d90  size 497 B  kind function
// class -
// symbol sub_1E5DCF23D90  category crt-stl
// body is Hex-Rays output, unmodified: 00323d90.c
// RVA 0x323D90  EA 0x1E5DCF23D90  size 497
// name sub_1E5DCF23D90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCF23D90(_QWORD *a1)
{
  char v2; // bl
  void *v3; // rcx
  _QWORD *v4; // rax
  void *v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rsi
  int v8; // eax
  _BYTE v10[16]; // [rsp+38h] [rbp-40h] BYREF
  __int128 v11; // [rsp+48h] [rbp-30h] BYREF
  __m128i si128; // [rsp+58h] [rbp-20h]

  v11 = 0;
  *(_QWORD *)&v11 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v11, "executor_static_source");
  v2 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v10, &v11) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v3 = (void *)v11;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v3 = *(void **)(v11 - 8);
      if ( (unsigned __int64)(v11 - (_QWORD)v3 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v3);
  }
  if ( v2 )
  {
    v11 = 0;
    si128 = 0;
    *(_QWORD *)&v11 = operator_new(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
    strcpy((char *)v11, "executor_source_name");
    v4 = (_QWORD *)sub_1E5DCCD1920(&qword_1E5DD76E260, (__int64)v10, (size_t *)&v11);
    sub_1E5DCC0F400((__int64)a1, *v4 + 48LL);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v5 = (void *)v11;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v5 = *(void **)(v11 - 8);
        if ( (unsigned __int64)(v11 - (_QWORD)v5 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v5);
    }
  }
  else
  {
    v6 = qword_1E5DD76BB30;
    v7 = qword_1E5DD76BB28;
    if ( qword_1E5DD76BB28 == qword_1E5DD76BB30 )
    {
      sub_1E5DCEA5660(a1);
    }
    else
    {
      v8 = sub_1E5DD0C241C();
      sub_1E5DCC0F400((__int64)a1, qword_1E5DD76BB28 + 32LL * (int)(v8 % (unsigned __int64)((v6 - v7) >> 5)));
    }
  }
  return a1;
}

