// RVA 0x66aa0  size 56 B  kind function
// class -
// symbol sub_1E5DCC66AA0  category unclassified
// body is Hex-Rays output, unmodified: 00066aa0.c
// RVA 0x66AA0  EA 0x1E5DCC66AA0  size 56
// name sub_1E5DCC66AA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DCC66AA0(__int64 a1, char a2)
{
  void *v2; // rdi

  v2 = (void *)(a1 - 16);
  sub_1E5DCC66AE0(a1 - 16);
  if ( (a2 & 1) != 0 )
    operator_delete(v2);
  return v2;
}

