/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd07fe50
 * RVA: 0x47FE50
 * Ghidra symbol: llhttp_errno_name
 * Signature: undefined llhttp_errno_name(void)
 */

char * llhttp_errno_name(undefined4 param_1)

{
                    /* 0x47fe50  37  llhttp_errno_name */
  switch(param_1) {
  case 0:
    return "HPE_OK";
  case 1:
    return "HPE_INTERNAL";
  case 2:
    return "HPE_STRICT";
  case 3:
    return "HPE_LF_EXPECTED";
  case 4:
    return "HPE_UNEXPECTED_CONTENT_LENGTH";
  case 5:
    return "HPE_CLOSED_CONNECTION";
  case 6:
    return "HPE_INVALID_METHOD";
  case 7:
    return "HPE_INVALID_URL";
  case 8:
    return "HPE_INVALID_CONSTANT";
  case 9:
    return "HPE_INVALID_VERSION";
  case 10:
    return "HPE_INVALID_HEADER_TOKEN";
  case 0xb:
    return "HPE_INVALID_CONTENT_LENGTH";
  case 0xc:
    return "HPE_INVALID_CHUNK_SIZE";
  case 0xd:
    return "HPE_INVALID_STATUS";
  case 0xe:
    return "HPE_INVALID_EOF_STATE";
  case 0xf:
    return "HPE_INVALID_TRANSFER_ENCODING";
  case 0x10:
    return "HPE_CB_MESSAGE_BEGIN";
  case 0x11:
    return "HPE_CB_HEADERS_COMPLETE";
  case 0x12:
    return "HPE_CB_MESSAGE_COMPLETE";
  case 0x13:
    return "HPE_CB_CHUNK_HEADER";
  case 0x14:
    return "HPE_CB_CHUNK_COMPLETE";
  case 0x15:
    return "HPE_PAUSED";
  case 0x16:
    return "HPE_PAUSED_UPGRADE";
  case 0x17:
    return "HPE_PAUSED_H2_UPGRADE";
  case 0x18:
    return "HPE_USER";
  case 0x19:
    return "HPE_CR_EXPECTED";
  case 0x1a:
    return "HPE_CB_URL_COMPLETE";
  case 0x1b:
    return "HPE_CB_STATUS_COMPLETE";
  case 0x1c:
    return "HPE_CB_HEADER_FIELD_COMPLETE";
  case 0x1d:
    return "HPE_CB_HEADER_VALUE_COMPLETE";
  case 0x1e:
    return "HPE_UNEXPECTED_SPACE";
  case 0x1f:
    return "HPE_CB_RESET";
  case 0x20:
    return "HPE_CB_METHOD_COMPLETE";
  case 0x21:
    return "HPE_CB_VERSION_COMPLETE";
  case 0x22:
    return "HPE_CB_CHUNK_EXTENSION_NAME_COMPLETE";
  case 0x23:
    return "HPE_CB_CHUNK_EXTENSION_VALUE_COMPLETE";
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  }
}

