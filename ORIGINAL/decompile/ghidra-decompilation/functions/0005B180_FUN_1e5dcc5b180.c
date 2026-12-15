/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5b180
 * RVA: 0x5B180
 * Ghidra symbol: FUN_1e5dcc5b180
 * Signature: undefined FUN_1e5dcc5b180(void)
 */

undefined8 FUN_1e5dcc5b180(undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1e5dcc5b0c0(param_1,1);
  if (lVar1 != 0) {
    (*DAT_1e5dd3ea268)(param_1,2);
    FUN_1e5dcc58410(param_1,lVar1,2,0);
  }
  return 0;
}

