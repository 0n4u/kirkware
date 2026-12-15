/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5f510
 * RVA: 0x5F510
 * Ghidra symbol: FUN_1e5dcc5f510
 * Signature: undefined FUN_1e5dcc5f510(void)
 */

undefined8 FUN_1e5dcc5f510(undefined8 param_1)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 local_30 [48];
  
  uVar2 = FUN_1e5dcc0ca20(local_30,"lua.state");
  uVar2 = FUN_1e5dcc580a0(param_1,1,uVar2);
  lVar3 = FUN_1e5dcc571e0(uVar2);
  if (lVar3 == 0) {
    (*DAT_1e5dd3ea218)(param_1,"invalid lua instance");
  }
  else {
    cVar1 = FUN_1e5dcc57290(lVar3);
    if (cVar1 == '\0') {
      FUN_1e5dcc599b0(lVar3);
    }
    else {
      (*DAT_1e5dd3ea218)(param_1,"cannot close internal lua_State");
    }
  }
  return 0;
}

