// RVA 0x2e960  size 11 B  kind function
// class -
// symbol sub_1E5DCC2E960  category unclassified
// body is Hex-Rays output, unmodified: 0002e960.c
// RVA 0x2E960  EA 0x1E5DCC2E960  size 11
// name sub_1E5DCC2E960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC2E960(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)a2 = a3;
  *(_QWORD *)(a2 + 8) = a1;
  return a2;
}

