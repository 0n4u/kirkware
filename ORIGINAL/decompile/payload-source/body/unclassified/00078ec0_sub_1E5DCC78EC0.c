// RVA 0x78ec0  size 19 B  kind function
// class -
// symbol sub_1E5DCC78EC0  category unclassified
// body is Hex-Rays output, unmodified: 00078ec0.c
// RVA 0x78EC0  EA 0x1E5DCC78EC0  size 19
// name sub_1E5DCC78EC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC78EC0(__int64 a1, _BYTE *a2)
{
  *(_BYTE *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 88) = *a2;
  return a1;
}

