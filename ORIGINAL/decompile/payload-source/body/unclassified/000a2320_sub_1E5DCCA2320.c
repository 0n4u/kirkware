// RVA 0xa2320  size 664 B  kind function
// class -
// symbol sub_1E5DCCA2320  category unclassified
// body is Hex-Rays output, unmodified: 000a2320.c
// RVA 0xA2320  EA 0x1E5DCCA2320  size 664
// name sub_1E5DCCA2320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA2320(__int64 a1, __int64 a2)
{
  sub_1E5DCC0F3D0(a1, a2);
  sub_1E5DCC0F3D0(a1 + 32, a2 + 32);
  *(_BYTE *)(a1 + 64) = *(_BYTE *)(a2 + 64);
  sub_1E5DCC0F3D0(a1 + 72, a2 + 72);
  sub_1E5DCC0F3D0(a1 + 104, a2 + 104);
  sub_1E5DCC852B0((_QWORD *)(a1 + 136), (__int64 *)(a2 + 136));
  *(_BYTE *)(a1 + 160) = *(_BYTE *)(a2 + 160);
  *(_DWORD *)(a1 + 164) = *(_DWORD *)(a2 + 164);
  *(_DWORD *)(a1 + 168) = *(_DWORD *)(a2 + 168);
  *(_DWORD *)(a1 + 172) = *(_DWORD *)(a2 + 172);
  *(_DWORD *)(a1 + 176) = *(_DWORD *)(a2 + 176);
  *(_DWORD *)(a1 + 180) = *(_DWORD *)(a2 + 180);
  *(_DWORD *)(a1 + 184) = *(_DWORD *)(a2 + 184);
  *(_DWORD *)(a1 + 188) = *(_DWORD *)(a2 + 188);
  *(_DWORD *)(a1 + 192) = *(_DWORD *)(a2 + 192);
  *(_DWORD *)(a1 + 196) = *(_DWORD *)(a2 + 196);
  *(_DWORD *)(a1 + 200) = *(_DWORD *)(a2 + 200);
  qmemcpy((void *)(a1 + 204), (const void *)(a2 + 204), 0x20u);
  sub_1E5DCC0F3D0(a1 + 240, a2 + 240);
  return a1;
}

