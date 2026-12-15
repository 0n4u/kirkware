/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc9c40
 * RVA: 0xC9C40
 * Ghidra symbol: FUN_1e5dccc9c40
 * Signature: undefined FUN_1e5dccc9c40(void)
 */

undefined4 FUN_1e5dccc9c40(undefined8 param_1)

{
  undefined8 local_e8;
  undefined4 local_e0;
  undefined1 local_d8 [32];
  undefined1 local_b8 [32];
  undefined1 local_98 [32];
  undefined1 local_78 [32];
  undefined1 local_58 [64];
  undefined1 local_18;
  
  FUN_1e5dcc52d50(local_b8,param_1,1);
  FUN_1e5dcc52d50(local_d8,param_1,2);
  (*DAT_1e5dd3ea278)(param_1,3,6);
  local_e0 = FUN_1e5dcc53060(param_1,3);
  local_e8 = param_1;
  FUN_1e5dcc0f400(local_98,local_b8);
  FUN_1e5dcc0f400(local_78,local_d8);
  FUN_1e5dcccda60(local_58,&local_e8);
  local_18 = 1;
  FUN_1e5dce80d90(local_98);
  FUN_1e5dcc2faa0(local_58);
  thunk_FUN_1e5dcc10ce0(local_78);
  thunk_FUN_1e5dcc10ce0(local_98);
  thunk_FUN_1e5dcc10ce0(local_d8);
  thunk_FUN_1e5dcc10ce0(local_b8);
  return 0;
}

