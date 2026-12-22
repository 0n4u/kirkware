/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd164490
 * RVA: 0x564490
 * Ghidra symbol: FUN_1e5dd164490
 * Signature: undefined FUN_1e5dd164490(void)
 */

char * FUN_1e5dd164490(undefined4 param_1)

{
  switch(param_1) {
  default:
    return (char *)0x0;
  case 3:
    return "MD5";
  case 4:
    return "RIPEMD160";
  case 5:
    return "SHA1";
  case 8:
    return "SHA224";
  case 9:
    return "SHA256";
  case 10:
    return "SHA384";
  case 0xb:
    return "SHA512";
  }
}

