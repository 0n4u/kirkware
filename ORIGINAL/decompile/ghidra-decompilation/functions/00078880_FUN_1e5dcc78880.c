/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc78880
 * RVA: 0x78880
 * Ghidra symbol: FUN_1e5dcc78880
 * Signature: undefined FUN_1e5dcc78880(void)
 */

undefined8 FUN_1e5dcc78880(undefined8 param_1)

{
  longlong lVar1;
  double dVar2;
  
  lVar1 = FUN_1e5dcc5b0c0(param_1,1);
  if (lVar1 != 0) {
    dVar2 = (double)(*DAT_1e5dd3ea108)(param_1,2);
    FUN_1e5dcc55ed0(param_1,FUN_1e5dcc6c470);
    (*DAT_1e5dd3ea168)(lVar1,(int)dVar2);
    (*DAT_1e5dd3ea398)(lVar1,1,1);
  }
  return 0;
}

