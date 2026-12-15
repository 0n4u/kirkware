// RVA 0x545ec0  size 53 B  kind function
// class -
// symbol sub_1E5DD145EC0  category unclassified
// body is Hex-Rays output, unmodified: 00545ec0.c
// RVA 0x545EC0  EA 0x1E5DD145EC0  size 53
// name sub_1E5DD145EC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD145EC0(__int64 a1)
{
  __int64 result; // rax

  switch ( *(_BYTE *)(a1 + 18) )
  {
    case 1:
    case 2:
    case 3:
    case 7:
      result = 1;
      break;
    case 4:
      result = 4;
      break;
    case 9:
    case 0xA:
      result = 2;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

