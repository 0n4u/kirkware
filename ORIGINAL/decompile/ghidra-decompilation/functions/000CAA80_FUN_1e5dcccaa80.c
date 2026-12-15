/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccaa80
 * RVA: 0xCAA80
 * Ghidra symbol: FUN_1e5dcccaa80
 * Signature: undefined FUN_1e5dcccaa80(void)
 */

undefined8 FUN_1e5dcccaa80(undefined8 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined1 local_28 [40];
  
  uVar1 = FUN_1e5dcc0ca20(local_28,"cusercmd");
  lVar2 = FUN_1e5dcc580a0(param_1,1,uVar1);
  (*DAT_1e5dd3ea590)(param_1,SUB84((double)(int)*(short *)(lVar2 + 0x30),0));
  return 1;
}

