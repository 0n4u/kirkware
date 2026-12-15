// RVA 0x4801d0  size 796 B  kind function
// class -
// symbol llhttp_method_name  category unclassified
// body is Hex-Rays output, unmodified: 004801d0.c
// RVA 0x4801D0  EA 0x1E5DD0801D0  size 796
// name llhttp_method_name
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const char *__fastcall llhttp_method_name(__int64 a1, __int64 a2)
{
  const char *result; // rax

  switch ( (int)a1 )
  {
    case 0:
      result = "DELETE";
      break;
    case 1:
      result = "GET";
      break;
    case 2:
      result = "HEAD";
      break;
    case 3:
      result = "POST";
      break;
    case 4:
      result = "PUT";
      break;
    case 5:
      result = "CONNECT";
      break;
    case 6:
      result = "OPTIONS";
      break;
    case 7:
      result = "TRACE";
      break;
    case 8:
      result = "COPY";
      break;
    case 9:
      result = "LOCK";
      break;
    case 10:
      result = "MKCOL";
      break;
    case 11:
      result = "MOVE";
      break;
    case 12:
      result = "PROPFIND";
      break;
    case 13:
      result = "PROPPATCH";
      break;
    case 14:
      result = "SEARCH";
      break;
    case 15:
      result = "UNLOCK";
      break;
    case 16:
      result = "BIND";
      break;
    case 17:
      result = "REBIND";
      break;
    case 18:
      result = "UNBIND";
      break;
    case 19:
      result = "ACL";
      break;
    case 20:
      result = "REPORT";
      break;
    case 21:
      result = "MKACTIVITY";
      break;
    case 22:
      result = "CHECKOUT";
      break;
    case 23:
      result = "MERGE";
      break;
    case 24:
      result = "M-SEARCH";
      break;
    case 25:
      result = "NOTIFY";
      break;
    case 26:
      result = "SUBSCRIBE";
      break;
    case 27:
      result = "UNSUBSCRIBE";
      break;
    case 28:
      result = "PATCH";
      break;
    case 29:
      result = "PURGE";
      break;
    case 30:
      result = "MKCALENDAR";
      break;
    case 31:
      result = "LINK";
      break;
    case 32:
      result = "UNLINK";
      break;
    case 33:
      result = "SOURCE";
      break;
    case 34:
      result = "PRI";
      break;
    case 35:
      result = "DESCRIBE";
      break;
    case 36:
      result = "ANNOUNCE";
      break;
    case 37:
      result = "SETUP";
      break;
    case 38:
      result = "PLAY";
      break;
    case 39:
      result = "PAUSE";
      break;
    case 40:
      result = "TEARDOWN";
      break;
    case 41:
      result = "GET_PARAMETER";
      break;
    case 42:
      result = "SET_PARAMETER";
      break;
    case 43:
      result = "REDIRECT";
      break;
    case 44:
      result = "RECORD";
      break;
    case 45:
      result = "FLUSH";
      break;
    case 46:
      result = "QUERY";
      break;
    default:
      sub_1E5DD0CEBC4(a1, a2);
  }
  return result;
}

