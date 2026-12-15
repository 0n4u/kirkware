/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc99fe0
 * RVA: 0x99FE0
 * Ghidra symbol: FUN_1e5dcc99fe0
 * Signature: undefined FUN_1e5dcc99fe0(void)
 */

undefined8 FUN_1e5dcc99fe0(longlong param_1)

{
  longlong *plVar1;
  code *pcVar2;
  undefined8 uVar3;
  double dVar4;
  
  plVar1 = *(longlong **)(param_1 + 0x78);
  pcVar2 = *(code **)(*plVar1 + 0x3d8);
  dVar4 = (double)(*DAT_1e5dd3ea108)(param_1,1);
  uVar3 = (*pcVar2)(plVar1,(int)dVar4);
  (*DAT_1e5dd3ea3c8)(param_1,uVar3);
  return 1;
}

