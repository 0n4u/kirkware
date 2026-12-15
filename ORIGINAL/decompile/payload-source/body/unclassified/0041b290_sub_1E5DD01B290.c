// RVA 0x41b290  size 67 B  kind function
// class -
// symbol sub_1E5DD01B290  category unclassified
// body is Hex-Rays output, unmodified: 0041b290.c
// RVA 0x41B290  EA 0x1E5DD01B290  size 67
// name sub_1E5DD01B290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD01B290(char a1)
{
  char result; // al

  if ( (unsigned __int8)(a1 - 48) <= 9u || (unsigned __int8)(a1 - 97) <= 0x19u || (unsigned __int8)(a1 - 65) <= 0x19u )
    return 1;
  switch ( a1 )
  {
    case '!':
    case '$':
    case '%':
    case '&':
    case '\'':
    case '(':
    case ')':
    case '*':
    case '+':
    case ',':
    case '-':
    case '.':
    case '/':
    case ':':
    case '=':
    case '@':
    case '_':
    case '~':
      return 1;
    default:
      result = 0;
      break;
  }
  return result;
}

