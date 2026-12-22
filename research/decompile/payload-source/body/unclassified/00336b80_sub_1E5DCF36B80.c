// RVA 0x336b80  size 469 B  kind function
// class -
// symbol sub_1E5DCF36B80  category unclassified
// body is Hex-Rays output, unmodified: 00336b80.c
// RVA 0x336B80  EA 0x1E5DCF36B80  size 469
// name sub_1E5DCF36B80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF36B80(__int64 a1)
{
  char v2; // di
  void *v3; // rcx
  __int64 result; // rax
  void *v5; // rcx
  _BYTE v6[16]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v7; // [rsp+40h] [rbp-38h] BYREF
  __m128i si128; // [rsp+50h] [rbp-28h]

  v7 = 0;
  *(_QWORD *)&v7 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
  strcpy((char *)v7, "misc_aspect_ratio_enable");
  v2 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v6, &v7) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v3 = (void *)v7;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v3 = *(void **)(v7 - 8);
      if ( (unsigned __int64)(v7 - (_QWORD)v3 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v3);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v7) = 0;
  if ( !v2 )
    return qword_1E5DD40AA28(a1);
  v7 = 0;
  si128 = 0;
  *(_QWORD *)&v7 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839A0);
  strcpy((char *)v7, "misc_aspect_ratio");
  result = sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)v6, &v7);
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

