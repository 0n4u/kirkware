/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04daf0
 * RVA: 0x44DAF0
 * Ghidra symbol: FUN_1e5dd04daf0
 * Signature: undefined FUN_1e5dd04daf0(void)
 */

undefined8 FUN_1e5dd04daf0(longlong param_1)

{
  if ((param_1 != 0) && (*(char *)(param_1 + 0x284) != '\0')) {
    *(uint *)(param_1 + 0x16c) = *(uint *)(param_1 + 0x16c) | 2;
    return 7;
  }
  return 1;
}

