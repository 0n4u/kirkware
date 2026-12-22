// RVA 0x2f3100  size 504 B  kind method
// class ApplyMouseHook  vtable slot 0
// symbol ApplyMouseHook::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 002f3100.c
// RVA 0x2F3100  EA 0x1E5DCEF3100  size 504
// name ApplyMouseHook::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 ApplyMouseHook::vfunc0()
{
  __m128 si128; // xmm0
  __m128 v1; // xmm1
  __m128 v2; // xmm1
  __m128 v3; // xmm0
  __m128 v4; // xmm0
  const void *v5; // rbx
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

  v7.m128_u64[0] = 0x3DB9DE0CC556E7BCLL;
  v13.m128_u64[1] = 0x7129C1638501DDACLL;
  v7.m128_u64[1] = 0x7129C1638501B1C0LL;
  si128 = (__m128)_mm_load_si128((const __m128i *)&v7);
  v8.m128_u64[0] = 0x1AA28A5B981FB3EBLL;
  v8.m128_u64[1] = 0x491DE15CA535EF8CLL;
  v9.m128_u64[0] = 0x709448C6B2F46A09LL;
  v9.m128_u64[1] = 0x51B974A510749EEALL;
  v1 = (__m128)_mm_load_si128((const __m128i *)&v9);
  v10.m128_u64[0] = 0x972EAD86C5FC063AuLL;
  v10.m128_u64[1] = 0x7726CCF73D03909FLL;
  v11.m128i_i64[0] = 0x784A6C79E48D245LL;
  v11.m128i_i64[1] = 0xB3B7D62AB573D1EDuLL;
  v12.m128_u64[0] = 0xD8B24E27C3D82A7LL;
  v15.m128_u64[0] = 0x42B40BF092CD5229LL;
  v15.m128_u64[1] = 0x69994C91304BBEDELL;
  v16.m128_u64[0] = 0xB71A9FA6F1CB2603uLL;
  v16.m128_u64[1] = 0x571EF8D70A36B0A0LL;
  v17.m128_u64[0] = 0x27BB8684DB68E37DLL;
  v12.m128_u64[1] = 0x8614053B62863BD4uLL;
  v14.m128_u64[1] = 0x7129C1638501DDACLL;
  v17.m128_u64[1] = 0xF587F615954CF1D2uLL;
  v9 = _mm_xor_ps(v1, v15);
  v2 = _mm_xor_ps((__m128)_mm_load_si128(&v11), v17);
  v18.m128_u64[1] = 0x8614053B62863BD4uLL;
  v13.m128_u64[0] = 0x5997AA62A03F8BDFLL;
  v7 = _mm_xor_ps(si128, v13);
  v3 = (__m128)_mm_load_si128((const __m128i *)&v8);
  v14.m128_u64[0] = 0x5997AA62A03F8BDFLL;
  v8 = _mm_xor_ps(v3, v14);
  v10 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v10), v16);
  v4 = (__m128)_mm_load_si128((const __m128i *)&v12);
  v18.m128_u64[0] = 0xD8B15DA5C0BC087LL;
  v12 = _mm_xor_ps(v4, v18);
  v11 = (__m128i)v2;
  v5 = (const void *)sub_1E5DCF48E30(&v8, &v7);
  if ( !v5 )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  sub_1E5DCF00360();
  sub_1E5DCF003F0(v5, sub_1E5DCEF1BD0);
  return sub_1E5DCF00870(v5, 1);
}

