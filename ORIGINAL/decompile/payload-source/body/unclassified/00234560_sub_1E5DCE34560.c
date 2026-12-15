// RVA 0x234560  size 172 B  kind function
// class -
// symbol sub_1E5DCE34560  category unclassified
// body is Hex-Rays output, unmodified: 00234560.c
// RVA 0x234560  EA 0x1E5DCE34560  size 172
// name sub_1E5DCE34560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE34560(__int64 *a1, int a2)
{
  __int64 v2; // r9
  __int64 v3; // rax
  __m128 *v4; // rdx
  __int64 result; // rax
  __m128 *i; // r8
  __m128 v7; // xmm5
  float v8; // xmm3_4
  float v9; // xmm0_4
  float v10; // xmm1_4
  __m128 v11; // xmm5
  __m128 v12; // xmm5
  __m128 v13; // xmm5

  v2 = 32LL * a2;
  v3 = *(_QWORD *)(*(_QWORD *)(*a1 + 2176) + 184LL);
  v4 = *(__m128 **)(v3 + v2 + 8);
  result = *(int *)(v3 + v2);
  for ( i = (__m128 *)((char *)v4 + 56 * result); v4 != i; v4 = (__m128 *)((char *)v4 + 56) )
  {
    result = *a1;
    v7 = (__m128)v4->m128_u32[0];
    v8 = *(float *)(*a1 + 884);
    v9 = *(float *)(*a1 + 904);
    v10 = *(float *)(*a1 + 908);
    v7.m128_f32[0] = (float)(v7.m128_f32[0] - v9) * v8;
    v11 = _mm_shuffle_ps(v7, v7, 225);
    v11.m128_f32[0] = (float)(v4->m128_f32[1] - v10) * v8;
    v12 = _mm_shuffle_ps(v11, v11, 198);
    v12.m128_f32[0] = (float)(v4->m128_f32[2] - v9) * v8;
    v13 = _mm_shuffle_ps(v12, v12, 39);
    v13.m128_f32[0] = (float)(v4->m128_f32[3] - v10) * v8;
    *v4 = _mm_shuffle_ps(v13, v13, 57);
  }
  return result;
}

