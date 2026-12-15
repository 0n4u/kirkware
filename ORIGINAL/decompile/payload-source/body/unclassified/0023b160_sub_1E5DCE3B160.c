// RVA 0x23b160  size 318 B  kind function
// class -
// symbol sub_1E5DCE3B160  category unclassified
// body is Hex-Rays output, unmodified: 0023b160.c
// RVA 0x23B160  EA 0x1E5DCE3B160  size 318
// name sub_1E5DCE3B160
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCE3B160(__int64 a1, __m128 *a2, float a3, int a4)
{
  __int64 v4; // rbx
  __int64 v7; // rax
  float v8; // xmm0_4
  __int64 v9; // rcx
  __m128 v10; // xmm2
  float v11; // xmm4_4
  __m128 v12; // xmm3
  __m128 v13; // xmm3
  float v14; // xmm1_4
  __m128 v15; // xmm3
  float v16; // xmm2_4
  __int32 v17; // xmm4_4
  __m128 v18; // xmm3
  __m128 v19; // xmm0
  float v20; // xmm1_4

  v4 = a1 + 88;
  *(_DWORD *)(a1 + 160) = a4;
  sub_1E5DCE39C40(a1 + 88);
  v7 = *(_QWORD *)(v4 + 32);
  v8 = *(float *)(v7 + 20);
  v9 = *(_QWORD *)(v7 + 64);
  v10 = _mm_xor_ps((__m128)*(unsigned int *)(v7 + 40), (__m128)0x80000000);
  if ( v8 == 0.0 )
    v11 = 0.0;
  else
    v11 = 1.0 / v8;
  v12 = _mm_xor_ps(v10, (__m128)0x80000000);
  v12.m128_f32[0] = v12.m128_f32[0] * v11;
  v13 = _mm_shuffle_ps(v12, v12, 225);
  v13.m128_f32[0] = (float)-(float)-*(float *)(v7 + 44) * v11;
  v14 = (float)(*(float *)(v9 + 12) - v10.m128_f32[0]) * v11;
  v15 = _mm_shuffle_ps(v13, v13, 198);
  v16 = (float)(*(float *)(v9 + 16) - (float)-*(float *)(v7 + 44)) * v11;
  v17 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_i32[0];
  v15.m128_f32[0] = v14;
  v18 = _mm_shuffle_ps(v15, v15, 39);
  v18.m128_f32[0] = v16;
  *(__m128 *)(v4 + 40) = _mm_shuffle_ps(v18, v18, 57);
  v19 = *a2;
  *(__m128 *)(v4 + 56) = *a2;
  v20 = _mm_shuffle_ps(v19, v19, 85).m128_f32[0] - *(float *)(v4 + 44);
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v4 + 56) - *(float *)(v4 + 40)) & v17) < 0.000099999997
    && COERCE_FLOAT(LODWORD(v20) & v17) < 0.000099999997
    && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v4 + 64) - *(float *)(v4 + 48)) & v17) < 0.000099999997
    && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v4 + 68) - *(float *)(v4 + 52)) & v17) < 0.000099999997 )
  {
    a3 = 0.0;
  }
  return sub_1E5DCE39AE0((_QWORD *)v4, a3);
}

