/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5abc0
 * RVA: 0x5ABC0
 * Ghidra symbol: FUN_1e5dcc5abc0
 * Signature: undefined FUN_1e5dcc5abc0(void)
 */

undefined4 FUN_1e5dcc5abc0(undefined8 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined1 local_e8 [32];
  undefined1 local_c8 [32];
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  uVar3 = FUN_1e5dcc0ca20(local_88,"lua.state");
  uVar3 = FUN_1e5dcc580a0(param_1,1,uVar3);
  lVar4 = FUN_1e5dcc571e0(uVar3);
  if (lVar4 == 0) {
    (*DAT_1e5dd3ea218)(param_1,"invalid lua instance");
    uVar2 = 0;
  }
  else {
    FUN_1e5dcc52d50(local_a8,param_1,2);
    FUN_1e5dcc52d50(local_c8,param_1,3);
    cVar1 = FUN_1e5dcc57380(lVar4);
    if (cVar1 == '\0') {
      uVar3 = FUN_1e5dcc0f400(local_68,local_c8);
      uVar5 = FUN_1e5dcc0f400(local_48,local_a8);
      FUN_1e5dcc59370(local_e8,lVar4,uVar5,uVar3);
      lVar4 = FUN_1e5dcc0f3b0(local_e8);
      if (lVar4 == 0) {
        thunk_FUN_1e5dcc10ce0(local_e8);
        thunk_FUN_1e5dcc10ce0(local_c8);
        thunk_FUN_1e5dcc10ce0(local_a8);
        uVar2 = 0;
      }
      else {
        uVar3 = FUN_1e5dcc0f400(local_28,local_e8);
        FUN_1e5dcc55850(param_1,uVar3);
        thunk_FUN_1e5dcc10ce0(local_e8);
        thunk_FUN_1e5dcc10ce0(local_c8);
        thunk_FUN_1e5dcc10ce0(local_a8);
        uVar2 = 1;
      }
    }
    else {
      (*DAT_1e5dd3ea218)(param_1,"cannot perform this while in this lua_State");
      thunk_FUN_1e5dcc10ce0(local_c8);
      thunk_FUN_1e5dcc10ce0(local_a8);
      uVar2 = 0;
    }
  }
  return uVar2;
}

