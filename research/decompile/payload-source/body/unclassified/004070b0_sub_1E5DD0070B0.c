// RVA 0x4070b0  size 48 B  kind function
// class -
// symbol sub_1E5DD0070B0  category unclassified
// body is Hex-Rays output, unmodified: 004070b0.c
// RVA 0x4070B0  EA 0x1E5DD0070B0  size 48
// name sub_1E5DD0070B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0070B0(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 2828) | 0x40;
  if ( a2 < 0 )
    v2 = *(_DWORD *)(a1 + 2828) & 0xFFFFFFBF;
  result = 0;
  *(_DWORD *)(a1 + 2828) = v2;
  if ( a2 < 0 )
    a2 = 0;
  *(_QWORD *)(a1 + 2760) = a2;
  return result;
}

