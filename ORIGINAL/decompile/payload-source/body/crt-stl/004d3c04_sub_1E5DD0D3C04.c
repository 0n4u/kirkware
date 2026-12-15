// RVA 0x4d3c04  size 39 B  kind function
// class -
// symbol sub_1E5DD0D3C04  category crt-stl
// body is Hex-Rays output, unmodified: 004d3c04.c
// RVA 0x4D3C04  EA 0x1E5DD0D3C04  size 39
// name sub_1E5DD0D3C04
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D3C04(__int64 a1)
{
  __int64 v1; // rcx

  if ( a1 )
    return *(unsigned int *)(a1 + 24);
  *(_DWORD *)sub_1E5DD0C5C70() = 22;
  sub_1E5DD0C1FD4(v1);
  return 0xFFFFFFFFLL;
}

