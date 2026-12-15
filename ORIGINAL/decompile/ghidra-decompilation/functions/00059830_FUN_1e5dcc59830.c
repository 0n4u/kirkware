/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc59830
 * RVA: 0x59830
 * Ghidra symbol: FUN_1e5dcc59830
 * Signature: undefined FUN_1e5dcc59830(void)
 */

longlong FUN_1e5dcc59830(undefined8 param_1,undefined1 param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  uVar1 = FUN_1e5dcc0f400(local_50,param_1);
  lVar2 = FUN_1e5dcc56f80(uVar1);
  if (lVar2 == 0) {
    lVar2 = (*DAT_1e5dd3ea1e8)();
    (*DAT_1e5dd3ea3a0)(lVar2,0,0);
    (*DAT_1e5dd3ea2a8)(lVar2);
    (*DAT_1e5dd3ea3a0)(lVar2,1,0xffffffff);
    uVar1 = FUN_1e5dcc0f400(local_30,param_1);
    FUN_1e5dcc573d0(lVar2,uVar1,param_2);
    thunk_FUN_1e5dcc10ce0(param_1);
  }
  else {
    thunk_FUN_1e5dcc10ce0(param_1);
  }
  return lVar2;
}

