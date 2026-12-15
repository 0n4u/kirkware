// RVA 0x2e9b0  size 25 B  kind function
// class -
// symbol sub_1E5DCC2E9B0  category unclassified
// body is Hex-Rays output, unmodified: 0002e9b0.c
// RVA 0x2E9B0  EA 0x1E5DCC2E9B0  size 25
// name sub_1E5DCC2E9B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCC2E9B0(__int64 a1, __int64 a2, int a3)
{
  return *(_QWORD *)(a1 + 8) == *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) && *(_DWORD *)a2 == a3;
}

