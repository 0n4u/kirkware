/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7f0e0
 * RVA: 0x7F0E0
 * Ghidra symbol: FUN_1e5dcc7f0e0
 * Signature: undefined FUN_1e5dcc7f0e0(void)
 */

undefined8 FUN_1e5dcc7f0e0(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *local_68;
  undefined8 local_60;
  undefined1 local_58 [32];
  undefined1 local_38 [32];
  
  local_60 = param_2[2];
  local_68 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    local_68 = (undefined8 *)*param_2;
  }
  FUN_1e5dcc881c0(local_58,&local_68,0);
  local_60 = param_3[2];
  local_68 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    local_68 = (undefined8 *)*param_3;
  }
  FUN_1e5dcc881c0(local_38,&local_68,0);
  FUN_1e5dcc7a910(local_58,local_38);
  FUN_1e5dcc877e0(local_38);
  FUN_1e5dcc7aa90(local_58,param_1);
  FUN_1e5dcc877e0(local_58);
  FUN_1e5dcc10ce0(param_2);
  FUN_1e5dcc10ce0(param_3);
  return param_1;
}

