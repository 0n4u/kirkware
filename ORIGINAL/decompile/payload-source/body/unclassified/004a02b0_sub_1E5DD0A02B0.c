// RVA 0x4a02b0  size 23 B  kind function
// class -
// symbol sub_1E5DD0A02B0  category unclassified
// body is Hex-Rays output, unmodified: 004a02b0.c
// RVA 0x4A02B0  EA 0x1E5DD0A02B0  size 23
// name sub_1E5DD0A02B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A02B0(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 72) = -1;
  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 76) = 0;
  *(_DWORD *)a1 = a2;
  return 0;
}

