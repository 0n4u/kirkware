// RVA 0x2a8ee0  size 428 B  kind function
// class -
// symbol sub_1E5DCEA8EE0  category cheat
// body is Hex-Rays output, unmodified: 002a8ee0.c
// RVA 0x2A8EE0  EA 0x1E5DCEA8EE0  size 428
// name sub_1E5DCEA8EE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCEA8EE0()
{
  __int64 v0; // rax
  void *v1; // rcx
  _WORD *v2; // rax
  __int64 v3; // rax
  __int64 result; // rax
  void *v5; // rcx
  _BYTE v6[16]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v7; // [rsp+40h] [rbp-28h] BYREF
  __m128i si128; // [rsp+50h] [rbp-18h]

  v7 = 0;
  *(_QWORD *)&v7 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v7, "fov_circle_color_legit");
  v0 = sub_1E5DCC200C0(*(unsigned __int16 *)"it", (__int64)v6, (size_t *)&v7);
  sub_1E5DCE954D0("inner color", (float *)(*(_QWORD *)v0 + 48LL), 1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v1 = (void *)v7;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v1 = *(void **)(v7 - 8);
      if ( (unsigned __int64)(v7 - (_QWORD)v1 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v1);
  }
  v7 = 0;
  si128 = 0;
  v2 = (_WORD *)operator_new(0x20u);
  *(_QWORD *)&v7 = v2;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A60);
  qmemcpy(v2, "fov_circle_color_legit_borde", 28);
  v2[14] = (unsigned __int8)aFovCircleColor[28];
  v3 = sub_1E5DCC200C0(*(unsigned int *)"order", (__int64)v6, (size_t *)&v7);
  result = sub_1E5DCE954D0("border color", (float *)(*(_QWORD *)v3 + 48LL), 1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v5 = (void *)v7;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v5 = *(void **)(v7 - 8);
      if ( (unsigned __int64)(v7 - (_QWORD)v5 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    return operator_delete(v5);
  }
  return result;
}

