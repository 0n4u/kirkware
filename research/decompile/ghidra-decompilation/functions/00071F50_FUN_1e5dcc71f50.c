/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc71f50
 * RVA: 0x71F50
 * Ghidra symbol: FUN_1e5dcc71f50
 * Signature: undefined FUN_1e5dcc71f50(void)
 */

undefined8 FUN_1e5dcc71f50(undefined8 param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  double dVar3;
  
  FUN_1e5dcc52e20(param_1,1);
  dVar3 = (double)(*DAT_1e5dd3ea108)(param_1,2);
  if (9.223372036854776e+18 <= dVar3) {
    dVar3 = dVar3 - 9.223372036854776e+18;
  }
  lVar1 = (*DAT_1e5dd3ea500)(param_1,1,(longlong)dVar3 & 0xffffffff);
  if (lVar1 == 0) {
    uVar2 = 0;
  }
  else {
    (*DAT_1e5dd3ea3c8)(param_1,lVar1);
    (*DAT_1e5dd3ea3e0)(param_1,0xfffffffe);
    uVar2 = 2;
  }
  return uVar2;
}

