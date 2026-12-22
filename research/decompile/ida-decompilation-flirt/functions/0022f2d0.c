// RVA 0x22F2D0  EA 0x1E5DCE2F2D0  size 61
// name sub_1E5DCE2F2D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
__m128 __fastcall sub_1E5DCE2F2D0(__int64 a1, double a2)
{
  __m128 result; // xmm0
  __int128 v3; // xmm6

  result = *(__m128 *)&a2;
  v3 = *(_OWORD *)&a2;
  if ( !*(_BYTE *)(qword_1E5DD3EA8C8 + 3686) )
  {
    *(float *)&v3 = *(float *)&a2 - fmodf(*(float *)&a2, 16.0);
    return (__m128)v3;
  }
  return result;
}

