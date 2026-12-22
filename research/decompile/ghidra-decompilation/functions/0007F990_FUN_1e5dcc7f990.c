/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7f990
 * RVA: 0x7F990
 * Ghidra symbol: FUN_1e5dcc7f990
 * Signature: undefined FUN_1e5dcc7f990(void)
 */

undefined8 FUN_1e5dcc7f990(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *local_48;
  undefined8 local_40;
  undefined1 local_28 [32];
  
  local_40 = param_2[2];
  local_48 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    local_48 = (undefined8 *)*param_2;
  }
  FUN_1e5dcc881c0(local_28,&local_48,0);
  uVar1 = FUN_1e5dcc7abb0(local_28,&local_48);
  FUN_1e5dcc7aa90(uVar1,param_1);
  FUN_1e5dcc877e0(&local_48);
  FUN_1e5dcc877e0(local_28);
  FUN_1e5dcc10ce0(param_2);
  return param_1;
}

