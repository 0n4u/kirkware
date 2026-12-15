/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccca420
 * RVA: 0xCA420
 * Ghidra symbol: FUN_1e5dccca420
 * Signature: undefined FUN_1e5dccca420(void)
 */

undefined4 FUN_1e5dccca420(undefined8 param_1)

{
  undefined8 uVar1;
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  FUN_1e5dcc52d50(local_30,param_1,1);
  uVar1 = FUN_1e5dcc0f3c0(local_30);
  FUN_1e5dcc0ca20(local_50,uVar1);
  FUN_1e5dce80780(local_50);
  thunk_FUN_1e5dcc10ce0(local_50);
  thunk_FUN_1e5dcc10ce0(local_30);
  return 0;
}

