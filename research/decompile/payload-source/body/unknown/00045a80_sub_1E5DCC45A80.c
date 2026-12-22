// RVA 0x45a80  size 91 B  kind function
// class -
// symbol sub_1E5DCC45A80  category unknown
// body is Hex-Rays output, unmodified: 00045a80.c
// RVA 0x45A80  EA 0x1E5DCC45A80  size 91
// name sub_1E5DCC45A80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const char *__fastcall sub_1E5DCC45A80(_BYTE *a1)
{
  const char *result; // rax

  switch ( *a1 )
  {
    case 0:
      result = "null";
      break;
    case 1:
      result = "object";
      break;
    case 2:
      result = "array";
      break;
    case 3:
      result = "string";
      break;
    case 4:
      result = "boolean";
      break;
    case 8:
      result = "binary";
      break;
    case 9:
      result = "discarded";
      break;
    default:
      result = "number";
      break;
  }
  return result;
}

