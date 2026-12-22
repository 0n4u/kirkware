// RVA 0x4e4490  size 29 B  kind function
// class -
// symbol sub_1E5DD0E4490  category crt-stl
// body is Hex-Rays output, unmodified: 004e4490.c
// RVA 0x4E4490  EA 0x1E5DD0E4490  size 29
// name sub_1E5DD0E4490
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E4490(char a1)
{
  int v1; // et0
  int v2; // ecx
  __int64 result; // rax

  if ( (a1 & 0x3F) != 0 )
  {
    v1 = _mm_getcsr();
    v2 = a1 & 0x3F;
    _mm_setcsr(v2 | v1);
    return v2 | (unsigned int)v1;
  }
  return result;
}

