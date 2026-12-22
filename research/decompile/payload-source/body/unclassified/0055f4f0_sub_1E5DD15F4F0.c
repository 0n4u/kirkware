// RVA 0x55f4f0  size 77 B  kind function
// class -
// symbol sub_1E5DD15F4F0  category unclassified
// body is Hex-Rays output, unmodified: 0055f4f0.c
// RVA 0x55F4F0  EA 0x1E5DD15F4F0  size 77
// name sub_1E5DD15F4F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15F4F0(__int64 a1, int a2)
{
  int v2; // ecx
  __int64 result; // rax

  if ( (*(_BYTE *)(a1 + 640) & 4) == 0 )
    return 0;
  v2 = *(_DWORD *)(a1 + 652);
  if ( (a2 & 0xFFFF7FFE & v2) != (a2 & 0xFFFF7FFE) )
    return 4294957056LL;
  result = 0;
  if ( (a2 & 0x8001 | v2 & 0x8001) != (a2 & 0x8001) )
    return 4294957056LL;
  return result;
}

