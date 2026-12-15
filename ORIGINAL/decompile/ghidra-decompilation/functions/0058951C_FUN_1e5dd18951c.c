/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18951c
 * RVA: 0x58951C
 * Ghidra symbol: FUN_1e5dd18951c
 * Signature: undefined FUN_1e5dd18951c(void)
 */

void FUN_1e5dd18951c(void)

{
  longlong lVar1;
  
  lVar1 = FUN_1e5dd0be3e4();
  if (0 < *(int *)(lVar1 + 0x30)) {
    lVar1 = FUN_1e5dd0be3e4();
    *(int *)(lVar1 + 0x30) = *(int *)(lVar1 + 0x30) + -1;
  }
  return;
}

