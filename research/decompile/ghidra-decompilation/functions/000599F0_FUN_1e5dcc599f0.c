/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc599f0
 * RVA: 0x599F0
 * Ghidra symbol: FUN_1e5dcc599f0
 * Signature: undefined FUN_1e5dcc599f0(void)
 */

void FUN_1e5dcc599f0(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 local_res10 [3];
  undefined1 local_38 [56];
  
  local_res10[0] = param_2;
  uVar1 = FUN_1e5dcc5fad0(local_38,param_1,local_res10);
  FUN_1e5dcc60000(&DAT_1e5dd76b308,uVar1);
  thunk_FUN_1e5dcc10ce0(local_38);
  thunk_FUN_1e5dcc10ce0(param_1);
  return;
}

