// RVA 0x49f770  size 105 B  kind function
// class -
// symbol sub_1E5DD09F770  category unclassified
// body is Hex-Rays output, unmodified: 0049f770.c
// RVA 0x49F770  EA 0x1E5DD09F770  size 105
// name sub_1E5DD09F770
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128 *__fastcall sub_1E5DD09F770(__m128 *a1, __m128 *a2, double a3)
{
  __m128 *result; // rax
  unsigned __int64 v4; // rcx
  float v5; // xmm1_4
  float *v6; // rcx

  result = a1;
  v4 = (char *)a2 - (char *)a1;
  if ( v4 < 0x20 )
  {
    if ( v4 < 0x10 )
      goto LABEL_7;
  }
  else if ( (dword_1E5DD2F8BDC & 0x20) != 0 )
  {
    return (__m128 *)sub_1E5DD09EEA0((char *)result, (char *)a2, a3);
  }
  if ( (dword_1E5DD2F8BDC & 4) != 0 )
    return sub_1E5DD09F0B0(result, a2);
LABEL_7:
  v5 = INFINITY;
  v6 = (float *)result;
  if ( result != a2 )
  {
    do
    {
      if ( v5 > *v6 )
      {
        result = (__m128 *)v6;
        v5 = *v6;
      }
      ++v6;
    }
    while ( v6 != (float *)a2 );
  }
  return result;
}

