// RVA 0x4c0d84  size 48 B  kind function
// class -
// symbol sub_1E5DD0C0D84  category unclassified
// body is Hex-Rays output, unmodified: 004c0d84.c
// RVA 0x4C0D84  EA 0x1E5DD0C0D84  size 48
// name sub_1E5DD0C0D84
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C0D84(__int64 *a1, __int64 a2, int a3, _DWORD *a4)
{
  unsigned int v5; // ebx

  v5 = sub_1E5DD0C0CEC(a1, a2, a4);
  if ( !v5 )
    *(_DWORD *)(sub_1E5DD0BE3E4() + 120) = a3;
  return v5;
}

