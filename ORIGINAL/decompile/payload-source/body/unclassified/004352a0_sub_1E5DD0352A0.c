// RVA 0x4352a0  size 53 B  kind function
// class -
// symbol sub_1E5DD0352A0  category unclassified
// body is Hex-Rays output, unmodified: 004352a0.c
// RVA 0x4352A0  EA 0x1E5DD0352A0  size 53
// name sub_1E5DD0352A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0352A0(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)(a2 + 16);
  *(_BYTE *)(a1 + 485) = 1;
  *(_BYTE *)(v2 + 80) = 0;
  *(_QWORD *)(v2 + 40) = 0;
  sub_1E5DCFE85A0((_QWORD *)(v2 + 48), 4096);
  *(_BYTE *)(v2 + 98) = 0;
  return 0;
}

