/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcced350
 * RVA: 0xED350
 * Ghidra symbol: FUN_1e5dcced350
 * Signature: undefined FUN_1e5dcced350(void)
 */

undefined8 FUN_1e5dcced350(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  double dVar3;
  undefined1 local_30 [48];
  
  uVar2 = FUN_1e5dcc0ca20(local_30,"socket");
  uVar2 = FUN_1e5dcc580a0(param_1,1,uVar2);
  iVar1 = (*DAT_1e5dd3ea130)(param_1,2);
  if (iVar1 == 0) {
    FUN_1e5dcce83a0(uVar2,0);
  }
  else {
    dVar3 = (double)(*DAT_1e5dd3ea128)(param_1,2);
    FUN_1e5dcce83a0(uVar2,(int)dVar3);
  }
  return 0;
}

