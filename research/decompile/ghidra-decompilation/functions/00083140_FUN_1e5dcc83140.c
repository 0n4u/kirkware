/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc83140
 * RVA: 0x83140
 * Ghidra symbol: FUN_1e5dcc83140
 * Signature: undefined FUN_1e5dcc83140(void)
 */

bool FUN_1e5dcc83140(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 *local_48;
  undefined8 local_40;
  undefined1 local_38 [48];
  
  local_40 = param_1[2];
  local_48 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    local_48 = (undefined8 *)*param_1;
  }
  FUN_1e5dcc881c0(local_38,&local_48,0);
  lVar1 = FUN_1e5dcc7d540(local_38);
  FUN_1e5dcc877e0(local_38);
  FUN_1e5dcc10ce0(param_1);
  return lVar1 != 0;
}

