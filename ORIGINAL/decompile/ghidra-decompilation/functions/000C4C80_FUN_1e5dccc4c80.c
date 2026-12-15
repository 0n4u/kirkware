/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc4c80
 * RVA: 0xC4C80
 * Ghidra symbol: FUN_1e5dccc4c80
 * Signature: undefined FUN_1e5dccc4c80(void)
 */

undefined8
FUN_1e5dccc4c80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  uVar1 = FUN_1e5dcc52d50(local_48,param_1,1,param_4,0);
  uVar1 = FUN_1e5dcc35a60(local_28,uVar1,&DAT_1e5dd261cfc);
  FUN_1e5dcc290b0(DAT_1e5dd3ea8a8,uVar1);
  thunk_FUN_1e5dcc10ce0(local_48);
  return 0;
}

