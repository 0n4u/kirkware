/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0a000
 * RVA: 0x10A000
 * Ghidra symbol: FUN_1e5dcd0a000
 * Signature: undefined FUN_1e5dcd0a000(void)
 */

uint FUN_1e5dcd0a000(uint param_1)

{
  int iVar1;
  
  if (param_1 < 2) {
    return 1;
  }
  iVar1 = FUN_1e5dcd0a000(param_1 - 1);
  return iVar1 * 2 | 1;
}

