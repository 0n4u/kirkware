// RVA 0x1b0020  size 158 B  kind function
// class -
// symbol sub_1E5DCDB0020  category crt-stl
// body is Hex-Rays output, unmodified: 001b0020.c
// RVA 0x1B0020  EA 0x1E5DCDB0020  size 158
// name sub_1E5DCDB0020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DCDB0020(_DWORD *a1, unsigned __int64 a2, _DWORD *a3)
{
  _DWORD *v3; // rdi
  __int64 v4; // rbx
  unsigned __int64 v6; // r9

  v3 = a1;
  if ( *a3 == _mm_cvtsi128_si32((__m128i)0LL) )
  {
    v4 = a2;
    memset(a1, 0, 4 * a2);
    return &v3[v4];
  }
  else
  {
    if ( a2 >= 4 )
    {
      v6 = ((a2 - 4) >> 2) + 1;
      a2 += -4LL * v6;
      do
      {
        *v3 = *a3;
        v3[1] = *a3;
        v3[2] = *a3;
        v3[3] = *a3;
        v3 += 4;
        --v6;
      }
      while ( v6 );
    }
    for ( ; a2; --a2 )
      *v3++ = *a3;
    return v3;
  }
}

