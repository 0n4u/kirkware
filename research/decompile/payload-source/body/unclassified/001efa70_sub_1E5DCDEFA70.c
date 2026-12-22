// RVA 0x1efa70  size 17 B  kind function
// class -
// symbol sub_1E5DCDEFA70  category unclassified
// body is Hex-Rays output, unmodified: 001efa70.c
// RVA 0x1EFA70  EA 0x1E5DCDEFA70  size 17
// name sub_1E5DCDEFA70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
__m128 __fastcall sub_1E5DCDEFA70(float a1, double a2, double a3)
{
  if ( *(float *)&a2 <= a1 )
  {
    *(float *)&a3 = fminf(*(float *)&a3, a1);
    return *(__m128 *)&a3;
  }
  else
  {
    return *(__m128 *)&a2;
  }
}

