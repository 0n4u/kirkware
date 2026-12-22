/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccb100
 * RVA: 0xCB100
 * Ghidra symbol: FUN_1e5dcccb100
 * Signature: undefined FUN_1e5dcccb100(void)
 */

undefined8 FUN_1e5dcccb100(undefined8 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  double dVar3;
  undefined1 local_28 [40];
  
  uVar1 = FUN_1e5dcc0ca20(local_28,"cusercmd");
  lVar2 = FUN_1e5dcc580a0(param_1,1,uVar1);
  dVar3 = (double)(*DAT_1e5dd3ea108)(param_1,2);
  *(short *)(lVar2 + 0x32) = (short)(int)dVar3;
  return 0;
}

