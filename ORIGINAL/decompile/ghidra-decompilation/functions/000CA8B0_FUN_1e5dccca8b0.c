/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccca8b0
 * RVA: 0xCA8B0
 * Ghidra symbol: FUN_1e5dccca8b0
 * Signature: undefined FUN_1e5dccca8b0(void)
 */

undefined8 FUN_1e5dccca8b0(undefined8 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined1 local_28 [40];
  
  uVar1 = FUN_1e5dcc0ca20(local_28,"cusercmd");
  lVar2 = FUN_1e5dcc580a0(param_1,1,uVar1);
  (*DAT_1e5dd3ea590)(param_1,SUB84((double)*(float *)(lVar2 + 0x14),0));
  return 1;
}

