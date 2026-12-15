/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccae30
 * RVA: 0xCAE30
 * Ghidra symbol: FUN_1e5dcccae30
 * Signature: undefined FUN_1e5dcccae30(void)
 */

undefined8 FUN_1e5dcccae30(undefined8 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  double dVar3;
  undefined1 local_28 [40];
  
  uVar1 = FUN_1e5dcc0ca20(local_28,"cusercmd");
  lVar2 = FUN_1e5dcc580a0(param_1,1,uVar1);
  dVar3 = (double)(*DAT_1e5dd3ea108)(param_1,2);
  *(int *)(lVar2 + 0x24) = (int)dVar3;
  return 0;
}

