// RVA 0x564490  size 86 B  kind function
// class -
// symbol sub_1E5DD164490  category unclassified
// body is Hex-Rays output, unmodified: 00564490.c
// RVA 0x564490  EA 0x1E5DD164490  size 86
// name sub_1E5DD164490
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const char *__fastcall sub_1E5DD164490(int a1)
{
  const char *result; // rax

  switch ( a1 )
  {
    case 3:
      result = (const char *)&unk_1E5DD205530;
      break;
    case 4:
      result = "RIPEMD160";
      break;
    case 5:
      result = "SHA1";
      break;
    case 8:
      result = "SHA224";
      break;
    case 9:
      result = "SHA256";
      break;
    case 10:
      result = "SHA384";
      break;
    case 11:
      result = "SHA512";
      break;
    default:
      result = nullptr;
      break;
  }
  return result;
}

