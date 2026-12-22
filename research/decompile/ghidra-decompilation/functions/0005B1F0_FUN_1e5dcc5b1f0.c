/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5b1f0
 * RVA: 0x5B1F0
 * Ghidra symbol: FUN_1e5dcc5b1f0
 * Signature: undefined FUN_1e5dcc5b1f0(void)
 */

bool FUN_1e5dcc5b1f0(undefined8 param_1)

{
  longlong lVar1;
  double dVar2;
  
  lVar1 = FUN_1e5dcc5b0c0(param_1,1);
  if (lVar1 != 0) {
    dVar2 = (double)(*DAT_1e5dd3ea108)(param_1,2);
    FUN_1e5dcc58410(lVar1,param_1,(int)dVar2,0);
  }
  return lVar1 != 0;
}

