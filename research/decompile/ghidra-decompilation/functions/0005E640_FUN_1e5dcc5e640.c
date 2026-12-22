/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5e640
 * RVA: 0x5E640
 * Ghidra symbol: FUN_1e5dcc5e640
 * Signature: undefined FUN_1e5dcc5e640(void)
 */

undefined4 FUN_1e5dcc5e640(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 local_c8 [32];
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  FUN_1e5dcc52d50(local_88,param_1,1);
  FUN_1e5dcc52d50(local_a8,param_1,2);
  uVar1 = FUN_1e5dcc0f400(local_68,local_a8);
  uVar2 = FUN_1e5dcc0f400(local_48,local_88);
  FUN_1e5dcc58ff0(local_c8,param_1,uVar2,uVar1);
  lVar3 = FUN_1e5dcc0f3b0(local_c8);
  if (lVar3 == 0) {
    thunk_FUN_1e5dcc10ce0(local_c8);
    thunk_FUN_1e5dcc10ce0(local_a8);
    thunk_FUN_1e5dcc10ce0(local_88);
  }
  else {
    uVar1 = FUN_1e5dcc0f400(local_28,local_c8);
    FUN_1e5dcc55850(param_1,uVar1);
    thunk_FUN_1e5dcc10ce0(local_c8);
    thunk_FUN_1e5dcc10ce0(local_a8);
    thunk_FUN_1e5dcc10ce0(local_88);
  }
  return 1;
}

