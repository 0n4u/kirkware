// RVA 0x2a040  size 19 B  kind function
// class -
// symbol sub_1E5DCC2A040  category unclassified
// body is Hex-Rays output, unmodified: 0002a040.c
// RVA 0x2A040  EA 0x1E5DCC2A040  size 19
// name sub_1E5DCC2A040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC2A040(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r8

  v2 = a2[2];
  if ( a2[3] > 0xFu )
    a2 = (_QWORD *)*a2;
  return sub_1E5DCC2A7F0(a1, a2, v2);
}

