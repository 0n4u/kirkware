/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc71e50
 * RVA: 0x71E50
 * Ghidra symbol: FUN_1e5dcc71e50
 * Signature: undefined FUN_1e5dcc71e50(void)
 */

bool FUN_1e5dcc71e50(undefined8 param_1)

{
  longlong lVar1;
  double dVar2;
  
  FUN_1e5dcc52e20(param_1,1);
  dVar2 = (double)(*DAT_1e5dd3ea108)(param_1,2);
  if (9.223372036854776e+18 <= dVar2) {
    dVar2 = dVar2 - 9.223372036854776e+18;
  }
  (*DAT_1e5dd3ea268)(param_1,3);
  (*DAT_1e5dd3ea168)(param_1,3);
  lVar1 = (*DAT_1e5dd3ea368)(param_1,1,(longlong)dVar2 & 0xffffffff);
  if (lVar1 != 0) {
    (*DAT_1e5dd3ea3c8)(param_1,lVar1);
  }
  return lVar1 != 0;
}

