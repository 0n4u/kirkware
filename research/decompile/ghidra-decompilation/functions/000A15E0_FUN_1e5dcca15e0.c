/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca15e0
 * RVA: 0xA15E0
 * Ghidra symbol: FUN_1e5dcca15e0
 * Signature: undefined FUN_1e5dcca15e0(void)
 */

void FUN_1e5dcca15e0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined1 local_50 [8];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  FUN_1e5dcc29aa0(local_50,param_1,param_3,param_4,0);
  uVar1 = FUN_1e5dcc0e560(local_28,param_2,&DAT_1e5dd2643d4);
  FUN_1e5dcc5f9f0(local_48,uVar1,param_3);
  thunk_FUN_1e5dcc10ce0(local_28);
  uVar1 = FUN_1e5dcccf5d0(param_1 + 0x1e8,local_48);
  FUN_1e5dcc2a060(uVar1,param_4);
  thunk_FUN_1e5dcc10ce0(local_48);
  FUN_1e5dcc29a90(local_50);
  return;
}

