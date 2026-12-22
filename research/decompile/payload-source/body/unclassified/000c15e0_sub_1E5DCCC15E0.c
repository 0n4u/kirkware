// RVA 0xc15e0  size 1098 B  kind function
// class -
// symbol sub_1E5DCCC15E0  category unclassified
// body is Hex-Rays output, unmodified: 000c15e0.c
// RVA 0xC15E0  EA 0x1E5DCCC15E0  size 1098
// name sub_1E5DCCC15E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC15E0(__int64 a1, __int64 a2)
{
  *(_DWORD *)a1 = *(_DWORD *)a2;
  qmemcpy((void *)(a1 + 4), (const void *)(a2 + 4), 0xCu);
  qmemcpy((void *)(a1 + 16), (const void *)(a2 + 16), 0x1Cu);
  sub_1E5DCC0F3D0(a1 + 48, a2 + 48);
  sub_1E5DCC0F3D0(a1 + 80, a2 + 80);
  sub_1E5DCC0F3D0(a1 + 112, a2 + 112);
  *(_BYTE *)(a1 + 144) = *(_BYTE *)(a2 + 144);
  qmemcpy((void *)(a1 + 148), (const void *)(a2 + 148), 0xCu);
  qmemcpy((void *)(a1 + 160), (const void *)(a2 + 160), 0x1Cu);
  qmemcpy((void *)(a1 + 188), (const void *)(a2 + 188), 0x69u);
  *(_DWORD *)(a1 + 296) = *(_DWORD *)(a2 + 296);
  *(_BYTE *)(a1 + 300) = *(_BYTE *)(a2 + 300);
  *(_BYTE *)(a1 + 301) = *(_BYTE *)(a2 + 301);
  *(_DWORD *)(a1 + 304) = *(_DWORD *)(a2 + 304);
  *(_BYTE *)(a1 + 308) = *(_BYTE *)(a2 + 308);
  *(_DWORD *)(a1 + 312) = *(_DWORD *)(a2 + 312);
  *(_DWORD *)(a1 + 316) = *(_DWORD *)(a2 + 316);
  *(_BYTE *)(a1 + 320) = *(_BYTE *)(a2 + 320);
  *(_DWORD *)(a1 + 324) = *(_DWORD *)(a2 + 324);
  *(_BYTE *)(a1 + 328) = *(_BYTE *)(a2 + 328);
  *(_DWORD *)(a1 + 332) = *(_DWORD *)(a2 + 332);
  sub_1E5DCC0F3D0(a1 + 336, a2 + 336);
  sub_1E5DCC0F3D0(a1 + 368, a2 + 368);
  *(_DWORD *)(a1 + 400) = *(_DWORD *)(a2 + 400);
  *(_DWORD *)(a1 + 404) = *(_DWORD *)(a2 + 404);
  *(_DWORD *)(a1 + 408) = *(_DWORD *)(a2 + 408);
  *(_DWORD *)(a1 + 412) = *(_DWORD *)(a2 + 412);
  return a1;
}

