/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c5c28
 * RVA: 0x4C5C28
 * Ghidra symbol: FUN_1e5dd0c5c28
 * Signature: undefined FUN_1e5dd0c5c28(void)
 */

void FUN_1e5dd0c5c28(undefined4 param_1,longlong param_2)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_2 + 0x38) = 1;
  *(undefined4 *)(param_2 + 0x34) = param_1;
  uVar1 = FUN_1e5dd0c5b30();
  *(undefined4 *)(param_2 + 0x2c) = uVar1;
  *(undefined1 *)(param_2 + 0x30) = 1;
  return;
}

