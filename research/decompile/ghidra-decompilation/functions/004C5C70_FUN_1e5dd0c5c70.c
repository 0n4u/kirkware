/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c5c70
 * RVA: 0x4C5C70
 * Ghidra symbol: FUN_1e5dd0c5c70
 * Signature: undefined FUN_1e5dd0c5c70(void)
 */

undefined * FUN_1e5dd0c5c70(void)

{
  longlong lVar1;
  undefined *puVar2;
  
  lVar1 = FUN_1e5dd0de918();
  puVar2 = (undefined *)(lVar1 + 0x20);
  if (lVar1 == 0) {
    puVar2 = &DAT_1e5dd2f9050;
  }
  return puVar2;
}

