// RVA 0x31b630  size 510 B  kind method
// class PlayerEyeDirectionHook  vtable slot 0
// symbol PlayerEyeDirectionHook::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 0031b630.c
// RVA 0x31B630  EA 0x1E5DCF1B630  size 510
// name PlayerEyeDirectionHook::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 PlayerEyeDirectionHook::vfunc0()
{
  __m128 si128; // xmm0
  __m128 v1; // xmm1
  __m128 v2; // xmm1
  __m128 v3; // xmm0
  __m128 v4; // xmm0
  char *v5; // rbx
  __m128 v7; // [rsp+20h] [rbp-69h] BYREF
  __m128 v8; // [rsp+30h] [rbp-59h] BYREF
  __m128 v9; // [rsp+40h] [rbp-49h] BYREF
  __m128 v10; // [rsp+50h] [rbp-39h] BYREF
  __m128i v11; // [rsp+60h] [rbp-29h] BYREF
  __m128 v12; // [rsp+70h] [rbp-19h] BYREF
  __m128 v13; // [rsp+80h] [rbp-9h]
  __m128 v14; // [rsp+90h] [rbp+7h]
  __m128 v15; // [rsp+A0h] [rbp+17h]
  __m128 v16; // [rsp+B0h] [rbp+27h]
  __m128 v17; // [rsp+C0h] [rbp+37h]
  __m128 v18; // [rsp+D0h] [rbp+47h]

  v7.m128_u64[0] = 0x69BCC1FE26A759B8LL;
  v13.m128_u64[1] = 0x2524CC9189B14A0CLL;
  v7.m128_u64[1] = 0x2524CC9189B12660LL;
  si128 = (__m128)_mm_load_si128((const __m128i *)&v7);
  v8.m128_u64[0] = 0x4ED495A901EE05E3LL;
  v8.m128_u64[1] = 0x1504FCA1A985792CLL;
  v9.m128_u64[0] = 0xAE8D37E24F3A6C9DuLL;
  v9.m128_u64[1] = 0x95A703431BA47241uLL;
  v1 = (__m128)_mm_load_si128((const __m128i *)&v9);
  v10.m128_u64[0] = 0x5B258AE033515EF9LL;
  v10.m128_u64[1] = 0x3C3A343537FAF470LL;
  v11.m128i_i64[0] = 0x43E04B14822B5174LL;
  v11.m128i_i64[1] = 0x61BED9C7271C1893LL;
  v12.m128_u64[0] = 0xC186213B6515E760uLL;
  v15.m128_u64[0] = 0x8EB900C27F0A4CADuLL;
  v15.m128_u64[1] = 0xB59E41632B9C527EuLL;
  v16.m128_u64[0] = 0x6B15AAD400711ABFLL;
  v16.m128_u64[1] = 0xB1A040517CAC450LL;
  v17.m128_u64[0] = 0x73C07B56A2147141LL;
  v12.m128_u64[1] = 0x3A0F106941A400B4LL;
  v14.m128_u64[1] = 0x2524CC9189B14A0CLL;
  v17.m128_u64[1] = 0x418CEAE7145F38A2LL;
  v9 = _mm_xor_ps(v1, v15);
  v2 = _mm_xor_ps((__m128)_mm_load_si128(&v11), v17);
  v18.m128_u64[1] = 0x3A0F106941A400B4LL;
  v13.m128_u64[0] = 0xD92B59043CE35DBLL;
  v7 = _mm_xor_ps(si128, v13);
  v3 = (__m128)_mm_load_si128((const __m128i *)&v8);
  v14.m128_u64[0] = 0xD92B59043CE35DBLL;
  v8 = _mm_xor_ps(v3, v14);
  v10 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v10), v16);
  v4 = (__m128)_mm_load_si128((const __m128i *)&v12);
  v18.m128_u64[0] = 0xC18621082635D723uLL;
  v12 = _mm_xor_ps(v4, v18);
  v11 = (__m128i)v2;
  v5 = (char *)sub_1E5DCF48E30(&v8, &v7);
  if ( !v5 )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  qword_1E5DD76BA60 = (__int64)v5;
  sub_1E5DCF003F0(v5, sub_1E5DCF1B5D0, &qword_1E5DD76BA58);
  return sub_1E5DCF00870(qword_1E5DD76BA60, 1);
}

