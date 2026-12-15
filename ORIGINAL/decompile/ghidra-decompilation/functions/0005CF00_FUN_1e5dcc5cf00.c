/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5cf00
 * RVA: 0x5CF00
 * Ghidra symbol: FUN_1e5dcc5cf00
 * Signature: undefined FUN_1e5dcc5cf00(void)
 */

bool FUN_1e5dcc5cf00(undefined8 param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  double dVar3;
  undefined1 local_28 [40];
  
  lVar1 = FUN_1e5dcc5b0c0(param_1,1);
  if (lVar1 != 0) {
    dVar3 = (double)(*DAT_1e5dd3ea108)(param_1,2);
    uVar2 = FUN_1e5dcc52d50(local_28,lVar1,(int)dVar3);
    FUN_1e5dcc55850(param_1,uVar2);
  }
  return lVar1 != 0;
}

