// RVA 0x567180  size 692 B  kind function
// class -
// symbol sub_1E5DD167180  category unknown
// body is Hex-Rays output, unmodified: 00567180.c
// RVA 0x567180  EA 0x1E5DD167180  size 692
// name sub_1E5DD167180
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
long double __fastcall sub_1E5DD167180(long double result, long double a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  double v5; // xmm5_8
  __int64 v6; // r8
  __int64 v7; // r9
  __m128d v8; // xmm2
  double v9; // xmm7_8
  double v10; // xmm6_8
  __m128d v11; // xmm2
  long double v14; // st6
  __int16 v15; // fps
  __int64 v16; // xmm1_8
  __int64 v17; // [rsp+30h] [rbp-88h]
  __int64 v18; // [rsp+38h] [rbp-80h]

  v2 = *(_QWORD *)&result & 0x7FFFFFFFFFFFFFFFLL;
  v3 = *(_QWORD *)&a2 & 0x7FFFFFFFFFFFFFFFLL;
  if ( (*(_QWORD *)&a2 & 0x7FFFFFFFFFFFFFFFuLL) > 0x7FF0000000000000LL )
  {
    *(_OWORD *)&result = *(_OWORD *)&a2;
    return result;
  }
  if ( (*(_QWORD *)&result & 0x7FFFFFFFFFFFFFFFuLL) > 0x7FF0000000000000LL )
    return result;
  if ( v2 == 0x7FF0000000000000LL )
  {
    v16 = _mm_or_si128(*(__m128i *)&result, (__m128i)xmmword_1E5DD284BF0).m128i_u64[0];
    return sub_1E5DD0E0430((__int64)"fmod", 22, v16, 1u, 8, 33, v17, v18, 2);
  }
  if ( !v3 )
  {
    v16 = 0x7FF8000000000000LL;
    return sub_1E5DD0E0430((__int64)"fmod", 22, v16, 1u, 8, 33, v17, v18, 2);
  }
  if ( v2 == v3 )
  {
    *(__m128i *)&result = _mm_or_si128((__m128i)0LL, _mm_and_si128(*(__m128i *)&result, (__m128i)xmmword_1E5DD284BB0));
    return result;
  }
  _XMM4 = _mm_and_si128(*(__m128i *)&result, (__m128i)0x7FFFFFFFFFFFFFFFuLL);
  v5 = *(double *)_mm_and_si128(*(__m128i *)&a2, (__m128i)0x7FFFFFFFFFFFFFFFuLL).m128i_i64;
  if ( *(double *)_XMM4.m128i_i64 <= v5 )
    return result;
  v6 = __ROR8__(*(_QWORD *)&result & 0x7FF0000000000000LL, 52);
  v7 = __ROR8__(*(_QWORD *)&a2 & 0x7FF0000000000000LL, 52);
  if ( !v6 || !v7 || v6 - v7 >= 52 )
    goto LABEL_17;
  *(_QWORD *)&v8.m128d_f64[1] = _XMM4.m128i_i64[1];
  v8.m128d_f64[0] = (double)(int)(*(double *)_XMM4.m128i_i64 / v5);
  if ( dword_1E5DD3E62B4 )
  {
    _XMM2 = _mm_or_pd(v8, (__m128d)xmmword_1E5DD284BB0);
    __asm { vfmadd231sd xmm4, xmm2, xmm5 }
    v11 = _XMM4;
    goto LABEL_14;
  }
  if ( v7 - 1023 + __ROR8__(*(_QWORD *)&v8.m128d_f64[0] & 0x7FF0000000000000LL, 52) - 1023LL >= 1023 )
  {
LABEL_17:
    v14 = result;
    __asm { fnclex }
    do
      v14 = __FPREM__(v14, a2);
    while ( (v15 & 0x400) == 0x400 );
    *(_OWORD *)&result = *(unsigned __int64 *)&v14;
    return result;
  }
  v9 = v8.m128d_f64[0] * v5;
  v10 = (v8.m128d_f64[0] - COERCE_DOUBLE(*(_QWORD *)&v8.m128d_f64[0] & 0xFFFFFFFFF8000000uLL))
      * (v5 - COERCE_DOUBLE(*(_QWORD *)&v5 & 0xFFFFFFFFF8000000uLL))
      + COERCE_DOUBLE(*(_QWORD *)&v5 & 0xFFFFFFFFF8000000uLL)
      * COERCE_DOUBLE(*(_QWORD *)&v8.m128d_f64[0] & 0xFFFFFFFFF8000000uLL)
      - v8.m128d_f64[0] * v5
      + COERCE_DOUBLE(*(_QWORD *)&v5 & 0xFFFFFFFFF8000000uLL)
      * (v8.m128d_f64[0] - COERCE_DOUBLE(*(_QWORD *)&v8.m128d_f64[0] & 0xFFFFFFFFF8000000uLL))
      + COERCE_DOUBLE(*(_QWORD *)&v8.m128d_f64[0] & 0xFFFFFFFFF8000000uLL)
      * (v5 - COERCE_DOUBLE(*(_QWORD *)&v5 & 0xFFFFFFFFF8000000uLL));
  v11 = (__m128d)_mm_and_si128(*(__m128i *)&result, (__m128i)xmmword_1E5DD284C00);
  v11.m128d_f64[0] = v11.m128d_f64[0] - (v11.m128d_f64[0] - v9) - v9 - v10 + v11.m128d_f64[0] - v9;
LABEL_14:
  if ( v11.m128d_f64[0] < 0.0 )
    v11.m128d_f64[0] = v11.m128d_f64[0] + v5;
  *(__m128d *)&result = _mm_or_pd(
                          _mm_and_pd(*(__m128d *)&result, (__m128d)xmmword_1E5DD284BB0),
                          _mm_and_pd(v11, (__m128d)xmmword_1E5DD284C00));
  return result;
}

