/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcced4f0
 * RVA: 0xED4F0
 * Ghidra symbol: FUN_1e5dcced4f0
 * Signature: undefined FUN_1e5dcced4f0(void)
 */

undefined4 FUN_1e5dcced4f0(undefined8 param_1)

{
  undefined8 uVar1;
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  uVar1 = FUN_1e5dcc0ca20(local_28,"socket");
  uVar1 = FUN_1e5dcc580a0(param_1,1,uVar1);
  FUN_1e5dcc52d50(local_48,param_1,2);
  FUN_1e5dcc52d50(local_68,param_1,3);
  FUN_1e5dcce7e70(uVar1,local_48,local_68);
  thunk_FUN_1e5dcc10ce0(local_68);
  thunk_FUN_1e5dcc10ce0(local_48);
  return 0;
}

