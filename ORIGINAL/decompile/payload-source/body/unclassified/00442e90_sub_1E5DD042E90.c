// RVA 0x442e90  size 40 B  kind function
// class -
// symbol sub_1E5DD042E90  category unclassified
// body is Hex-Rays output, unmodified: 00442e90.c
// RVA 0x442E90  EA 0x1E5DD042E90  size 40
// name sub_1E5DD042E90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD042E90(__int64 a1, __int64 a2)
{
  __int64 v2; // r8

  v2 = -1;
  do
    ++v2;
  while ( *(_BYTE *)(a1 + v2) );
  sub_1E5DD03EB70(a2, a1, v2, 0);
}

