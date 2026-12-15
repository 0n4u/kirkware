// RVA 0x4d3884  size 90 B  kind function
// class -
// symbol sub_1E5DD0D3884  category crt-stl
// body is Hex-Rays output, unmodified: 004d3884.c
// RVA 0x4D3884  EA 0x1E5DD0D3884  size 90
// name sub_1E5DD0D3884
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD0D3884(int a1)
{
  return !(a1 % 4) && a1 != 100 * (a1 / 100) || a1 + 1900 == 400 * ((a1 + 1900) / 400);
}

