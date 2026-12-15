/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b2b30
 * RVA: 0x4B2B30
 * Ghidra symbol: FUN_1e5dd0b2b30
 * Signature: undefined FUN_1e5dd0b2b30(void)
 */

void FUN_1e5dd0b2b30(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(param_1 + 8);
  FUN_1e5dcd0b010(puVar1,puVar1,*(undefined8 *)(*(longlong *)(param_1 + 8) + 8));
  thunk_FUN_1e5dcd2e250(*puVar1,0x60);
  return;
}

