/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd116b90
 * RVA: 0x516B90
 * Ghidra symbol: FUN_1e5dd116b90
 * Signature: undefined FUN_1e5dd116b90(void)
 */

int FUN_1e5dd116b90(longlong param_1)

{
  if (param_1 == 0x16) {
    return 0x20;
  }
  return 0x10 << ((byte)param_1 & 0x1f);
}

