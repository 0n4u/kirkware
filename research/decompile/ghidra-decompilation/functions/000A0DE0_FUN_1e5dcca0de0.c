/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca0de0
 * RVA: 0xA0DE0
 * Ghidra symbol: FUN_1e5dcca0de0
 * Signature: undefined FUN_1e5dcca0de0(void)
 */

void FUN_1e5dcca0de0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  undefined1 local_50 [8];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  FUN_1e5dcc29aa0(local_50,param_1,param_3,param_4,0);
  uVar1 = FUN_1e5dcc0e560(local_28,param_2,&DAT_1e5dd2643d4);
  FUN_1e5dcc5f9f0(local_48,uVar1,param_3);
  thunk_FUN_1e5dcc10ce0(local_28);
  puVar2 = (undefined1 *)FUN_1e5dcc0f340(param_1 + 0x128,local_48);
  *puVar2 = param_4;
  thunk_FUN_1e5dcc10ce0(local_48);
  FUN_1e5dcc29a90(local_50);
  return;
}

