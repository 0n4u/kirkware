/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5c850
 * RVA: 0x5C850
 * Ghidra symbol: FUN_1e5dcc5c850
 * Signature: undefined FUN_1e5dcc5c850(void)
 */

bool FUN_1e5dcc5c850(undefined8 param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  longlong lVar3;
  double dVar4;
  
  lVar3 = FUN_1e5dcc5b0c0(param_1,1);
  pcVar1 = DAT_1e5dd3ea598;
  if (lVar3 != 0) {
    dVar4 = (double)(*DAT_1e5dd3ea108)(param_1,2);
    uVar2 = FUN_1e5dcc55c00(lVar3,(int)dVar4);
    (*pcVar1)(param_1,uVar2);
  }
  return lVar3 != 0;
}

