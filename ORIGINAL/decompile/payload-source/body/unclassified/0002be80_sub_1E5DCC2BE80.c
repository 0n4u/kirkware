// RVA 0x2be80  size 436 B  kind function
// class -
// symbol sub_1E5DCC2BE80  category unclassified
// body is Hex-Rays output, unmodified: 0002be80.c
// RVA 0x2BE80  EA 0x1E5DCC2BE80  size 436
// name sub_1E5DCC2BE80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC2BE80(__int64 a1, __int64 a2)
{
  char v3; // di
  void *v4; // rcx
  __int64 result; // rax
  char v6; // di
  void *v7; // rcx
  _BYTE v8[16]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v9; // [rsp+40h] [rbp-28h] BYREF
  __m128i si128; // [rsp+50h] [rbp-18h]

  v9 = 0;
  *(_QWORD *)&v9 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
  strcpy((char *)v9, "misc_net_cheat_notify");
  v3 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)v8, &v9) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v4 = (void *)v9;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v9 - 8);
      if ( (unsigned __int64)(v9 - (_QWORD)v4 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v4);
  }
  if ( v3 )
    sub_1E5DCE826E0(a2, 1);
  v9 = 0;
  si128 = 0;
  *(_QWORD *)&v9 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
  strcpy((char *)v9, "misc_net_cheat_log");
  result = sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)v8, &v9);
  v6 = *(_BYTE *)(*(_QWORD *)result + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v7 = (void *)v9;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v7 = *(void **)(v9 - 8);
      if ( (unsigned __int64)(v9 - (_QWORD)v7 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    result = operator_delete(v7);
  }
  if ( v6 )
    return sub_1E5DCE7CD20(a2, 1);
  return result;
}

