// RVA 0x4ec548  size 106 B  kind function
// class -
// symbol sub_1E5DD0EC548  category crt-stl
// body is Hex-Rays output, unmodified: 004ec548.c
// RVA 0x4EC548  EA 0x1E5DD0EC548  size 106
// name sub_1E5DD0EC548
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EC548(_WORD *a1)
{
  unsigned int v2; // ebx
  _WORD v4[12]; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  if ( !(unsigned int)sub_1E5DD0E2A08((__int64)a1, 0x59u, (__int64)v4, 9u) )
    return 0;
  LOBYTE(v2) = (unsigned int)sub_1E5DD0D43E0(v4, a1, 9) == 0;
  return v2;
}

