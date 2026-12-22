/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5ce80
 * RVA: 0x5CE80
 * Ghidra symbol: FUN_1e5dcc5ce80
 * Signature: undefined FUN_1e5dcc5ce80(void)
 */

bool FUN_1e5dcc5ce80(undefined8 param_1)

{
  double dVar1;
  code *pcVar2;
  code *pcVar3;
  longlong lVar4;
  undefined4 uVar5;
  
  lVar4 = FUN_1e5dcc5b0c0(param_1,1);
  pcVar3 = DAT_1e5dd3ea590;
  pcVar2 = DAT_1e5dd3ea108;
  if (lVar4 != 0) {
    dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
    uVar5 = (*pcVar2)(lVar4,(int)dVar1);
    (*pcVar3)(param_1,uVar5);
  }
  return lVar4 != 0;
}

