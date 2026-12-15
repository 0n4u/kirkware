/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc1df0
 * RVA: 0xC1DF0
 * Ghidra symbol: FUN_1e5dccc1df0
 * Signature: undefined FUN_1e5dccc1df0(void)
 */

undefined8 FUN_1e5dccc1df0(undefined8 param_1)

{
  undefined1 uVar1;
  undefined8 local_28;
  code *local_20;
  undefined8 local_18;
  code *local_10;
  
  local_28 = 0;
  local_20 = DAT_1e5dd3ea2d8;
  local_18 = (*DAT_1e5dd3ea2d8)(param_1,1,&local_28);
  local_10 = DAT_1e5dd3ea598;
  uVar1 = FUN_1e5dcd9c6c0(local_18);
  (*local_10)(param_1,uVar1);
  return 1;
}

