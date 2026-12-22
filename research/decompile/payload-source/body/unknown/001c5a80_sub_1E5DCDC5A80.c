// RVA 0x1c5a80  size 89 B  kind function
// class -
// symbol sub_1E5DCDC5A80  category unknown
// body is Hex-Rays output, unmodified: 001c5a80.c
// RVA 0x1C5A80  EA 0x1E5DCDC5A80  size 89
// name sub_1E5DCDC5A80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC5A80(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  switch ( a2 )
  {
    case 0x1000u:
      return 662;
    case 0x2000u:
      return 663;
    case 0x4000u:
      return 664;
    case 0x8000u:
      return 665;
  }
  if ( a2 != 2048 )
    return a2;
  result = 662;
  if ( *(_BYTE *)(a1 + 89) )
    return 665;
  return result;
}

