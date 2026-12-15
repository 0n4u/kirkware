// RVA 0x4aba0  size 159 B  kind function
// class -
// symbol sub_1E5DCC4ABA0  category unknown
// body is Hex-Rays output, unmodified: 0004aba0.c
// RVA 0x4ABA0  EA 0x1E5DCC4ABA0  size 159
// name sub_1E5DCC4ABA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const char *__fastcall sub_1E5DCC4ABA0(int a1)
{
  const char *result; // rax

  switch ( a1 )
  {
    case 0:
      result = "<uninitialized>";
      break;
    case 1:
      result = "true literal";
      break;
    case 2:
      result = "false literal";
      break;
    case 3:
      result = "null literal";
      break;
    case 4:
      result = "string literal";
      break;
    case 5:
    case 6:
    case 7:
      result = "number literal";
      break;
    case 8:
      result = "'['";
      break;
    case 9:
      result = "'{'";
      break;
    case 10:
      result = "']'";
      break;
    case 11:
      result = "'}'";
      break;
    case 12:
      result = "':'";
      break;
    case 13:
      result = "','";
      break;
    case 14:
      result = "<parse error>";
      break;
    case 15:
      result = "end of input";
      break;
    case 16:
      result = "'[', '{', or a literal";
      break;
    default:
      result = "unknown token";
      break;
  }
  return result;
}

