/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccdde00
 * RVA: 0xDDE00
 * Ghidra symbol: FUN_1e5dccdde00
 * Signature: undefined FUN_1e5dccdde00(void)
 */

undefined8 * FUN_1e5dccdde00(undefined8 *param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  
  *(undefined4 *)param_1 = 0xffffffff;
  param_1[1] = "<undefined>";
  switch(param_2) {
  case 0:
    local_18 = 0;
    pcVar1 = "DELETE";
    break;
  case 1:
    local_18 = 1;
    pcVar1 = "GET";
    break;
  case 2:
    local_18 = 2;
    pcVar1 = "HEAD";
    break;
  case 3:
    local_18 = 3;
    pcVar1 = "POST";
    break;
  case 4:
    local_18 = 4;
    pcVar1 = "PUT";
    break;
  case 5:
    local_18 = 5;
    pcVar1 = "CONNECT";
    break;
  case 6:
    local_18 = 6;
    pcVar1 = "OPTIONS";
    break;
  case 7:
    local_18 = 7;
    pcVar1 = "TRACE";
    break;
  case 8:
    local_18 = 8;
    pcVar1 = "COPY";
    break;
  case 9:
    local_18 = 9;
    pcVar1 = "LOCK";
    break;
  case 10:
    local_18 = 10;
    pcVar1 = "MKCOL";
    break;
  case 0xb:
    local_18 = 0xb;
    pcVar1 = "MOVE";
    break;
  case 0xc:
    local_18 = 0xc;
    pcVar1 = "PROPFIND";
    break;
  case 0xd:
    local_18 = 0xd;
    pcVar1 = "PROPPATCH";
    break;
  case 0xe:
    local_18 = 0xe;
    pcVar1 = "SEARCH";
    break;
  case 0xf:
    local_18 = 0xf;
    pcVar1 = "UNLOCK";
    break;
  case 0x10:
    local_18 = 0x10;
    pcVar1 = "BIND";
    break;
  case 0x11:
    local_18 = 0x11;
    pcVar1 = "REBIND";
    break;
  case 0x12:
    local_18 = 0x12;
    pcVar1 = "UNBIND";
    break;
  case 0x13:
    local_18 = 0x13;
    pcVar1 = "ACL";
    break;
  case 0x14:
    local_18 = 0x14;
    pcVar1 = "REPORT";
    break;
  case 0x15:
    local_18 = 0x15;
    pcVar1 = "MKACTIVITY";
    break;
  case 0x16:
    local_18 = 0x16;
    pcVar1 = "CHECKOUT";
    break;
  case 0x17:
    local_18 = 0x17;
    pcVar1 = "MERGE";
    break;
  case 0x18:
    local_18 = 0x18;
    pcVar1 = "M-SEARCH";
    break;
  case 0x19:
    local_18 = 0x19;
    pcVar1 = "NOTIFY";
    break;
  case 0x1a:
    local_18 = 0x1a;
    pcVar1 = "SUBSCRIBE";
    break;
  case 0x1b:
    local_18 = 0x1b;
    pcVar1 = "UNSUBSCRIBE";
    break;
  case 0x1c:
    local_18 = 0x1c;
    pcVar1 = "PATCH";
    break;
  case 0x1d:
    local_18 = 0x1d;
    pcVar1 = "PURGE";
    break;
  case 0x1e:
    local_18 = 0x1e;
    pcVar1 = "MKCALENDAR";
    break;
  case 0x1f:
    local_18 = 0x1f;
    pcVar1 = "LINK";
    break;
  case 0x20:
    local_18 = 0x20;
    pcVar1 = "UNLINK";
    break;
  default:
    goto switchD_1e5dccdde38_default;
  }
  *param_1 = CONCAT44(uStack_14,local_18);
  param_1[1] = pcVar1;
switchD_1e5dccdde38_default:
  return param_1;
}

