/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5ea90
 * RVA: 0x5EA90
 * Ghidra symbol: FUN_1e5dcc5ea90
 * Signature: undefined FUN_1e5dcc5ea90(void)
 */

bool FUN_1e5dcc5ea90(undefined8 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  FUN_1e5dcc52d50(local_48,param_1,1);
  uVar1 = FUN_1e5dcc0f400(local_28,local_48);
  lVar2 = FUN_1e5dcc59960(uVar1);
  if (lVar2 != 0) {
    FUN_1e5dcc5e440(param_1,lVar2);
    thunk_FUN_1e5dcc10ce0(local_48);
  }
  else {
    thunk_FUN_1e5dcc10ce0(local_48);
  }
  return lVar2 != 0;
}

