// RVA 0x22f2d0  size 61 B  kind function
// class -
// symbol sub_1E5DCE2F2D0  category unclassified
// body is Hex-Rays output, unmodified: 0022f2d0.c
// RVA 0x22F2D0  EA 0x1E5DCE2F2D0  size 61
// name sub_1E5DCE2F2D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128 __fastcall sub_1E5DCE2F2D0(__int64 a1, __int64 a2)
{
  __m128 v2; // xmm1
  __m128 result; // xmm0
  __m128 v4; // xmm6

  result = v2;
  v4 = v2;
  if ( !*(_BYTE *)(qword_1E5DD3EA8C8 + 3686) )
  {
    v4.m128_f32[0] = v2.m128_f32[0] - sub_1E5DD167440(a1, a2);
    return v4;
  }
  return result;
}

