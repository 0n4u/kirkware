/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd080780
 * RVA: 0x480780
 * Ghidra symbol: llhttp_status_name
 * Signature: undefined llhttp_status_name(void)
 */

char * llhttp_status_name(int param_1)

{
                    /* 0x480780  69  llhttp_status_name */
  if (param_1 < 0x191) {
    if (param_1 == 400) {
      return "BAD_REQUEST";
    }
    switch(param_1) {
    case 100:
      return "CONTINUE";
    case 0x65:
      return "SWITCHING_PROTOCOLS";
    case 0x66:
      return "PROCESSING";
    case 0x67:
      return "EARLY_HINTS";
    case 0x6e:
      return "RESPONSE_IS_STALE";
    case 0x6f:
      return "REVALIDATION_FAILED";
    case 0x70:
      return "DISCONNECTED_OPERATION";
    case 0x71:
      return "HEURISTIC_EXPIRATION";
    case 199:
      return "MISCELLANEOUS_WARNING";
    case 200:
      return "OK";
    case 0xc9:
      return "CREATED";
    case 0xca:
      return "ACCEPTED";
    case 0xcb:
      return "NON_AUTHORITATIVE_INFORMATION";
    case 0xcc:
      return "NO_CONTENT";
    case 0xcd:
      return "RESET_CONTENT";
    case 0xce:
      return "PARTIAL_CONTENT";
    case 0xcf:
      return "MULTI_STATUS";
    case 0xd0:
      return "ALREADY_REPORTED";
    case 0xd6:
      return "TRANSFORMATION_APPLIED";
    case 0xe2:
      return "IM_USED";
    case 299:
      return "MISCELLANEOUS_PERSISTENT_WARNING";
    case 300:
      return "MULTIPLE_CHOICES";
    case 0x12d:
      return "MOVED_PERMANENTLY";
    case 0x12e:
      return "FOUND";
    case 0x12f:
      return "SEE_OTHER";
    case 0x130:
      return "NOT_MODIFIED";
    case 0x131:
      return "USE_PROXY";
    case 0x132:
      return "SWITCH_PROXY";
    case 0x133:
      return "TEMPORARY_REDIRECT";
    case 0x134:
      return "PERMANENT_REDIRECT";
    }
  }
  else {
    switch(param_1) {
    case 0x191:
      return "UNAUTHORIZED";
    case 0x192:
      return "PAYMENT_REQUIRED";
    case 0x193:
      return "FORBIDDEN";
    case 0x194:
      return "NOT_FOUND";
    case 0x195:
      return "METHOD_NOT_ALLOWED";
    case 0x196:
      return "NOT_ACCEPTABLE";
    case 0x197:
      return "PROXY_AUTHENTICATION_REQUIRED";
    case 0x198:
      return "REQUEST_TIMEOUT";
    case 0x199:
      return "CONFLICT";
    case 0x19a:
      return "GONE";
    case 0x19b:
      return "LENGTH_REQUIRED";
    case 0x19c:
      return "PRECONDITION_FAILED";
    case 0x19d:
      return "PAYLOAD_TOO_LARGE";
    case 0x19e:
      return "URI_TOO_LONG";
    case 0x19f:
      return "UNSUPPORTED_MEDIA_TYPE";
    case 0x1a0:
      return "RANGE_NOT_SATISFIABLE";
    case 0x1a1:
      return "EXPECTATION_FAILED";
    case 0x1a2:
      return "IM_A_TEAPOT";
    case 0x1a3:
      return "PAGE_EXPIRED";
    case 0x1a4:
      return "ENHANCE_YOUR_CALM";
    case 0x1a5:
      return "MISDIRECTED_REQUEST";
    case 0x1a6:
      return "UNPROCESSABLE_ENTITY";
    case 0x1a7:
      return "LOCKED";
    case 0x1a8:
      return "FAILED_DEPENDENCY";
    case 0x1a9:
      return "TOO_EARLY";
    case 0x1aa:
      return "UPGRADE_REQUIRED";
    case 0x1ac:
      return "PRECONDITION_REQUIRED";
    case 0x1ad:
      return "TOO_MANY_REQUESTS";
    case 0x1ae:
      return "REQUEST_HEADER_FIELDS_TOO_LARGE_UNOFFICIAL";
    case 0x1af:
      return "REQUEST_HEADER_FIELDS_TOO_LARGE";
    case 0x1b8:
      return "LOGIN_TIMEOUT";
    case 0x1bc:
      return "NO_RESPONSE";
    case 0x1c1:
      return "RETRY_WITH";
    case 0x1c2:
      return "BLOCKED_BY_PARENTAL_CONTROL";
    case 0x1c3:
      return "UNAVAILABLE_FOR_LEGAL_REASONS";
    case 0x1cc:
      return "CLIENT_CLOSED_LOAD_BALANCED_REQUEST";
    case 0x1cf:
      return "INVALID_X_FORWARDED_FOR";
    case 0x1ee:
      return "REQUEST_HEADER_TOO_LARGE";
    case 0x1ef:
      return "SSL_CERTIFICATE_ERROR";
    case 0x1f0:
      return "SSL_CERTIFICATE_REQUIRED";
    case 0x1f1:
      return "HTTP_REQUEST_SENT_TO_HTTPS_PORT";
    case 0x1f2:
      return "INVALID_TOKEN";
    case 499:
      return "CLIENT_CLOSED_REQUEST";
    case 500:
      return "INTERNAL_SERVER_ERROR";
    case 0x1f5:
      return "NOT_IMPLEMENTED";
    case 0x1f6:
      return "BAD_GATEWAY";
    case 0x1f7:
      return "SERVICE_UNAVAILABLE";
    case 0x1f8:
      return "GATEWAY_TIMEOUT";
    case 0x1f9:
      return "HTTP_VERSION_NOT_SUPPORTED";
    case 0x1fa:
      return "VARIANT_ALSO_NEGOTIATES";
    case 0x1fb:
      return "INSUFFICIENT_STORAGE";
    case 0x1fc:
      return "LOOP_DETECTED";
    case 0x1fd:
      return "BANDWIDTH_LIMIT_EXCEEDED";
    case 0x1fe:
      return "NOT_EXTENDED";
    case 0x1ff:
      return "NETWORK_AUTHENTICATION_REQUIRED";
    case 0x208:
      return "WEB_SERVER_UNKNOWN_ERROR";
    case 0x209:
      return "WEB_SERVER_IS_DOWN";
    case 0x20a:
      return "CONNECTION_TIMEOUT";
    case 0x20b:
      return "ORIGIN_IS_UNREACHABLE";
    case 0x20c:
      return "TIMEOUT_OCCURED";
    case 0x20d:
      return "SSL_HANDSHAKE_FAILED";
    case 0x20e:
      return "INVALID_SSL_CERTIFICATE";
    case 0x20f:
      return "RAILGUN_ERROR";
    case 0x211:
      return "SITE_IS_OVERLOADED";
    case 0x212:
      return "SITE_IS_FROZEN";
    case 0x231:
      return "IDENTITY_PROVIDER_AUTHENTICATION_ERROR";
    case 0x256:
      return "NETWORK_READ_TIMEOUT";
    case 599:
      return "NETWORK_CONNECT_TIMEOUT";
    }
  }
                    /* WARNING: Subroutine does not return */
  abort();
}

