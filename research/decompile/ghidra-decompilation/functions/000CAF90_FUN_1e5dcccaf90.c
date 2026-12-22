/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccaf90
 * RVA: 0xCAF90
 * Ghidra symbol: FUN_1e5dcccaf90
 * Signature: undefined FUN_1e5dcccaf90(void)
 */

undefined8 FUN_1e5dcccaf90(undefined8 param_1)

{
  double dVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 local_28 [40];
  
  uVar2 = FUN_1e5dcc0ca20(local_28,"cusercmd");
  lVar3 = FUN_1e5dcc580a0(param_1,1,uVar2);
  dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
  *(float *)(lVar3 + 0x18) = (float)dVar1;
  return 0;
}

