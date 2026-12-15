/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5ed20
 * RVA: 0x5ED20
 * Ghidra symbol: FUN_1e5dcc5ed20
 * Signature: undefined FUN_1e5dcc5ed20(void)
 */

undefined4 FUN_1e5dcc5ed20(undefined8 param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 local_70 [32];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  uVar2 = FUN_1e5dcc0ca20(local_50,"lua.state");
  uVar2 = FUN_1e5dcc580a0(param_1,1,uVar2);
  lVar3 = FUN_1e5dcc571e0(uVar2);
  if (lVar3 == 0) {
    (*DAT_1e5dd3ea218)(param_1,"invalid lua instance");
    uVar1 = 0;
  }
  else {
    FUN_1e5dcc572c0(local_70,lVar3);
    lVar3 = FUN_1e5dcc0f3b0(local_70);
    if (lVar3 == 0) {
      FUN_1e5dcc2d530(local_70,"unknown");
    }
    uVar2 = FUN_1e5dcc0f400(local_30,local_70);
    FUN_1e5dcc55850(param_1,uVar2);
    thunk_FUN_1e5dcc10ce0(local_70);
    uVar1 = 1;
  }
  return uVar1;
}

