// RVA 0x541590  size 71 B  kind function
// class -
// symbol sub_1E5DD141590  category unclassified
// body is Hex-Rays output, unmodified: 00541590.c
// RVA 0x541590  EA 0x1E5DD141590  size 71
// name sub_1E5DD141590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD141590(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( !*(_BYTE *)(a1 + 320) )
    return 0;
  LOBYTE(a2) = 2;
  result = sub_1E5DD142640(a1, a2, *(unsigned __int8 *)(a1 + 321));
  if ( (_DWORD)result != -26752 )
  {
    *(_BYTE *)(a1 + 320) = 0;
    if ( !(_DWORD)result )
      return *(unsigned int *)(a1 + 324);
  }
  return result;
}

