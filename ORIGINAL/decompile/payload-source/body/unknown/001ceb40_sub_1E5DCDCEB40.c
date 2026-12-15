// RVA 0x1ceb40  size 311 B  kind function
// class -
// symbol sub_1E5DCDCEB40  category unknown
// body is Hex-Rays output, unmodified: 001ceb40.c
// RVA 0x1CEB40  EA 0x1E5DCDCEB40  size 311
// name sub_1E5DCDCEB40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCDCEB40(__int64 a1, float *a2, float *a3, __int64 a4, _QWORD *a5)
{
  __m128 v7; // xmm6
  float v8; // xmm1_4
  __m128 v9; // xmm7
  float v10; // xmm3_4
  float v11; // xmm9_4
  float v12; // xmm8_4
  float v13; // xmm9_4
  _QWORD *result; // rax
  __int64 v15; // [rsp+70h] [rbp+8h] BYREF
  __int64 v16; // [rsp+78h] [rbp+10h] BYREF

  v7 = (__m128)*(unsigned int *)(a1 + 36);
  v8 = v7.m128_f32[0] + *(float *)(a1 + 44);
  v9 = (__m128)*(unsigned int *)(a1 + 32);
  v10 = v9.m128_f32[0] + *(float *)(a1 + 40);
  v11 = a2[1];
  v9.m128_f32[0] = (float)((float)(v9.m128_f32[0] - *a2) * *a3) + *a2;
  v7.m128_f32[0] = (float)((float)(v7.m128_f32[0] - v11) * a3[1]) + v11;
  v12 = (float)((float)((float)(*a2 - v10) * *a3) + v10) - v9.m128_f32[0];
  v13 = (float)((float)((float)(v11 - v8) * a3[1]) + v8) - v7.m128_f32[0];
  *(float *)&v16 = v12;
  *((float *)&v16 + 1) = v13;
  sub_1E5DCDCE590((float *)&v15, (__int64 *)a1, &v16);
  *(_QWORD *)a4 = _mm_unpacklo_ps(v9, v7).m128_u64[0];
  if ( *a3 == 0.0 )
    *(float *)a4 = *(float *)a4 - (float)(*(float *)&v15 - v12);
  result = a5;
  if ( a3[1] == 0.0 )
    *(float *)(a4 + 4) = *(float *)(a4 + 4) - (float)(*((float *)&v15 + 1) - v13);
  *result = v15;
  return result;
}

