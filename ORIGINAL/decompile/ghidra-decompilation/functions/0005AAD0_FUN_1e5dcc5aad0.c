/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5aad0
 * RVA: 0x5AAD0
 * Ghidra symbol: FUN_1e5dcc5aad0
 * Signature: undefined FUN_1e5dcc5aad0(void)
 */

bool FUN_1e5dcc5aad0(undefined8 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  uVar1 = FUN_1e5dcc0ca20(local_48,"lua.state");
  uVar1 = FUN_1e5dcc580a0(param_1,1,uVar1);
  lVar2 = FUN_1e5dcc571e0(uVar1);
  if (lVar2 != 0) {
    FUN_1e5dcc572c0(local_68,lVar2);
    uVar1 = FUN_1e5dcc5f910(local_28,"lua.state: ",local_68);
    FUN_1e5dcc55850(param_1,uVar1);
    thunk_FUN_1e5dcc10ce0(local_68);
  }
  else {
    (*DAT_1e5dd3ea218)(param_1,"invalid lua instance");
  }
  return lVar2 != 0;
}

