/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccca840
 * RVA: 0xCA840
 * Ghidra symbol: FUN_1e5dccca840
 * Signature: undefined FUN_1e5dccca840(void)
 */

undefined8 FUN_1e5dccca840(undefined8 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined1 local_28 [40];
  
  uVar1 = FUN_1e5dcc0ca20(local_28,"cusercmd");
  lVar2 = FUN_1e5dcc580a0(param_1,1,uVar1);
  (*DAT_1e5dd3ea590)(param_1,SUB84((double)*(int *)(lVar2 + 0x20),0));
  return 1;
}

