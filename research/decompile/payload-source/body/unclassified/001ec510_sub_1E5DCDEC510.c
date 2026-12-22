// RVA 0x1ec510  size 324 B  kind function
// class -
// symbol sub_1E5DCDEC510  category unclassified
// body is Hex-Rays output, unmodified: 001ec510.c
// RVA 0x1EC510  EA 0x1E5DCDEC510  size 324
// name sub_1E5DCDEC510
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDEC510(__int64 a1, __int64 a2)
{
  sub_1E5DCC1EB30(a1, a2);
  sub_1E5DCC1EB30(a1 + 32, a2 + 32);
  sub_1E5DCC1EB30(a1 + 64, a2 + 64);
  sub_1E5DCC1EB30(a1 + 96, a2 + 96);
  sub_1E5DCC1EB30(a1 + 128, a2 + 128);
  sub_1E5DCC1EB30(a1 + 160, a2 + 160);
  *(_DWORD *)(a1 + 192) = *(_DWORD *)(a2 + 192);
  *(_DWORD *)(a1 + 196) = *(_DWORD *)(a2 + 196);
  *(_BYTE *)(a1 + 200) = *(_BYTE *)(a2 + 200);
  *(_DWORD *)(a1 + 204) = *(_DWORD *)(a2 + 204);
  *(_DWORD *)(a1 + 208) = *(_DWORD *)(a2 + 208);
  *(_DWORD *)(a1 + 212) = *(_DWORD *)(a2 + 212);
  *(_BYTE *)(a1 + 216) = *(_BYTE *)(a2 + 216);
  *(_BYTE *)(a1 + 217) = *(_BYTE *)(a2 + 217);
  *(_BYTE *)(a1 + 218) = *(_BYTE *)(a2 + 218);
  *(_BYTE *)(a1 + 219) = *(_BYTE *)(a2 + 219);
  *(_QWORD *)(a1 + 220) = *(_QWORD *)(a2 + 220);
  *(_DWORD *)(a1 + 228) = *(_DWORD *)(a2 + 228);
  *(_DWORD *)(a1 + 232) = *(_DWORD *)(a2 + 232);
  *(_DWORD *)(a1 + 236) = *(_DWORD *)(a2 + 236);
  *(_DWORD *)(a1 + 240) = *(_DWORD *)(a2 + 240);
  *(_DWORD *)(a1 + 244) = *(_DWORD *)(a2 + 244);
  *(_BYTE *)(a1 + 248) = *(_BYTE *)(a2 + 248);
  return a1;
}

