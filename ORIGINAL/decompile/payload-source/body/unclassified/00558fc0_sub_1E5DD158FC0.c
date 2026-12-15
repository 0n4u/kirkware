// RVA 0x558fc0  size 279 B  kind function
// class -
// symbol sub_1E5DD158FC0  category unclassified
// body is Hex-Rays output, unmodified: 00558fc0.c
// RVA 0x558FC0  EA 0x1E5DD158FC0  size 279
// name sub_1E5DD158FC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const char *__fastcall sub_1E5DD158FC0(int a1)
{
  const char *result; // rax

  switch ( a1 )
  {
    case 0:
      result = "MBEDTLS_SSL_HELLO_REQUEST";
      break;
    case 1:
      result = "MBEDTLS_SSL_CLIENT_HELLO";
      break;
    case 2:
      result = "MBEDTLS_SSL_SERVER_HELLO";
      break;
    case 3:
      result = "MBEDTLS_SSL_SERVER_CERTIFICATE";
      break;
    case 4:
      result = "MBEDTLS_SSL_SERVER_KEY_EXCHANGE";
      break;
    case 5:
      result = "MBEDTLS_SSL_CERTIFICATE_REQUEST";
      break;
    case 6:
      result = "MBEDTLS_SSL_SERVER_HELLO_DONE";
      break;
    case 7:
      result = "MBEDTLS_SSL_CLIENT_CERTIFICATE";
      break;
    case 8:
      result = "MBEDTLS_SSL_CLIENT_KEY_EXCHANGE";
      break;
    case 9:
      result = "MBEDTLS_SSL_CERTIFICATE_VERIFY";
      break;
    case 10:
      result = "MBEDTLS_SSL_CLIENT_CHANGE_CIPHER_SPEC";
      break;
    case 11:
      result = "MBEDTLS_SSL_CLIENT_FINISHED";
      break;
    case 12:
      result = "MBEDTLS_SSL_SERVER_CHANGE_CIPHER_SPEC";
      break;
    case 13:
      result = "MBEDTLS_SSL_SERVER_FINISHED";
      break;
    case 14:
      result = "MBEDTLS_SSL_FLUSH_BUFFERS";
      break;
    case 15:
      result = "MBEDTLS_SSL_HANDSHAKE_WRAPUP";
      break;
    case 16:
      result = "MBEDTLS_SSL_NEW_SESSION_TICKET";
      break;
    case 17:
      result = "MBEDTLS_SSL_SERVER_HELLO_VERIFY_REQUEST_SENT";
      break;
    case 18:
      result = "MBEDTLS_SSL_HELLO_RETRY_REQUEST";
      break;
    case 19:
      result = "MBEDTLS_SSL_ENCRYPTED_EXTENSIONS";
      break;
    case 20:
      result = "MBEDTLS_SSL_END_OF_EARLY_DATA";
      break;
    case 21:
      result = "MBEDTLS_SSL_CLIENT_CERTIFICATE_VERIFY";
      break;
    case 22:
      result = "MBEDTLS_SSL_CLIENT_CCS_AFTER_SERVER_FINISHED";
      break;
    case 23:
      result = "MBEDTLS_SSL_CLIENT_CCS_BEFORE_2ND_CLIENT_HELLO";
      break;
    case 24:
      result = "MBEDTLS_SSL_SERVER_CCS_AFTER_SERVER_HELLO";
      break;
    case 25:
      result = "MBEDTLS_SSL_CLIENT_CCS_AFTER_CLIENT_HELLO";
      break;
    case 26:
      result = "MBEDTLS_SSL_SERVER_CCS_AFTER_HELLO_RETRY_REQUEST";
      break;
    case 27:
      result = "MBEDTLS_SSL_HANDSHAKE_OVER";
      break;
    case 28:
      result = "MBEDTLS_SSL_TLS1_3_NEW_SESSION_TICKET";
      break;
    case 29:
      result = "MBEDTLS_SSL_TLS1_3_NEW_SESSION_TICKET_FLUSH";
      break;
    default:
      result = "UNKNOWN_VALUE";
      break;
  }
  return result;
}

