// RVA 0x545dd0  size 42 B  kind function
// class -
// symbol sub_1E5DD145DD0  category unclassified
// body is Hex-Rays output, unmodified: 00545dd0.c
// RVA 0x545DD0  EA 0x1E5DD145DD0  size 42
// name sub_1E5DD145DD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD145DD0(__int64 a1)
{
  __int64 result; // rax

  switch ( *(_BYTE *)(a1 + 18) )
  {
    case 3:
    case 4:
    case 8:
    case 9:
    case 0xA:
    case 0xB:
      result = 1;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

