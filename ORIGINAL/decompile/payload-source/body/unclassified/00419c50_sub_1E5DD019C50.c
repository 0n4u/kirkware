// RVA 0x419c50  size 106 B  kind function
// class -
// symbol sub_1E5DD019C50  category unclassified
// body is Hex-Rays output, unmodified: 00419c50.c
// RVA 0x419C50  EA 0x1E5DD019C50  size 106
// name sub_1E5DD019C50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD019C50(int a1)
{
  __int64 result; // rax

  if ( a1 == -100 )
    return 0;
  switch ( a1 )
  {
    case -99:
      result = 28;
      break;
    case -98:
      result = 7;
      break;
    case 0:
    case 4:
      result = 71;
      break;
    case 1:
      result = 68;
      break;
    case 2:
      result = 69;
      break;
    case 3:
      result = 70;
      break;
    case 5:
      result = 72;
      break;
    case 6:
      result = 73;
      break;
    case 7:
      result = 74;
      break;
    default:
      result = 42;
      break;
  }
  return result;
}

