// RVA 0x31b3d0  size 444 B  kind method
// class PredictionCopyHook  vtable slot 0
// symbol PredictionCopyHook::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 0031b3d0.c
// RVA 0x31B3D0  EA 0x1E5DCF1B3D0  size 444
// name PredictionCopyHook::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 PredictionCopyHook::vfunc0()
{
  __m128 si128; // xmm0
  __m128 v1; // xmm1
  __m128 v2; // xmm0
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  __m128 v6; // [rsp+20h] [rbp-49h] BYREF
  __m128 v7; // [rsp+30h] [rbp-39h] BYREF
  __m128 v8; // [rsp+40h] [rbp-29h] BYREF
  __m128i v9; // [rsp+50h] [rbp-19h] BYREF
  __m128 v10; // [rsp+60h] [rbp-9h] BYREF
  __m128 v11; // [rsp+70h] [rbp+7h]
  __m128 v12; // [rsp+80h] [rbp+17h]
  __m128 v13; // [rsp+90h] [rbp+27h]
  __m128 v14; // [rsp+A0h] [rbp+37h]
  __m128 v15; // [rsp+B0h] [rbp+47h]

  v6.m128_u64[0] = 0x69BCC1FE26A759B8LL;
  v11.m128_u64[0] = 0xD92B59043CE35DBLL;
  v6.m128_u64[1] = 0x2524CC9189B12660LL;
  si128 = (__m128)_mm_load_si128((const __m128i *)&v6);
  v7.m128_u64[0] = 0x4EA795A97BEE0DEFLL;
  v7.m128_u64[1] = 0x1D10ECAEA985782CLL;
  v8.m128_u64[0] = 0xBC9943F45F33748DuLL;
  v8.m128_u64[1] = 0x8DBE79570BA3724AuLL;
  v1 = (__m128)_mm_load_si128((const __m128i *)&v8);
  v9.m128i_i64[0] = 0x4B2198F434463A86LL;
  v9.m128i_i64[1] = 0x2B22302520FFE46FLL;
  v10.m128_u64[0] = 0x43F35B15E7344279LL;
  v10.m128_u64[1] = 0x418CDFD734197E82LL;
  v13.m128_u64[0] = 0x8EB900C27F0A4CADuLL;
  v13.m128_u64[1] = 0xB59E41632B9C527EuLL;
  v14.m128_u64[0] = 0x6B15AAD400711ABFLL;
  v14.m128_u64[1] = 0xB1A040517CAC450LL;
  v11.m128_u64[1] = 0x2524CC9189B14A0CLL;
  v6 = _mm_xor_ps(si128, v11);
  v2 = (__m128)_mm_load_si128((const __m128i *)&v7);
  v12.m128_u64[0] = 0xD92B59043CE35DBLL;
  v12.m128_u64[1] = 0x2524CC9189B14A0CLL;
  v15.m128_u64[0] = 0x73C07B56A2147141LL;
  v7 = _mm_xor_ps(v2, v12);
  v3 = _mm_xor_ps((__m128)_mm_load_si128(&v9), v14);
  v8 = _mm_xor_ps(v1, v13);
  v4 = (__m128)_mm_load_si128((const __m128i *)&v10);
  v15.m128_u64[1] = 0x418CEAE7145F38A2LL;
  v10 = _mm_xor_ps(v4, v15);
  v9 = (__m128i)v3;
  qword_1E5DD76BA50 = (LPCVOID)sub_1E5DCF48E30(&v7, &v6);
  if ( !qword_1E5DD76BA50 )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  sub_1E5DCF00360();
  sub_1E5DCF003F0((char *)qword_1E5DD76BA50, sub_1E5DCF1B370, &qword_1E5DD76BA48);
  return sub_1E5DCF00870((__int64)qword_1E5DD76BA50, 1);
}

