/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccb490
 * RVA: 0xCB490
 * Ghidra symbol: FUN_1e5dcccb490
 * Signature: undefined FUN_1e5dcccb490(void)
 */

undefined8 FUN_1e5dcccb490(undefined8 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined1 local_28 [40];
  
  uVar1 = FUN_1e5dcc0ca20(local_28,"cusercmd");
  lVar2 = FUN_1e5dcc580a0(param_1,1,uVar1);
  (*DAT_1e5dd3ea590)(param_1,SUB84((double)(int)*(char *)(lVar2 + 0x3d),0));
  return 1;
}

