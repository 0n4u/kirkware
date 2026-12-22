// RVA 0x182720  size 289 B  kind function
// class -
// symbol sub_1E5DCD82720  category unclassified
// body is Hex-Rays output, unmodified: 00182720.c
// RVA 0x182720  EA 0x1E5DCD82720  size 289
// name sub_1E5DCD82720
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD82720(__int64 a1)
{
  char v2; // di
  void *v3; // rcx
  _BYTE v5[16]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v6; // [rsp+40h] [rbp-28h] BYREF
  __m128i si128; // [rsp+50h] [rbp-18h]

  v6 = 0;
  *(_QWORD *)&v6 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
  strcpy((char *)v6, "misc_block_steamworks_ugc");
  v2 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)v5, &v6) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v3 = (void *)v6;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v3 = *(void **)(v6 - 8);
      if ( (unsigned __int64)(v6 - (_QWORD)v3 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v3);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v6) = 0;
  if ( !v2 )
    return qword_1E5DD3EA7A0(a1);
  qword_1E5DD3EA598(a1, 1);
  sub_1E5DCC55E50(a1);
  return 2;
}

