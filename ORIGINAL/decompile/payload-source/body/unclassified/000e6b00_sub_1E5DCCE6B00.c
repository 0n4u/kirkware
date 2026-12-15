// RVA 0xe6b00  size 20 B  kind function
// class -
// symbol sub_1E5DCCE6B00  category unclassified
// body is Hex-Rays output, unmodified: 000e6b00.c
// RVA 0xE6B00  EA 0x1E5DCCE6B00  size 20
// name sub_1E5DCCE6B00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE6B00(__int64 a1, char a2)
{
  *(_BYTE *)a1 = a2;
  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  return a1;
}

