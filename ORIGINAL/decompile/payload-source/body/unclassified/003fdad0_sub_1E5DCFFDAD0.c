// RVA 0x3fdad0  size 20 B  kind function
// class -
// symbol sub_1E5DCFFDAD0  category unclassified
// body is Hex-Rays output, unmodified: 003fdad0.c
// RVA 0x3FDAD0  EA 0x1E5DCFFDAD0  size 20
// name sub_1E5DCFFDAD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCFFDAD0(unsigned __int8 *a1, __int64 a2, unsigned __int64 a3)
{
  return (*a1 ^ (unsigned __int64)a1[a2 - 1]) % a3;
}

