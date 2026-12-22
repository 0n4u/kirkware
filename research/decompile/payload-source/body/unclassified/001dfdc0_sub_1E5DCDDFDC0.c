// RVA 0x1dfdc0  size 18 B  kind function
// class -
// symbol sub_1E5DCDDFDC0  category unclassified
// body is Hex-Rays output, unmodified: 001dfdc0.c
// RVA 0x1DFDC0  EA 0x1E5DCDDFDC0  size 18
// name sub_1E5DCDDFDC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDDFDC0(__int64 a1)
{
  *(_DWORD *)(a1 + 24) &= ~0x1000u;
  *(_DWORD *)(a1 + 24) |= 0x2000u;
  return a1;
}

