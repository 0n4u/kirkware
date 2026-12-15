// RVA 0x568f20  size 874 B  kind function
// class -
// symbol sub_1E5DD168F20  category unknown
// body is Hex-Rays output, unmodified: 00568f20.c
// RVA 0x568F20  EA 0x1E5DD168F20  size 874
// name sub_1E5DD168F20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
unsigned int __fastcall sub_1E5DD168F20(double a1)
{
  __int128 v1; // xmm2
  unsigned int result; // eax
  char v3; // r11
  __m128d v4; // xmm2
  unsigned int v5; // eax
  char v6; // [rsp+20h] [rbp-48h]
  unsigned int v7; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v8[6]; // [rsp+38h] [rbp-30h] BYREF

  v1 = 0;
  result = _mm_cvtsi128_si32(*(__m128i *)&a1) & 0x7FFFFFFF;
  if ( result >= 0x7F800000 )
    return sub_1E5DD16AA80();
  a1 = *(float *)&a1;
  if ( result > 0x3F490FDB )
  {
    v3 = 0;
    if ( *(_QWORD *)&a1 != (*(_QWORD *)&a1 & 0x7FFFFFFFFFFFFFFFLL) )
    {
      v3 = 1;
      *(double *)&v1 = 0.0 - a1;
      *(_OWORD *)&a1 = v1;
    }
    if ( result >= 0x4B742400 )
    {
      v6 = v3;
      sub_1E5DD16AD10(*(_QWORD *)&a1, v8, &v7);
      v3 = v6;
      v5 = v7;
    }
    else
    {
      v4.m128d_f64[1] = *(&a1 + 1);
      v4.m128d_f64[0] = a1 * 0.6366197723675814 + 0.5;
      v5 = _mm_cvtsi128_si32(_mm_cvttpd_epi32(v4));
    }
    return ((unsigned __int8)(~v3 & ~(unsigned __int8)(v5 >> 1)) | (unsigned __int8)(v3 & (v5 >> 1))) & 1;
  }
  return result;
}

