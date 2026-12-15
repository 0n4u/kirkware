/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc2090
 * RVA: 0xC2090
 * Ghidra symbol: FUN_1e5dccc2090
 * Signature: undefined FUN_1e5dccc2090(void)
 */

undefined8 FUN_1e5dccc2090(undefined8 param_1)

{
  undefined1 uVar1;
  undefined8 local_48;
  code *local_40;
  undefined8 local_38;
  code *local_30;
  undefined1 local_28 [40];
  
  local_48 = 0;
  local_40 = DAT_1e5dd3ea2d8;
  local_38 = (*DAT_1e5dd3ea2d8)(param_1,1,&local_48);
  local_30 = DAT_1e5dd3ea598;
  FUN_1e5dcc0ca20(local_28,local_38);
  uVar1 = FUN_1e5dcd9f7b0(local_28);
  (*local_30)(param_1,uVar1);
  thunk_FUN_1e5dcc10ce0(local_28);
  return 1;
}

