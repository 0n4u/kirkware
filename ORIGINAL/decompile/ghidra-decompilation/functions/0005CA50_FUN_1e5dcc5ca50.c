/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5ca50
 * RVA: 0x5CA50
 * Ghidra symbol: FUN_1e5dcc5ca50
 * Signature: undefined FUN_1e5dcc5ca50(void)
 */

bool FUN_1e5dcc5ca50(undefined8 param_1)

{
  code *pcVar1;
  code *pcVar2;
  undefined4 uVar3;
  longlong lVar4;
  double dVar5;
  
  lVar4 = FUN_1e5dcc5b0c0(param_1,1);
  pcVar2 = DAT_1e5dd3ea598;
  pcVar1 = DAT_1e5dd3ea118;
  if (lVar4 != 0) {
    dVar5 = (double)(*DAT_1e5dd3ea108)(param_1,2);
    uVar3 = (*pcVar1)(lVar4,(int)dVar5);
    (*pcVar2)(param_1,uVar3);
  }
  return lVar4 != 0;
}

