/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce8af0
 * RVA: 0xE8AF0
 * Ghidra symbol: FUN_1e5dcce8af0
 * Signature: undefined FUN_1e5dcce8af0(void)
 */

undefined8 FUN_1e5dcce8af0(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 local_78;
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  lVar1 = FUN_1e5dcc0f360(param_2,&DAT_1e5dd2692ec,0);
  lVar1 = FUN_1e5dcc0f360(param_2,&DAT_1e5dd267d64,lVar1 + 2);
  if (lVar1 == -1) {
    local_78 = FUN_1e5dcc0ca20(local_48,&DAT_1e5dd267d64);
  }
  else {
    local_78 = FUN_1e5dcc36ae0(param_2,local_28,lVar1,0xffffffffffffffff);
  }
  FUN_1e5dcc0f3d0(param_1,local_78);
  if (lVar1 == -1) {
    thunk_FUN_1e5dcc10ce0(local_48);
  }
  else {
    thunk_FUN_1e5dcc10ce0(local_28);
  }
  return param_1;
}

