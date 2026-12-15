// RVA 0x1d6da0  size 271 B  kind function
// class -
// symbol sub_1E5DCDD6DA0  category unknown
// body is Hex-Rays output, unmodified: 001d6da0.c
// RVA 0x1D6DA0  EA 0x1E5DCDD6DA0  size 271
// name sub_1E5DCDD6DA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
_QWORD *__fastcall sub_1E5DCDD6DA0(_QWORD *a1, unsigned __int64 a2, double a3, float a4)
{
  __m128 v4; // xmm0
  float v5; // xmm6_4
  __int64 v6; // r8
  float v7; // xmm4_4
  __m128 v8; // xmm1
  __int64 v9; // rax
  unsigned __int64 v11; // [rsp+40h] [rbp+8h]

  v4 = (__m128)a2;
  v11 = a2;
  v5 = 0.0;
  v6 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v7 = 0.0;
  v8 = _mm_shuffle_ps(v4, v4, 85);
  if ( *(float *)&a2 < 0.0 || v8.m128_f32[0] < 0.0 )
  {
    if ( *(_QWORD *)(v6 + 424) || (v9 = 592, *(_QWORD *)(qword_1E5DD3EA8C8 + 19944)) )
      v9 = 544;
    v5 = *(float *)(v6 + v9);
    v7 = *(float *)(v6 + v9 + 4);
  }
  if ( *(float *)&a2 == 0.0 )
  {
    v4 = *(__m128 *)&a3;
  }
  else
  {
    if ( *(float *)&a2 >= 0.0 )
      goto LABEL_12;
    v4 = (__m128)0x40800000u;
    v4.m128_f32[0] = fmaxf(4.0, (float)(v5 - *(float *)(v6 + 256)) + *(float *)&a2);
  }
  v4.m128_u64[0] = _mm_unpacklo_ps(v4, v8).m128_u64[0];
  v11 = v4.m128_u64[0];
LABEL_12:
  if ( v8.m128_f32[0] == 0.0 )
  {
    v4 = _mm_shuffle_ps((__m128)v11, (__m128)v11, 225);
    v4.m128_f32[0] = a4;
LABEL_16:
    v4.m128_u64[0] = _mm_shuffle_ps(v4, v4, 225).m128_u64[0];
    goto LABEL_17;
  }
  if ( v8.m128_f32[0] < 0.0 )
  {
    v4 = _mm_shuffle_ps((__m128)v11, (__m128)v11, 225);
    v4.m128_f32[0] = fmaxf(4.0, (float)(v7 - *(float *)(v6 + 260)) + v8.m128_f32[0]);
    goto LABEL_16;
  }
LABEL_17:
  *a1 = v4.m128_u64[0];
  return a1;
}

