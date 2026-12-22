// RVA 0x1c7780  size 67 B  kind function
// class -
// symbol sub_1E5DCDC7780  category unclassified
// body is Hex-Rays output, unmodified: 001c7780.c
// RVA 0x1C7780  EA 0x1E5DCDC7780  size 67
// name sub_1E5DCDC7780
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC7780(int a1, float a2)
{
  float v2; // xmm1_4
  __m128 v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = a2 * *(float *)(qword_1E5DD3EA8C8 + 14576);
  v4 = *(__m128 *)(qword_1E5DD3EA8C8 + 16LL * a1 + 14804);
  v4.m128_f32[3] = _mm_shuffle_ps(v4, v4, 255).m128_f32[0] * v2;
  return sub_1E5DCDC7170(v4.m128_f32);
}

