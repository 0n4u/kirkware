/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccb89b0
 * RVA: 0xB89B0
 * Ghidra symbol: FUN_1e5dccb89b0
 * Signature: undefined FUN_1e5dccb89b0(void)
 */

undefined4 FUN_1e5dccb89b0(undefined8 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined1 local_38 [8];
  code *local_30;
  undefined1 local_28 [40];
  
  FUN_1e5dcc52d50(local_28,param_1,1);
  uVar2 = FUN_1e5dcc28f30(local_28,0,10);
  FUN_1e5dcc93400(local_38,uVar2,1,1);
  uVar1 = FUN_1e5dcea68e0(local_38);
  local_30 = DAT_1e5dd3ea598;
  (*DAT_1e5dd3ea598)(param_1,uVar1);
  thunk_FUN_1e5dcc10ce0(local_28);
  return 1;
}

