/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd158c80
 * RVA: 0x558C80
 * Ghidra symbol: FUN_1e5dd158c80
 * Signature: undefined FUN_1e5dd158c80(void)
 */

char * FUN_1e5dd158c80(undefined2 param_1)

{
  switch(param_1) {
  case 0x12:
    return "secp192k1";
  case 0x13:
    return "secp192r1";
  case 0x14:
    return "secp224k1";
  case 0x15:
    return "secp224r1";
  case 0x16:
    return "secp256k1";
  case 0x17:
    return "secp256r1";
  case 0x18:
    return "secp384r1";
  case 0x19:
    return "secp521r1";
  case 0x1a:
    return "bp256r1";
  case 0x1b:
    return "bp384r1";
  case 0x1c:
    return "bp512r1";
  case 0x1d:
    return "x25519";
  case 0x1e:
    return "x448";
  default:
    return "UNKNOWN";
  case 0x100:
    return "ffdhe2048";
  case 0x101:
    return "ffdhe3072";
  case 0x102:
    return "ffdhe4096";
  case 0x103:
    return "ffdhe6144";
  case 0x104:
    return "ffdhe8192";
  }
}

