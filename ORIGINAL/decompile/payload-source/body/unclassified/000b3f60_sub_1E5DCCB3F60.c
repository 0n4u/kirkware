// RVA 0xb3f60  size 335 B  kind function
// class -
// symbol sub_1E5DCCB3F60  category unclassified
// body is Hex-Rays output, unmodified: 000b3f60.c
// RVA 0xB3F60  EA 0x1E5DCCB3F60  size 335
// name sub_1E5DCCB3F60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB3F60(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // r9

  sub_1E5DCC2A060((_QWORD *)a1, (_QWORD *)a2, a3, a4);
  sub_1E5DCC2A060((_QWORD *)(a1 + 32), (_QWORD *)(a2 + 32), v4, v5);
  sub_1E5DCC2A060((_QWORD *)(a1 + 64), (_QWORD *)(a2 + 64), v6, v7);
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
  sub_1E5DCCCE910(a1 + 320, a2 + 320);
  return a1;
}

