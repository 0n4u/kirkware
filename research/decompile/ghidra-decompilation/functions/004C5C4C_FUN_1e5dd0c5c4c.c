/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c5c4c
 * RVA: 0x4C5C4C
 * Ghidra symbol: FUN_1e5dd0c5c4c
 * Signature: undefined FUN_1e5dd0c5c4c(void)
 */

undefined * FUN_1e5dd0c5c4c(void)

{
  longlong lVar1;
  undefined *puVar2;
  
  lVar1 = FUN_1e5dd0de918();
  puVar2 = (undefined *)(lVar1 + 0x24);
  if (lVar1 == 0) {
    puVar2 = &DAT_1e5dd2f9054;
  }
  return puVar2;
}

