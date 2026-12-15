/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd463e0
 * RVA: 0x1463E0
 * Ghidra symbol: FUN_1e5dcd463e0
 * Signature: undefined FUN_1e5dcd463e0(void)
 */

void FUN_1e5dcd463e0(longlong *param_1)

{
  undefined8 *puVar1;
  longlong *local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [24];
  
  FUN_1e5dcc29aa0(local_40,&DAT_1e5dd2fa190);
  puVar1 = (undefined8 *)FUN_1e5dcc0e870(&DAT_1e5dd76b4f8,local_38);
  local_50 = *puVar1;
  local_70 = param_1;
  puVar1 = (undefined8 *)FUN_1e5dcc0e870(&DAT_1e5dd76b4f8,local_30);
  local_68 = *puVar1;
  puVar1 = (undefined8 *)FUN_1e5dcc0e880(&DAT_1e5dd76b4f8,local_28);
  local_60 = *puVar1;
  puVar1 = (undefined8 *)FUN_1e5dccff7e0(local_20,local_60,local_68,&local_70);
  local_58 = *puVar1;
  local_48 = local_58;
  FUN_1e5dcd020e0(&DAT_1e5dd76b4f8,local_18,local_58,local_50);
  FUN_1e5dcc29a90(local_40);
  if (*param_1 != 0) {
    FUN_1e5dcd462c0(*param_1);
    *param_1 = 0;
  }
  thunk_FUN_1e5dcc10990(param_1 + 2);
  return;
}

