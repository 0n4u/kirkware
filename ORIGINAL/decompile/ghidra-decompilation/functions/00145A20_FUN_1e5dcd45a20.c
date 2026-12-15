/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd45a20
 * RVA: 0x145A20
 * Ghidra symbol: FUN_1e5dcd45a20
 * Signature: undefined FUN_1e5dcd45a20(void)
 */

undefined4 FUN_1e5dcd45a20(undefined8 param_1)

{
  code *pcVar1;
  longlong lVar2;
  undefined1 local_28 [40];
  
  FUN_1e5dcc52d50(local_28,param_1,1);
  pcVar1 = DAT_1e5dd3ea598;
  lVar2 = FUN_1e5dcd3d050(DAT_1e5dd769880,local_28);
  (*pcVar1)(param_1,lVar2 != 0);
  thunk_FUN_1e5dcc10ce0(local_28);
  return 1;
}

