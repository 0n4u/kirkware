/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccacc0
 * RVA: 0xCACC0
 * Ghidra symbol: FUN_1e5dcccacc0
 * Signature: undefined FUN_1e5dcccacc0(void)
 */

undefined8 FUN_1e5dcccacc0(undefined8 param_1)

{
  uint uVar1;
  code *pcVar2;
  undefined8 uVar3;
  longlong lVar4;
  double dVar5;
  undefined1 local_30 [48];
  
  uVar3 = FUN_1e5dcc0ca20(local_30,"cusercmd");
  lVar4 = FUN_1e5dcc580a0(param_1,1,uVar3);
  pcVar2 = DAT_1e5dd3ea598;
  uVar1 = *(uint *)(lVar4 + 0x20);
  dVar5 = (double)(*DAT_1e5dd3ea108)(param_1,2);
  (*pcVar2)(param_1,(uVar1 & (int)dVar5) != 0);
  return 1;
}

