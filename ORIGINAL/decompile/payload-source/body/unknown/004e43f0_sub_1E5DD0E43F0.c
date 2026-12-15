// RVA 0x4e43f0  size 120 B  kind function
// class -
// symbol sub_1E5DD0E43F0  category unknown
// body is Hex-Rays output, unmodified: 004e43f0.c
// RVA 0x4E43F0  EA 0x1E5DD0E43F0  size 120
// name sub_1E5DD0E43F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E43F0(int a1, int a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // eax

  v2 = _mm_getcsr();
  v3 = a2 & a1 | v2 & (~(_WORD)a2 | 0xFFFF807F);
  if ( byte_1E5DD2F9458 && (v3 & 0x40) != 0 )
  {
    _mm_setcsr(v3);
    return v2;
  }
  else
  {
    _mm_setcsr(v3 & 0xFFFFFFBF);
    return v2;
  }
}

