/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4a850
 * RVA: 0x4A850
 * Ghidra symbol: FUN_1e5dcc4a850
 * Signature: undefined FUN_1e5dcc4a850(void)
 */

undefined1 FUN_1e5dcc4a850(longlong param_1,undefined8 param_2)

{
  undefined8 local_res10 [3];
  
  local_res10[0] = CONCAT71((int7)((ulonglong)param_2 >> 8),1);
  local_res10[0] = FUN_1e5dcc4cb50(param_1,local_res10);
  FUN_1e5dcc4d040(param_1 + 8,local_res10);
  return 1;
}

