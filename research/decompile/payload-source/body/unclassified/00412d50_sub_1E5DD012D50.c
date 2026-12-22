// RVA 0x412d50  size 295 B  kind function
// class -
// symbol sub_1E5DD012D50  category unclassified
// body is Hex-Rays output, unmodified: 00412d50.c
// RVA 0x412D50  EA 0x1E5DD012D50  size 295
// name sub_1E5DD012D50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const char *__fastcall sub_1E5DD012D50(int a1)
{
  const char *result; // rax

  switch ( a1 )
  {
    case 0:
      result = "No error";
      break;
    case 1:
      result = "An invalid CURLU pointer was passed as argument";
      break;
    case 2:
      result = "An invalid 'part' argument was passed as argument";
      break;
    case 3:
      result = "Malformed input to a URL function";
      break;
    case 4:
      result = "Port number was not a decimal number between 0 and 65535";
      break;
    case 5:
      result = "Unsupported URL scheme";
      break;
    case 6:
      result = "URL decode error, most likely because of rubbish in the input";
      break;
    case 7:
      result = "A memory function failed";
      break;
    case 8:
      result = "Credentials was passed in the URL when prohibited";
      break;
    case 9:
      result = "An unknown part ID was passed to a URL API function";
      break;
    case 10:
      result = "No scheme part in the URL";
      break;
    case 11:
      result = "No user part in the URL";
      break;
    case 12:
      result = "No password part in the URL";
      break;
    case 13:
      result = "No options part in the URL";
      break;
    case 14:
      result = "No host part in the URL";
      break;
    case 15:
      result = "No port part in the URL";
      break;
    case 16:
      result = "No query part in the URL";
      break;
    case 17:
      result = "No fragment part in the URL";
      break;
    case 18:
      result = "No zoneid part in the URL";
      break;
    case 19:
      result = "Bad file:// URL";
      break;
    case 20:
      result = "Bad fragment";
      break;
    case 21:
      result = "Bad hostname";
      break;
    case 22:
      result = "Bad IPv6 address";
      break;
    case 23:
      result = "Bad login part";
      break;
    case 24:
      result = "Bad password";
      break;
    case 25:
      result = "Bad path";
      break;
    case 26:
      result = "Bad query";
      break;
    case 27:
      result = "Bad scheme";
      break;
    case 28:
      result = "Unsupported number of slashes following scheme";
      break;
    case 29:
      result = "Bad user";
      break;
    case 30:
      result = "libcurl lacks IDN support";
      break;
    case 31:
      result = "A value or data field is larger than allowed";
      break;
    default:
      result = "CURLUcode unknown";
      break;
  }
  return result;
}

