// RVA 0xea000  size 477 B  kind function
// class -
// symbol sub_1E5DCCEA000  category unclassified
// body is Hex-Rays output, unmodified: 000ea000.c
// RVA 0xEA000  EA 0x1E5DCCEA000  size 477
// name sub_1E5DCCEA000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCEA000(__int64 a1, __int64 a2)
{
  sub_1E5DCD026A0(a1, a2);
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 16);
  sub_1E5DCC1EB30(a1 + 24, a2 + 24);
  sub_1E5DCD028A0(a1 + 56, a2 + 56);
  sub_1E5DCC1EB30(a1 + 80, a2 + 80);
  *(_QWORD *)(a1 + 112) = *(_QWORD *)(a2 + 112);
  *(_BYTE *)(a1 + 120) = *(_BYTE *)(a2 + 120);
  sub_1E5DCD02A20(a1 + 128, a2 + 128);
  *(_DWORD *)(a1 + 152) = *(_DWORD *)(a2 + 152);
  sub_1E5DCC1EB30(a1 + 160, a2 + 160);
  sub_1E5DCC1EB30(a1 + 192, a2 + 192);
  sub_1E5DCC1EB30(a1 + 224, a2 + 224);
  sub_1E5DCC1EB30(a1 + 256, a2 + 256);
  *(_QWORD *)(a1 + 288) = *(_QWORD *)(a2 + 288);
  *(_QWORD *)(a1 + 296) = *(_QWORD *)(a2 + 296);
  *(_DWORD *)(a1 + 304) = *(_DWORD *)(a2 + 304);
  return a1;
}

