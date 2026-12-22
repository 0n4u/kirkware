// RVA 0x4ebe40  size 86 B  kind function
// class -
// symbol sub_1E5DD0EBE40  category crt-stl
// body is Hex-Rays output, unmodified: 004ebe40.c
// RVA 0x4EBE40  EA 0x1E5DD0EBE40  size 86
// name sub_1E5DD0EBE40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EBE40(unsigned __int16 *a1, const __m128i *a2)
{
  unsigned __int16 v2; // ax
  unsigned __int16 *i; // rbx

  v2 = *a1;
  for ( i = a1; v2; ++i )
  {
    if ( sub_1E5DD0BE248(a2, v2) )
      break;
    v2 = i[1];
  }
  return i - a1;
}

