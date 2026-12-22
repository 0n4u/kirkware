/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5cd50
 * RVA: 0x5CD50
 * Ghidra symbol: FUN_1e5dcc5cd50
 * Signature: undefined FUN_1e5dcc5cd50(void)
 */

bool FUN_1e5dcc5cd50(undefined8 param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  longlong lVar3;
  double dVar4;
  double dVar5;
  
  lVar3 = FUN_1e5dcc5b0c0(param_1,1);
  if (lVar3 != 0) {
    dVar4 = (double)(*DAT_1e5dd3ea108)(param_1,2);
    dVar5 = (double)(*DAT_1e5dd3ea108)(param_1,3);
    pcVar1 = DAT_1e5dd3ea598;
    uVar2 = FUN_1e5dcc55b50(lVar3,(int)dVar4,(int)dVar5);
    (*pcVar1)(param_1,uVar2);
  }
  return lVar3 != 0;
}

