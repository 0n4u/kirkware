/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5be10
 * RVA: 0x5BE10
 * Ghidra symbol: FUN_1e5dcc5be10
 * Signature: undefined FUN_1e5dcc5be10(void)
 */

undefined8 FUN_1e5dcc5be10(undefined8 param_1)

{
  longlong lVar1;
  double dVar2;
  
  lVar1 = FUN_1e5dcc5b0c0(param_1,1);
  if (lVar1 != 0) {
    dVar2 = (double)(*DAT_1e5dd3ea108)(param_1,2);
    FUN_1e5dcc55970(lVar1,(int)dVar2);
  }
  return 0;
}

