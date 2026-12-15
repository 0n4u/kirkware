/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcced640
 * RVA: 0xED640
 * Ghidra symbol: FUN_1e5dcced640
 * Signature: undefined FUN_1e5dcced640(void)
 */

undefined4 FUN_1e5dcced640(undefined8 param_1)

{
  undefined8 uVar1;
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  uVar1 = FUN_1e5dcc0ca20(local_48,"socket");
  uVar1 = FUN_1e5dcc580a0(param_1,1,uVar1);
  FUN_1e5dcc52d50(local_68,param_1,2);
  uVar1 = FUN_1e5dcce7f40(uVar1,local_28,local_68);
  FUN_1e5dcc55850(param_1,uVar1);
  thunk_FUN_1e5dcc10ce0(local_68);
  return 1;
}

