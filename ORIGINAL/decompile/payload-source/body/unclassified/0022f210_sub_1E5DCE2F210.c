// RVA 0x22f210  size 177 B  kind function
// class -
// symbol sub_1E5DCE2F210  category unclassified
// body is Hex-Rays output, unmodified: 0022f210.c
// RVA 0x22F210  EA 0x1E5DCE2F210  size 177
// name sub_1E5DCE2F210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCE2F210(__int64 a1, float *a2)
{
  __int64 v2; // r8
  __int64 i; // rax
  __int64 v4; // rcx
  __m128 v5; // xmm1
  float v6; // xmm2_4
  float v7; // xmm0_4
  float v8; // xmm1_4
  float *v9; // rax

  *a2 = 3.4028235e38;
  a2[1] = 3.4028235e38;
  a2[2] = -3.4028235e38;
  a2[3] = -3.4028235e38;
  v2 = *(_QWORD *)(a1 + 632);
  for ( i = *(_QWORD *)(a1 + 624); i != v2; i += 16 )
  {
    v4 = *(_QWORD *)(i + 8);
    if ( *(_BYTE *)(v4 + 16) )
    {
      v5 = *(__m128 *)(v4 + 36);
      if ( *a2 > v5.m128_f32[0] )
        *a2 = v5.m128_f32[0];
      v6 = _mm_shuffle_ps(v5, v5, 85).m128_f32[0];
      if ( a2[1] > v6 )
        a2[1] = v6;
      v7 = _mm_shuffle_ps(v5, v5, 170).m128_f32[0];
      if ( v7 > a2[2] )
        a2[2] = v7;
      v8 = _mm_shuffle_ps(v5, v5, 255).m128_f32[0];
      if ( v8 > a2[3] )
        a2[3] = v8;
    }
  }
  v9 = a2 + 3;
  if ( *a2 >= a2[2] || a2[1] >= *v9 )
  {
    *(_QWORD *)a2 = 0;
    a2[2] = 0.0;
    *v9 = 0.0;
  }
  return a2;
}

