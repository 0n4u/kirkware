/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5b7b0
 * RVA: 0x5B7B0
 * Ghidra symbol: FUN_1e5dcc5b7b0
 * Signature: undefined FUN_1e5dcc5b7b0(void)
 */

bool FUN_1e5dcc5b7b0(undefined8 param_1)

{
  code *pcVar1;
  code *pcVar2;
  longlong lVar3;
  ulonglong uVar4;
  double dVar5;
  
  lVar3 = FUN_1e5dcc5b0c0(param_1,1);
  pcVar2 = DAT_1e5dd3ea590;
  pcVar1 = DAT_1e5dd3ea438;
  if (lVar3 != 0) {
    dVar5 = (double)(*DAT_1e5dd3ea108)(param_1,2);
    uVar4 = (*pcVar1)(lVar3,(int)dVar5);
    (*pcVar2)(param_1,(double)uVar4);
  }
  return lVar3 != 0;
}

