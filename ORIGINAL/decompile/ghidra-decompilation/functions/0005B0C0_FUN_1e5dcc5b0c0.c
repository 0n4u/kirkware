/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5b0c0
 * RVA: 0x5B0C0
 * Ghidra symbol: FUN_1e5dcc5b0c0
 * Signature: undefined FUN_1e5dcc5b0c0(void)
 */

longlong FUN_1e5dcc5b0c0(longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined1 local_30 [48];
  
  uVar1 = FUN_1e5dcc0ca20(local_30,"lua.state");
  uVar1 = FUN_1e5dcc580a0(param_1,1,uVar1);
  lVar2 = FUN_1e5dcc571e0(uVar1);
  if (lVar2 == 0) {
    (*DAT_1e5dd3ea218)(param_1,"invalid lua instance");
    lVar2 = 0;
  }
  else if (lVar2 == param_1) {
    (*DAT_1e5dd3ea218)(param_1,"cannot interact with the same lua instance!");
    lVar2 = 0;
  }
  return lVar2;
}

