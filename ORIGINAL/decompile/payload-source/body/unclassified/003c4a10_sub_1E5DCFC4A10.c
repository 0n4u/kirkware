// RVA 0x3c4a10  size 56 B  kind function
// class -
// symbol sub_1E5DCFC4A10  category unclassified
// body is Hex-Rays output, unmodified: 003c4a10.c
// RVA 0x3C4A10  EA 0x1E5DCFC4A10  size 56
// name sub_1E5DCFC4A10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC4A10(__int64 a1, unsigned __int8 *a2)
{
  int v2; // r8d

  *(_QWORD *)(a1 + 24) = a2;
  v2 = a2[9] | ((a2[8] | ((a2[7] | (a2[6] << 8)) << 8)) << 8);
  *(_DWORD *)(a1 + 44) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 40) = v2;
  return 0;
}

