/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf1c600
 * RVA: 0x31C600
 * Ghidra symbol: FUN_1e5dcf1c600
 * Signature: undefined FUN_1e5dcf1c600(void)
 */

void FUN_1e5dcf1c600(undefined8 *param_1)

{
  undefined8 uVar1;
  
  FUN_1e5dcf1c630();
  uVar1 = *param_1;
  *param_1 = 0;
  thunk_FUN_1e5dcd2e250(uVar1,0x10);
  return;
}

