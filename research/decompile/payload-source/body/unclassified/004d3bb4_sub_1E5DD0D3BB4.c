// RVA 0x4d3bb4  size 72 B  kind function
// class -
// symbol sub_1E5DD0D3BB4  category unclassified
// body is Hex-Rays output, unmodified: 004d3bb4.c
// RVA 0x4D3BB4  EA 0x1E5DD0D3BB4  size 72
// name sub_1E5DD0D3BB4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128i *__fastcall sub_1E5DD0D3BB4(__int64 *a1, __int64 a2)
{
  __m128i *v3; // rax
  __int64 v4; // rbx
  __m128i *v5; // rdi

  v3 = (__m128i *)sub_1E5DD0D3B68((__int64)a1, a2);
  v4 = 0;
  v5 = v3;
  if ( v3 )
  {
    if ( (unsigned int)sub_1E5DD0D38E0(v3, a1) )
      return nullptr;
    return v5;
  }
  return (__m128i *)v4;
}

