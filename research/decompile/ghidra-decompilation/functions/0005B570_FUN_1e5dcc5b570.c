/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5b570
 * RVA: 0x5B570
 * Ghidra symbol: FUN_1e5dcc5b570
 * Signature: undefined FUN_1e5dcc5b570(void)
 */

bool FUN_1e5dcc5b570(undefined8 param_1)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  double dVar4;
  double dVar5;
  
  lVar2 = FUN_1e5dcc5b0c0(param_1,1);
  pcVar1 = DAT_1e5dd3ea500;
  if (lVar2 != 0) {
    dVar4 = (double)(*DAT_1e5dd3ea108)(param_1,3);
    dVar5 = (double)(*DAT_1e5dd3ea108)(param_1,2);
    uVar3 = (*pcVar1)(lVar2,(int)dVar5,(int)dVar4);
    (*DAT_1e5dd3ea3c8)(param_1,uVar3);
  }
  return lVar2 != 0;
}

