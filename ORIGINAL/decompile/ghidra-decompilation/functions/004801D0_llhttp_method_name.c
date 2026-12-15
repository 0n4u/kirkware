/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0801d0
 * RVA: 0x4801D0
 * Ghidra symbol: llhttp_method_name
 * Signature: undefined llhttp_method_name(void)
 */

char * llhttp_method_name(undefined4 param_1)

{
                    /* 0x4801d0  51  llhttp_method_name */
  switch(param_1) {
  case 0:
    return "DELETE";
  case 1:
    return "GET";
  case 2:
    return "HEAD";
  case 3:
    return "POST";
  case 4:
    return "PUT";
  case 5:
    return "CONNECT";
  case 6:
    return "OPTIONS";
  case 7:
    return "TRACE";
  case 8:
    return "COPY";
  case 9:
    return "LOCK";
  case 10:
    return "MKCOL";
  case 0xb:
    return "MOVE";
  case 0xc:
    return "PROPFIND";
  case 0xd:
    return "PROPPATCH";
  case 0xe:
    return "SEARCH";
  case 0xf:
    return "UNLOCK";
  case 0x10:
    return "BIND";
  case 0x11:
    return "REBIND";
  case 0x12:
    return "UNBIND";
  case 0x13:
    return "ACL";
  case 0x14:
    return "REPORT";
  case 0x15:
    return "MKACTIVITY";
  case 0x16:
    return "CHECKOUT";
  case 0x17:
    return "MERGE";
  case 0x18:
    return "M-SEARCH";
  case 0x19:
    return "NOTIFY";
  case 0x1a:
    return "SUBSCRIBE";
  case 0x1b:
    return "UNSUBSCRIBE";
  case 0x1c:
    return "PATCH";
  case 0x1d:
    return "PURGE";
  case 0x1e:
    return "MKCALENDAR";
  case 0x1f:
    return "LINK";
  case 0x20:
    return "UNLINK";
  case 0x21:
    return "SOURCE";
  case 0x22:
    return "PRI";
  case 0x23:
    return "DESCRIBE";
  case 0x24:
    return "ANNOUNCE";
  case 0x25:
    return "SETUP";
  case 0x26:
    return "PLAY";
  case 0x27:
    return "PAUSE";
  case 0x28:
    return "TEARDOWN";
  case 0x29:
    return "GET_PARAMETER";
  case 0x2a:
    return "SET_PARAMETER";
  case 0x2b:
    return "REDIRECT";
  case 0x2c:
    return "RECORD";
  case 0x2d:
    return "FLUSH";
  case 0x2e:
    return "QUERY";
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  }
}

