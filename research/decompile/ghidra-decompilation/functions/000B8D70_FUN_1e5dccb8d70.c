/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccb8d70
 * RVA: 0xB8D70
 * Ghidra symbol: FUN_1e5dccb8d70
 * Signature: undefined FUN_1e5dccb8d70(void)
 */

undefined4 FUN_1e5dccb8d70(undefined8 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined8 local_38;
  code *local_30;
  undefined1 local_28 [40];
  
  FUN_1e5dcc52d50(local_28,param_1,1);
  uVar2 = FUN_1e5dcc28f30(local_28,0,10);
  FUN_1e5dcc93400(&local_38,uVar2,1,1);
  uVar1 = FUN_1e5dcc291c0(&DAT_1e5dd76cbd0,local_38);
  local_30 = DAT_1e5dd3ea598;
  (*DAT_1e5dd3ea598)(param_1,uVar1);
  thunk_FUN_1e5dcc10ce0(local_28);
  return 1;
}

