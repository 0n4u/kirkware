// RVA 0x23bce0  size 58 B  kind function
// class -
// symbol sub_1E5DCE3BCE0  category unclassified
// body is Hex-Rays output, unmodified: 0023bce0.c
// RVA 0x23BCE0  EA 0x1E5DCE3BCE0  size 58
// name sub_1E5DCE3BCE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE3BCE0(__int64 a1, char a2)
{
  __int64 result; // rax

  switch ( a2 )
  {
    case 1:
    case 2:
      result = 3;
      break;
    case 4:
    case 8:
      result = 4;
      break;
    case 5:
    case 10:
      result = 6;
      break;
    case 6:
    case 9:
      result = 5;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

