/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc78920
 * RVA: 0x78920
 * Ghidra symbol: FUN_1e5dcc78920
 * Signature: undefined FUN_1e5dcc78920(void)
 */

undefined8 FUN_1e5dcc78920(undefined8 param_1)

{
  longlong lVar1;
  double dVar2;
  double dVar3;
  
  lVar1 = FUN_1e5dcc5b0c0(param_1,1);
  if (lVar1 != 0) {
    dVar2 = (double)(*DAT_1e5dd3ea108)(param_1,2);
    dVar3 = (double)(*DAT_1e5dd3ea108)(param_1,3);
    FUN_1e5dcc55ed0(param_1,FUN_1e5dcc6c990);
    (*DAT_1e5dd3ea168)(lVar1,(int)dVar2);
    (*DAT_1e5dd3ea168)(lVar1,(int)dVar3);
    (*DAT_1e5dd3ea398)(lVar1,2,0);
  }
  return 0;
}

