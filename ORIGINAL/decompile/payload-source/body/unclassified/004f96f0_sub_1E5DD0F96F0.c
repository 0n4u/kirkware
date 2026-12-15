// RVA 0x4f96f0  size 55 B  kind function
// class -
// symbol sub_1E5DD0F96F0  category unclassified
// body is Hex-Rays output, unmodified: 004f96f0.c
// RVA 0x4F96F0  EA 0x1E5DD0F96F0  size 55
// name sub_1E5DD0F96F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F96F0(__int64 a1)
{
  __int64 result; // rax

  if ( a1 )
  {
    sub_1E5DD1033C0(a1 + 40);
    result = sub_1E5DD1016B0(a1, 344);
    *(_DWORD *)(a1 + 32) = 10000;
    *(_DWORD *)(a1 + 16) = -1;
  }
  return result;
}

