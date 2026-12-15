// RVA 0x14f450  size 274 B  kind function
// class -
// symbol sub_1E5DCD4F450  category unclassified
// body is Hex-Rays output, unmodified: 0014f450.c
// RVA 0x14F450  EA 0x1E5DCD4F450  size 274
// name sub_1E5DCD4F450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD4F450(__int64 a1)
{
  _QWORD *v2; // rdx
  void *v3; // rcx
  void *v4; // rcx
  _QWORD v6[2]; // [rsp+30h] [rbp-48h] BYREF
  __m128i si128; // [rsp+40h] [rbp-38h]
  _QWORD v8[3]; // [rsp+50h] [rbp-28h] BYREF
  unsigned __int64 v9; // [rsp+68h] [rbp-10h]

  sub_1E5DCC52D50(v8, a1, 1u);
  sub_1E5DCD4ED80((__int64)v6, v8);
  v2 = v6;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v2 = (_QWORD *)v6[0];
  qword_1E5DD3EA558(a1, v2, si128.m128i_i64[0]);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v3 = (void *)v6[0];
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v3 = *(void **)(v6[0] - 8LL);
      if ( (unsigned __int64)(v6[0] - (_QWORD)v3 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v3);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v6[0]) = 0;
  if ( v9 > 0xF )
  {
    v4 = (void *)v8[0];
    if ( v9 + 1 >= 0x1000 )
    {
      v4 = *(void **)(v8[0] - 8LL);
      if ( (unsigned __int64)(v8[0] - (_QWORD)v4 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v4);
  }
  return 1;
}

