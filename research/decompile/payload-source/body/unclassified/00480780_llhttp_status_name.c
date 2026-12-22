// RVA 0x480780  size 2123 B  kind function
// class -
// symbol llhttp_status_name  category unclassified
// body is Hex-Rays output, unmodified: 00480780.c
// RVA 0x480780  EA 0x1E5DD080780  size 2123
// name llhttp_status_name
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const char *__fastcall llhttp_status_name(int a1, __int64 a2)
{
  __int64 v2; // rcx
  const char *result; // rax

  if ( a1 > 400 )
  {
    v2 = (unsigned int)(a1 - 401);
    switch ( (int)v2 )
    {
      case 0:
        result = "UNAUTHORIZED";
        break;
      case 1:
        result = "PAYMENT_REQUIRED";
        break;
      case 2:
        result = "FORBIDDEN";
        break;
      case 3:
        result = "NOT_FOUND";
        break;
      case 4:
        result = "METHOD_NOT_ALLOWED";
        break;
      case 5:
        result = "NOT_ACCEPTABLE";
        break;
      case 6:
        result = "PROXY_AUTHENTICATION_REQUIRED";
        break;
      case 7:
        result = "REQUEST_TIMEOUT";
        break;
      case 8:
        result = "CONFLICT";
        break;
      case 9:
        result = "GONE";
        break;
      case 10:
        result = "LENGTH_REQUIRED";
        break;
      case 11:
        result = "PRECONDITION_FAILED";
        break;
      case 12:
        result = "PAYLOAD_TOO_LARGE";
        break;
      case 13:
        result = "URI_TOO_LONG";
        break;
      case 14:
        result = "UNSUPPORTED_MEDIA_TYPE";
        break;
      case 15:
        result = "RANGE_NOT_SATISFIABLE";
        break;
      case 16:
        result = "EXPECTATION_FAILED";
        break;
      case 17:
        result = "IM_A_TEAPOT";
        break;
      case 18:
        result = "PAGE_EXPIRED";
        break;
      case 19:
        result = "ENHANCE_YOUR_CALM";
        break;
      case 20:
        result = "MISDIRECTED_REQUEST";
        break;
      case 21:
        result = "UNPROCESSABLE_ENTITY";
        break;
      case 22:
        result = "LOCKED";
        break;
      case 23:
        result = "FAILED_DEPENDENCY";
        break;
      case 24:
        result = "TOO_EARLY";
        break;
      case 25:
        result = "UPGRADE_REQUIRED";
        break;
      case 27:
        result = "PRECONDITION_REQUIRED";
        break;
      case 28:
        result = "TOO_MANY_REQUESTS";
        break;
      case 29:
        result = "REQUEST_HEADER_FIELDS_TOO_LARGE_UNOFFICIAL";
        break;
      case 30:
        result = "REQUEST_HEADER_FIELDS_TOO_LARGE";
        break;
      case 39:
        result = "LOGIN_TIMEOUT";
        break;
      case 43:
        result = "NO_RESPONSE";
        break;
      case 48:
        result = "RETRY_WITH";
        break;
      case 49:
        result = "BLOCKED_BY_PARENTAL_CONTROL";
        break;
      case 50:
        result = "UNAVAILABLE_FOR_LEGAL_REASONS";
        break;
      case 59:
        result = "CLIENT_CLOSED_LOAD_BALANCED_REQUEST";
        break;
      case 62:
        result = "INVALID_X_FORWARDED_FOR";
        break;
      case 93:
        result = "REQUEST_HEADER_TOO_LARGE";
        break;
      case 94:
        result = "SSL_CERTIFICATE_ERROR";
        break;
      case 95:
        result = "SSL_CERTIFICATE_REQUIRED";
        break;
      case 96:
        result = "HTTP_REQUEST_SENT_TO_HTTPS_PORT";
        break;
      case 97:
        result = "INVALID_TOKEN";
        break;
      case 98:
        result = "CLIENT_CLOSED_REQUEST";
        break;
      case 99:
        result = "INTERNAL_SERVER_ERROR";
        break;
      case 100:
        result = "NOT_IMPLEMENTED";
        break;
      case 101:
        result = "BAD_GATEWAY";
        break;
      case 102:
        result = "SERVICE_UNAVAILABLE";
        break;
      case 103:
        result = "GATEWAY_TIMEOUT";
        break;
      case 104:
        result = "HTTP_VERSION_NOT_SUPPORTED";
        break;
      case 105:
        result = "VARIANT_ALSO_NEGOTIATES";
        break;
      case 106:
        result = "INSUFFICIENT_STORAGE";
        break;
      case 107:
        result = "LOOP_DETECTED";
        break;
      case 108:
        result = "BANDWIDTH_LIMIT_EXCEEDED";
        break;
      case 109:
        result = "NOT_EXTENDED";
        break;
      case 110:
        result = "NETWORK_AUTHENTICATION_REQUIRED";
        break;
      case 119:
        result = "WEB_SERVER_UNKNOWN_ERROR";
        break;
      case 120:
        result = "WEB_SERVER_IS_DOWN";
        break;
      case 121:
        result = "CONNECTION_TIMEOUT";
        break;
      case 122:
        result = "ORIGIN_IS_UNREACHABLE";
        break;
      case 123:
        result = "TIMEOUT_OCCURED";
        break;
      case 124:
        result = "SSL_HANDSHAKE_FAILED";
        break;
      case 125:
        result = "INVALID_SSL_CERTIFICATE";
        break;
      case 126:
        result = "RAILGUN_ERROR";
        break;
      case 128:
        result = "SITE_IS_OVERLOADED";
        break;
      case 129:
        result = "SITE_IS_FROZEN";
        break;
      case 160:
        result = "IDENTITY_PROVIDER_AUTHENTICATION_ERROR";
        break;
      case 197:
        result = "NETWORK_READ_TIMEOUT";
        break;
      case 198:
        result = "NETWORK_CONNECT_TIMEOUT";
        break;
      default:
LABEL_104:
        sub_1E5DD0CEBC4(v2, a2);
    }
  }
  else
  {
    if ( a1 != 400 )
    {
      v2 = (unsigned int)(a1 - 100);
      switch ( (int)v2 )
      {
        case 0:
          return "CONTINUE";
        case 1:
          return "SWITCHING_PROTOCOLS";
        case 2:
          return "PROCESSING";
        case 3:
          return "EARLY_HINTS";
        case 10:
          return "RESPONSE_IS_STALE";
        case 11:
          return "REVALIDATION_FAILED";
        case 12:
          return "DISCONNECTED_OPERATION";
        case 13:
          return "HEURISTIC_EXPIRATION";
        case 99:
          return "MISCELLANEOUS_WARNING";
        case 100:
          return (const char *)&unk_1E5DD268BB8;
        case 101:
          return "CREATED";
        case 102:
          return "ACCEPTED";
        case 103:
          return "NON_AUTHORITATIVE_INFORMATION";
        case 104:
          return "NO_CONTENT";
        case 105:
          return "RESET_CONTENT";
        case 106:
          return "PARTIAL_CONTENT";
        case 107:
          return "MULTI_STATUS";
        case 108:
          return "ALREADY_REPORTED";
        case 114:
          return "TRANSFORMATION_APPLIED";
        case 126:
          return "IM_USED";
        case 199:
          return "MISCELLANEOUS_PERSISTENT_WARNING";
        case 200:
          return "MULTIPLE_CHOICES";
        case 201:
          return "MOVED_PERMANENTLY";
        case 202:
          return "FOUND";
        case 203:
          return "SEE_OTHER";
        case 204:
          return "NOT_MODIFIED";
        case 205:
          return "USE_PROXY";
        case 206:
          return "SWITCH_PROXY";
        case 207:
          return "TEMPORARY_REDIRECT";
        case 208:
          return "PERMANENT_REDIRECT";
        default:
          goto LABEL_104;
      }
    }
    return "BAD_REQUEST";
  }
  return result;
}

