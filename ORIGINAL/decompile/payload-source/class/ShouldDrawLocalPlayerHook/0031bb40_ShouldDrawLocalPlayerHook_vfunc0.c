// RVA 0x31bb40  size 440 B  kind method
// class ShouldDrawLocalPlayerHook  vtable slot 0
// symbol ShouldDrawLocalPlayerHook::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 0031bb40.c
// RVA 0x31BB40  EA 0x1E5DCF1BB40  size 440
// name ShouldDrawLocalPlayerHook::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 ShouldDrawLocalPlayerHook::vfunc0()
{
  __m128 si128; // xmm0
  __m128 v1; // xmm1
  __m128 v2; // xmm1
  __m128 v3; // xmm0
  __m128 v4; // xmm0
  char *v5; // rbx
  __m128 v7; // [rsp+20h] [rbp-49h] BYREF
  __m128 v8; // [rsp+30h] [rbp-39h] BYREF
  __m128 v9; // [rsp+40h] [rbp-29h] BYREF
  __m128i v10; // [rsp+50h] [rbp-19h] BYREF
  __m128 v11; // [rsp+60h] [rbp-9h] BYREF
  __m128 v12; // [rsp+70h] [rbp+7h]
  __m128 v13; // [rsp+80h] [rbp+17h]
  __m128 v14; // [rsp+90h] [rbp+27h]
  __m128 v15; // [rsp+A0h] [rbp+37h]
  __m128 v16; // [rsp+B0h] [rbp+47h]

  v12.m128_u64[1] = 0x2524CC9189B14A0CLL;
  v7.m128_u64[0] = 0x69BCC1FE26A759B8LL;
  v11.m128_u64[1] = 0x418CEAE7145F38A2LL;
  v7.m128_u64[1] = 0x2524CC9189B12660LL;
  si128 = (__m128)_mm_load_si128((const __m128i *)&v7);
  v8.m128_u64[0] = 0x4ED795A37BEE0DEFLL;
  v8.m128_u64[1] = 0x671CECA9BD91752CLL;
  v9.m128_u64[0] = 0xAE8620FD5F4E7C8DuLL;
  v9.m128_u64[1] = 0x8DBE79570BA37241uLL;
  v1 = (__m128)_mm_load_si128((const __m128i *)&v9);
  v10.m128i_i64[0] = 0x4B219DF439323A8ALL;
  v10.m128i_i64[1] = 0x2B5E3C252FFEE46FLL;
  v11.m128_u64[0] = 0x73C07B56A2144074LL;
  v14.m128_u64[0] = 0x8EB900C27F0A4CADuLL;
  v14.m128_u64[1] = 0xB59E41632B9C527EuLL;
  v15.m128_u64[0] = 0x6B15AAD400711ABFLL;
  v13.m128_u64[1] = 0x2524CC9189B14A0CLL;
  v15.m128_u64[1] = 0xB1A040517CAC450LL;
  v9 = _mm_xor_ps(v1, v14);
  v2 = (__m128)_mm_load_si128((const __m128i *)&v11);
  v16.m128_u64[1] = 0x418CEAE7145F38A2LL;
  v12.m128_u64[0] = 0xD92B59043CE35DBLL;
  v7 = _mm_xor_ps(si128, v12);
  v3 = (__m128)_mm_load_si128((const __m128i *)&v8);
  v13.m128_u64[0] = 0xD92B59043CE35DBLL;
  v8 = _mm_xor_ps(v3, v13);
  v4 = _mm_xor_ps((__m128)_mm_load_si128(&v10), v15);
  v16.m128_u64[0] = 0x73C07B56A2147141LL;
  v11 = _mm_xor_ps(v2, v16);
  v10 = (__m128i)v4;
  v5 = (char *)sub_1E5DCF48E30(&v8, &v7);
  if ( !v5 )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  qword_1E5DD76BA68 = (__int64)v5;
  sub_1E5DCF003F0(v5, sub_1E5DCF1BAF0, &qword_1E5DD40A9C0);
  return sub_1E5DCF00870(qword_1E5DD76BA68, 1);
}

