/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc78bc0
 * RVA: 0x78BC0
 * Ghidra symbol: FUN_1e5dcc78bc0
 * Signature: undefined FUN_1e5dcc78bc0(void)
 */

undefined8 FUN_1e5dcc78bc0(undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1e5dcc5b0c0(param_1,1);
  if (lVar1 != 0) {
    FUN_1e5dcc55ed0(lVar1,FUN_1e5dcc74f10);
    (*DAT_1e5dd3ea398)(lVar1,0,1);
  }
  return 0;
}

