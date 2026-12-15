/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5b2d0
 * RVA: 0x5B2D0
 * Ghidra symbol: FUN_1e5dcc5b2d0
 * Signature: undefined FUN_1e5dcc5b2d0(void)
 */

bool FUN_1e5dcc5b2d0(undefined8 param_1)

{
  code *pcVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  double dVar7;
  
  lVar5 = FUN_1e5dcc5b0c0(param_1,1);
  pcVar3 = DAT_1e5dd3ea548;
  pcVar2 = DAT_1e5dd3ea3c8;
  pcVar1 = DAT_1e5dd3ea328;
  if (lVar5 != 0) {
    dVar7 = (double)(*DAT_1e5dd3ea108)(param_1,2);
    uVar4 = (*pcVar3)(lVar5,(int)dVar7);
    uVar6 = (*pcVar1)(lVar5,uVar4);
    (*pcVar2)(param_1,uVar6);
  }
  return lVar5 != 0;
}

