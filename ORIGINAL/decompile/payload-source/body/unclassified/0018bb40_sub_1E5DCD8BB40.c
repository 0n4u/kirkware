// RVA 0x18bb40  size 91 B  kind function
// class -
// symbol sub_1E5DCD8BB40  category unclassified
// body is Hex-Rays output, unmodified: 0018bb40.c
// RVA 0x18BB40  EA 0x1E5DCD8BB40  size 91
// name sub_1E5DCD8BB40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD8BB40(__int64 a1, __int64 a2, __int64 a3)
{
  sub_1E5DCC0F400(a2, a3);
  sub_1E5DCC793D0((unsigned __int64 *)(a2 + 32), (__int64 *)(a3 + 32));
  *(_BYTE *)(a2 + 56) = *(_BYTE *)(a3 + 56);
  *(_BYTE *)(a2 + 57) = *(_BYTE *)(a3 + 57);
  return sub_1E5DCC0F400(a2 + 64, a3 + 64);
}

