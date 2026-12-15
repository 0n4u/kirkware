// RVA 0x4c0584  size 75 B  kind function
// class -
// symbol sub_1E5DD0C0584  category unclassified
// body is Hex-Rays output, unmodified: 004c0584.c
// RVA 0x4C0584  EA 0x1E5DD0C0584  size 75
// name sub_1E5DD0C0584
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C0584(
        ULONG_PTR a1,
        __int64 *a2,
        ULONG_PTR a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        unsigned __int8 a8)
{
  unsigned int v8; // ebx

  v8 = sub_1E5DD0C02D4(a1, a2, a3, a4, a5, a6, a7, a8);
  *(_DWORD *)(sub_1E5DD0BE3E4() + 120) = -2;
  return v8;
}

