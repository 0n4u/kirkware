// RVA 0x7500  size 294 B  kind function
// class -
// symbol sub_1E5DCC07500  category unknown
// body is Hex-Rays output, unmodified: 00007500.c
// RVA 0x7500  EA 0x1E5DCC07500  size 294
// name sub_1E5DCC07500
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC07500(__int64 a1)
{
  __int64 (__fastcall *v1)(__int64); // rax
  __m128 si128; // xmm0
  __m128 v4; // xmm1
  __m128 v5; // xmm0
  __m128 v7; // [rsp+20h] [rbp-58h] BYREF
  __m128 v8; // [rsp+30h] [rbp-48h]
  __m128 v9; // [rsp+40h] [rbp-38h]
  __m128 v10; // [rsp+50h] [rbp-28h] BYREF
  __m128i v11; // [rsp+60h] [rbp-18h] BYREF

  v1 = (__int64 (__fastcall *)(__int64))qword_1E5DD76BC10;
  if ( !qword_1E5DD76BC10 )
  {
    v8.m128_u64[0] = 0xB09896FA47FA9A87uLL;
    v10.m128_u64[0] = 0x90A7B6CF77DAD8BFuLL;
    v10.m128_u64[1] = 0x5C6EF4F451F374DFLL;
    v11.m128i_i64[0] = 0xF4D0F31CE23B0C09uLL;
    v11.m128i_i64[1] = 0x760B33527E3A2FBLL;
    si128 = (__m128)_mm_load_si128((const __m128i *)&v10);
    v4 = (__m128)_mm_load_si128(&v11);
    v9.m128_u64[0] = 0xCCF0CA24C2034F29uLL;
    v8.m128_u64[1] = 0x1A28D4CB71CC54E0LL;
    v9.m128_u64[1] = 0x760B33527E3A2CALL;
    v7.m128_u64[0] = 0xD4B6E2942293F6E4uLL;
    v7.m128_u64[1] = 0x1A28D4CB71CC388CLL;
    v10 = _mm_xor_ps(si128, v8);
    v5 = (__m128)_mm_load_si128((const __m128i *)&v7);
    v8.m128_u64[0] = 0xB09896FA47FA9A87uLL;
    v8.m128_u64[1] = 0x1A28D4CB71CC54E0LL;
    v7 = _mm_xor_ps(v5, v8);
    v11 = (__m128i)_mm_xor_ps(v4, v9);
    v1 = (__int64 (__fastcall *)(__int64))sub_1E5DCF21E20(&v7, &v10);
    qword_1E5DD76BC10 = (__int64)v1;
    if ( !v1 )
    {
      RaiseException(0xC00000FD, 0, 0, nullptr);
      v1 = (__int64 (__fastcall *)(__int64))qword_1E5DD76BC10;
    }
  }
  return v1(a1);
}

