// RVA 0x47fe50  size 620 B  kind function
// class -
// symbol llhttp_errno_name  category unclassified
// body is Hex-Rays output, unmodified: 0047fe50.c
// RVA 0x47FE50  EA 0x1E5DD07FE50  size 620
// name llhttp_errno_name
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const char *__fastcall llhttp_errno_name(__int64 a1, __int64 a2)
{
  const char *result; // rax

  switch ( (int)a1 )
  {
    case 0:
      result = "HPE_OK";
      break;
    case 1:
      result = "HPE_INTERNAL";
      break;
    case 2:
      result = "HPE_STRICT";
      break;
    case 3:
      result = "HPE_LF_EXPECTED";
      break;
    case 4:
      result = "HPE_UNEXPECTED_CONTENT_LENGTH";
      break;
    case 5:
      result = "HPE_CLOSED_CONNECTION";
      break;
    case 6:
      result = "HPE_INVALID_METHOD";
      break;
    case 7:
      result = "HPE_INVALID_URL";
      break;
    case 8:
      result = "HPE_INVALID_CONSTANT";
      break;
    case 9:
      result = "HPE_INVALID_VERSION";
      break;
    case 10:
      result = "HPE_INVALID_HEADER_TOKEN";
      break;
    case 11:
      result = "HPE_INVALID_CONTENT_LENGTH";
      break;
    case 12:
      result = "HPE_INVALID_CHUNK_SIZE";
      break;
    case 13:
      result = "HPE_INVALID_STATUS";
      break;
    case 14:
      result = "HPE_INVALID_EOF_STATE";
      break;
    case 15:
      result = "HPE_INVALID_TRANSFER_ENCODING";
      break;
    case 16:
      result = "HPE_CB_MESSAGE_BEGIN";
      break;
    case 17:
      result = "HPE_CB_HEADERS_COMPLETE";
      break;
    case 18:
      result = "HPE_CB_MESSAGE_COMPLETE";
      break;
    case 19:
      result = "HPE_CB_CHUNK_HEADER";
      break;
    case 20:
      result = "HPE_CB_CHUNK_COMPLETE";
      break;
    case 21:
      result = "HPE_PAUSED";
      break;
    case 22:
      result = "HPE_PAUSED_UPGRADE";
      break;
    case 23:
      result = "HPE_PAUSED_H2_UPGRADE";
      break;
    case 24:
      result = "HPE_USER";
      break;
    case 25:
      result = "HPE_CR_EXPECTED";
      break;
    case 26:
      result = "HPE_CB_URL_COMPLETE";
      break;
    case 27:
      result = "HPE_CB_STATUS_COMPLETE";
      break;
    case 28:
      result = "HPE_CB_HEADER_FIELD_COMPLETE";
      break;
    case 29:
      result = "HPE_CB_HEADER_VALUE_COMPLETE";
      break;
    case 30:
      result = "HPE_UNEXPECTED_SPACE";
      break;
    case 31:
      result = "HPE_CB_RESET";
      break;
    case 32:
      result = "HPE_CB_METHOD_COMPLETE";
      break;
    case 33:
      result = "HPE_CB_VERSION_COMPLETE";
      break;
    case 34:
      result = "HPE_CB_CHUNK_EXTENSION_NAME_COMPLETE";
      break;
    case 35:
      result = "HPE_CB_CHUNK_EXTENSION_VALUE_COMPLETE";
      break;
    default:
      sub_1E5DD0CEBC4(a1, a2);
  }
  return result;
}

