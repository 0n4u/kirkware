// RVA 0xe6e90  size 41 B  kind function
// class -
// symbol sub_1E5DCCE6E90  category unclassified
// body is Hex-Rays output, unmodified: 000e6e90.c
// RVA 0xE6E90  EA 0x1E5DCCE6E90  size 41
// name sub_1E5DCCE6E90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE6E90(__int64 a1)
{
  *(_OWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 15;
  *(_BYTE *)(a1 + 8) = 0;
  *(_QWORD *)a1 = &cpr::Url::vtable;
  return a1;
}

