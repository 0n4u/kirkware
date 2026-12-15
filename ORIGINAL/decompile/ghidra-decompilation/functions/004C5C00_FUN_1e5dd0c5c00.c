/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c5c00
 * RVA: 0x4C5C00
 * Ghidra symbol: FUN_1e5dd0c5c00
 * Signature: undefined FUN_1e5dd0c5c00(void)
 */

void FUN_1e5dd0c5c00(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_1e5dd0c5c4c();
  *puVar1 = param_1;
  uVar2 = FUN_1e5dd0c5b30(param_1);
  puVar1 = (undefined4 *)FUN_1e5dd0c5c70();
  *puVar1 = uVar2;
  return;
}

