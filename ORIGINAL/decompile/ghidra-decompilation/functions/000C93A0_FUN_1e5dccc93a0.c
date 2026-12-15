/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc93a0
 * RVA: 0xC93A0
 * Ghidra symbol: FUN_1e5dccc93a0
 * Signature: undefined FUN_1e5dccc93a0(void)
 */

void FUN_1e5dccc93a0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  uVar1 = FUN_1e5dcc0ca20(local_68,&DAT_1e5dd26677c);
  lVar2 = FUN_1e5dcc56f80(uVar1);
  if (lVar2 == 0) {
    FUN_1e5dce7cd20("Unable to execute on non-existant lua_State!",2);
    thunk_FUN_1e5dcc2a450(param_1);
    thunk_FUN_1e5dcc10ce0(param_2);
    thunk_FUN_1e5dcc10ce0(param_3);
  }
  else {
    uVar1 = FUN_1e5dcf23d90(local_48);
    uVar3 = FUN_1e5dcc0f400(local_28,param_2);
    FUN_1e5dcc59370(local_88,lVar2,uVar3,uVar1);
    lVar2 = FUN_1e5dcc0f3b0(local_88);
    if (lVar2 == 0) {
      FUN_1e5dce7cd20("Script executed!",0);
    }
    else {
      uVar1 = FUN_1e5dcc0f3c0(local_88);
      FUN_1e5dce7cd20(uVar1,2);
    }
    thunk_FUN_1e5dcc10ce0(local_88);
    thunk_FUN_1e5dcc2a450(param_1);
    thunk_FUN_1e5dcc10ce0(param_2);
    thunk_FUN_1e5dcc10ce0(param_3);
  }
  return;
}

