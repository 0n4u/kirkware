// RVA 0x49f530  size 134 B  kind function
// class -
// symbol sub_1E5DD09F530  category crt-stl
// body is Hex-Rays output, unmodified: 0049f530.c
// RVA 0x49F530  EA 0x1E5DD09F530  size 134
// name sub_1E5DD09F530
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD09F530(__int64 a1, unsigned int a2)
{
  const __m128i **v3; // r14
  const __m128i *v4; // rbp
  unsigned int v5; // edi
  const __m128i *v6; // rbx
  __m128i v7; // xmm0
  unsigned int v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  if ( !a2 )
    return 0;
  v3 = *(const __m128i ***)a1;
  v4 = **(const __m128i ***)a1;
  while ( 1 )
  {
    _BitScanReverse(&v5, a2);
    v6 = v4;
    if ( !v5
      || (v6 = (const __m128i *)((char *)v4 + v5),
          v7 = (__m128i)_mm_xor_ps((__m128)_mm_loadu_si128(v6), *(__m128 *)(a1 + 16)),
          _mm_testz_si128(v7, v7)) )
    {
      if ( !memcmp(&v6[1], *(const void **)(a1 + 32), *(_QWORD *)(a1 + 40) - 16LL) )
        break;
    }
    _bittestandreset((signed __int32 *)&v9, v5);
    a2 = v9;
    if ( !v9 )
      return 0;
  }
  *v3 = v6;
  return 1;
}

