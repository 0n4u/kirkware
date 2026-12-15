/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffee10
 * RVA: 0x3FEE10
 * Ghidra symbol: FUN_1e5dcffee10
 * Signature: undefined FUN_1e5dcffee10(void)
 */

undefined8 FUN_1e5dcffee10(longlong param_1)

{
  char cVar1;
  
  if (*(char *)(param_1 + 0x1da) != '\0') {
    return 0;
  }
  if (((byte)*(undefined4 *)(param_1 + 0x14c) & 0x2a) != 2) {
    if ((*(char *)(param_1 + 0x1ec) != '\0') &&
       (cVar1 = FUN_1e5dcfe8980(param_1 + 0x168), cVar1 == '\0')) {
      return 1;
    }
    cVar1 = FUN_1e5dd0335c0(param_1);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}

