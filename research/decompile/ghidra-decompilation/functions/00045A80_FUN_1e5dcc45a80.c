/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc45a80
 * RVA: 0x45A80
 * Ghidra symbol: FUN_1e5dcc45a80
 * Signature: undefined FUN_1e5dcc45a80(void)
 */

char * FUN_1e5dcc45a80(undefined1 *param_1)

{
  switch(*param_1) {
  case 0:
    return "null";
  case 1:
    return "object";
  case 2:
    return "array";
  case 3:
    return "string";
  case 4:
    return "boolean";
  default:
    return "number";
  case 8:
    return "binary";
  case 9:
    return "discarded";
  }
}

