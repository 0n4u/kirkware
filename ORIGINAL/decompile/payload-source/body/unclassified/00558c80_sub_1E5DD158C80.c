// RVA 0x558c80  size 198 B  kind function
// class -
// symbol sub_1E5DD158C80  category unclassified
// body is Hex-Rays output, unmodified: 00558c80.c
// RVA 0x558C80  EA 0x1E5DD158C80  size 198
// name sub_1E5DD158C80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const char *__fastcall sub_1E5DD158C80(__int16 a1)
{
  const char *result; // rax

  switch ( a1 )
  {
    case 18:
      result = "secp192k1";
      break;
    case 19:
      result = "secp192r1";
      break;
    case 20:
      result = "secp224k1";
      break;
    case 21:
      result = "secp224r1";
      break;
    case 22:
      result = "secp256k1";
      break;
    case 23:
      result = "secp256r1";
      break;
    case 24:
      result = "secp384r1";
      break;
    case 25:
      result = "secp521r1";
      break;
    case 26:
      result = "bp256r1";
      break;
    case 27:
      result = "bp384r1";
      break;
    case 28:
      result = "bp512r1";
      break;
    case 29:
      result = "x25519";
      break;
    case 30:
      result = "x448";
      break;
    case 256:
      result = "ffdhe2048";
      break;
    case 257:
      result = "ffdhe3072";
      break;
    case 258:
      result = "ffdhe4096";
      break;
    case 259:
      result = "ffdhe6144";
      break;
    case 260:
      result = "ffdhe8192";
      break;
    default:
      result = "UNKNOWN";
      break;
  }
  return result;
}

