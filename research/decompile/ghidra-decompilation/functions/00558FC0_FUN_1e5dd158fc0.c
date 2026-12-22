/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd158fc0
 * RVA: 0x558FC0
 * Ghidra symbol: FUN_1e5dd158fc0
 * Signature: undefined FUN_1e5dd158fc0(void)
 */

char * FUN_1e5dd158fc0(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "MBEDTLS_SSL_HELLO_REQUEST";
  case 1:
    return "MBEDTLS_SSL_CLIENT_HELLO";
  case 2:
    return "MBEDTLS_SSL_SERVER_HELLO";
  case 3:
    return "MBEDTLS_SSL_SERVER_CERTIFICATE";
  case 4:
    return "MBEDTLS_SSL_SERVER_KEY_EXCHANGE";
  case 5:
    return "MBEDTLS_SSL_CERTIFICATE_REQUEST";
  case 6:
    return "MBEDTLS_SSL_SERVER_HELLO_DONE";
  case 7:
    return "MBEDTLS_SSL_CLIENT_CERTIFICATE";
  case 8:
    return "MBEDTLS_SSL_CLIENT_KEY_EXCHANGE";
  case 9:
    return "MBEDTLS_SSL_CERTIFICATE_VERIFY";
  case 10:
    return "MBEDTLS_SSL_CLIENT_CHANGE_CIPHER_SPEC";
  case 0xb:
    return "MBEDTLS_SSL_CLIENT_FINISHED";
  case 0xc:
    return "MBEDTLS_SSL_SERVER_CHANGE_CIPHER_SPEC";
  case 0xd:
    return "MBEDTLS_SSL_SERVER_FINISHED";
  case 0xe:
    return "MBEDTLS_SSL_FLUSH_BUFFERS";
  case 0xf:
    return "MBEDTLS_SSL_HANDSHAKE_WRAPUP";
  case 0x10:
    return "MBEDTLS_SSL_NEW_SESSION_TICKET";
  case 0x11:
    return "MBEDTLS_SSL_SERVER_HELLO_VERIFY_REQUEST_SENT";
  case 0x12:
    return "MBEDTLS_SSL_HELLO_RETRY_REQUEST";
  case 0x13:
    return "MBEDTLS_SSL_ENCRYPTED_EXTENSIONS";
  case 0x14:
    return "MBEDTLS_SSL_END_OF_EARLY_DATA";
  case 0x15:
    return "MBEDTLS_SSL_CLIENT_CERTIFICATE_VERIFY";
  case 0x16:
    return "MBEDTLS_SSL_CLIENT_CCS_AFTER_SERVER_FINISHED";
  case 0x17:
    return "MBEDTLS_SSL_CLIENT_CCS_BEFORE_2ND_CLIENT_HELLO";
  case 0x18:
    return "MBEDTLS_SSL_SERVER_CCS_AFTER_SERVER_HELLO";
  case 0x19:
    return "MBEDTLS_SSL_CLIENT_CCS_AFTER_CLIENT_HELLO";
  case 0x1a:
    return "MBEDTLS_SSL_SERVER_CCS_AFTER_HELLO_RETRY_REQUEST";
  case 0x1b:
    return "MBEDTLS_SSL_HANDSHAKE_OVER";
  case 0x1c:
    return "MBEDTLS_SSL_TLS1_3_NEW_SESSION_TICKET";
  case 0x1d:
    return "MBEDTLS_SSL_TLS1_3_NEW_SESSION_TICKET_FLUSH";
  default:
    return "UNKNOWN_VALUE";
  }
}

