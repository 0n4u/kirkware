/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5e7c0
 * RVA: 0x5E7C0
 * Ghidra symbol: FUN_1e5dcc5e7c0
 * Signature: undefined FUN_1e5dcc5e7c0(void)
 */

bool FUN_1e5dcc5e7c0(longlong param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong local_160;
  undefined1 local_f0 [32];
  undefined1 local_d0 [32];
  undefined1 local_b0 [32];
  undefined1 local_90 [32];
  undefined1 local_70 [32];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  FUN_1e5dcc52d50(local_d0,param_1,1);
  FUN_1e5dcc52d50(local_f0,param_1,2);
  cVar1 = FUN_1e5dcc55ba0(param_1,3);
  local_160 = param_1;
  if (cVar1 == '\0') {
    uVar2 = FUN_1e5dcc0ca20(local_90,"lua.state");
    uVar2 = FUN_1e5dcc580a0(param_1,3,uVar2);
    local_160 = FUN_1e5dcc571e0(uVar2);
    if (local_160 == 0) {
      (*DAT_1e5dd3ea218)(param_1,"invalid lua instance");
      thunk_FUN_1e5dcc10ce0(local_f0);
      thunk_FUN_1e5dcc10ce0(local_d0);
      return false;
    }
    cVar1 = FUN_1e5dcc57380(local_160);
    if (cVar1 != '\0') {
      (*DAT_1e5dd3ea218)(param_1,"cannot perform this while in this lua_State");
      thunk_FUN_1e5dcc10ce0(local_f0);
      thunk_FUN_1e5dcc10ce0(local_d0);
      return false;
    }
  }
  uVar2 = FUN_1e5dcc0f400(local_70,local_f0);
  uVar3 = FUN_1e5dcc0f400(local_50,local_d0);
  FUN_1e5dcc59370(local_b0,local_160,uVar3,uVar2);
  lVar4 = FUN_1e5dcc0f3b0(local_b0);
  if (lVar4 == 0) {
    thunk_FUN_1e5dcc10ce0(local_b0);
    thunk_FUN_1e5dcc10ce0(local_f0);
    thunk_FUN_1e5dcc10ce0(local_d0);
  }
  else {
    uVar2 = FUN_1e5dcc0f400(local_30,local_b0);
    FUN_1e5dcc55850(param_1,uVar2);
    thunk_FUN_1e5dcc10ce0(local_b0);
    thunk_FUN_1e5dcc10ce0(local_f0);
    thunk_FUN_1e5dcc10ce0(local_d0);
  }
  return lVar4 != 0;
}

