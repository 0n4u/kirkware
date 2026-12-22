/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccb420
 * RVA: 0xCB420
 * Ghidra symbol: FUN_1e5dcccb420
 * Signature: undefined FUN_1e5dcccb420(void)
 */

undefined8 FUN_1e5dcccb420(undefined8 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  double dVar3;
  undefined1 local_28 [40];
  
  uVar1 = FUN_1e5dcc0ca20(local_28,"cusercmd");
  lVar2 = FUN_1e5dcc580a0(param_1,1,uVar1);
  dVar3 = (double)(*DAT_1e5dd3ea108)(param_1,2);
  *(char *)(lVar2 + 0x3d) = (char)(int)dVar3;
  return 0;
}

