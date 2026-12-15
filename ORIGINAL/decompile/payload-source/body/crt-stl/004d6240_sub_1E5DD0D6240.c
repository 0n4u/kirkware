// RVA 0x4d6240  size 88 B  kind function
// class -
// symbol sub_1E5DD0D6240  category crt-stl
// body is Hex-Rays output, unmodified: 004d6240.c
// RVA 0x4D6240  EA 0x1E5DD0D6240  size 88
// name sub_1E5DD0D6240
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int16 *__fastcall sub_1E5DD0D6240(unsigned __int16 *a1, const __m128i *a2)
{
  unsigned __int16 v2; // ax
  unsigned __int16 *v4; // rbx

  v2 = *a1;
  v4 = a1;
  if ( !*a1 )
    return nullptr;
  while ( !sub_1E5DD0BE248(a2, v2) )
  {
    v2 = v4[1];
    ++v4;
    if ( !v2 )
      return nullptr;
  }
  return v4;
}

