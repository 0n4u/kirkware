/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc57d70
 * RVA: 0x57D70
 * Ghidra symbol: FUN_1e5dcc57d70
 * Signature: undefined FUN_1e5dcc57d70(void)
 */

bool FUN_1e5dcc57d70(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined1 local_50 [36];
  int local_2c;
  undefined1 local_28 [40];
  
  uVar1 = FUN_1e5dcc0f400(local_28,param_2);
  FUN_1e5dcc577b0(local_50,param_1,uVar1);
  if (local_2c != 0) {
    FUN_1e5dcc55970(param_1,local_2c);
    thunk_FUN_1e5dcc10ce0(local_50);
    thunk_FUN_1e5dcc10ce0(param_2);
  }
  else {
    thunk_FUN_1e5dcc10ce0(local_50);
    thunk_FUN_1e5dcc10ce0(param_2);
  }
  return local_2c != 0;
}

