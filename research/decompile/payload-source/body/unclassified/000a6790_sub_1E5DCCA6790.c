// RVA 0xa6790  size 335 B  kind function
// class -
// symbol sub_1E5DCCA6790  category unclassified
// body is Hex-Rays output, unmodified: 000a6790.c
// RVA 0xA6790  EA 0x1E5DCCA6790  size 335
// name sub_1E5DCCA6790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA6790(__int64 a1, __int64 a2)
{
  sub_1E5DCC1EB30(a1, a2);
  sub_1E5DCC1EB30(a1 + 32, a2 + 32);
  sub_1E5DCC1EB30(a1 + 64, a2 + 64);
  *(_BYTE *)(a1 + 96) = *(_BYTE *)(a2 + 96);
  *(_BYTE *)(a1 + 97) = *(_BYTE *)(a2 + 97);
  *(_BYTE *)(a1 + 98) = *(_BYTE *)(a2 + 98);
  *(_BYTE *)(a1 + 99) = *(_BYTE *)(a2 + 99);
  *(_QWORD *)(a1 + 100) = *(_QWORD *)(a2 + 100);
  *(_QWORD *)(a1 + 108) = *(_QWORD *)(a2 + 108);
  *(_DWORD *)(a1 + 116) = *(_DWORD *)(a2 + 116);
  *(_DWORD *)(a1 + 120) = *(_DWORD *)(a2 + 120);
  *(_DWORD *)(a1 + 124) = *(_DWORD *)(a2 + 124);
  *(_BYTE *)(a1 + 128) = *(_BYTE *)(a2 + 128);
  qmemcpy((void *)(a1 + 132), (const void *)(a2 + 132), 0xB8u);
  sub_1E5DCCCE870(a1 + 320, a2 + 320);
  return a1;
}

