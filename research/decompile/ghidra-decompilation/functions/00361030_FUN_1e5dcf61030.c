/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf61030
 * RVA: 0x361030
 * Ghidra symbol: FUN_1e5dcf61030
 * Signature: undefined FUN_1e5dcf61030(void)
 */

undefined8 * FUN_1e5dcf61030(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *local_18;
  undefined1 local_10;
  
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  *param_1 = &PTR_FUN_1e5dd190d98;
  local_10 = 1;
  param_1[1] = 0;
  param_1[2] = 0;
  local_18 = param_2;
  FUN_1e5dd0bd930(&local_18);
  *param_1 = &PTR_FUN_1e5dd190e18;
  return param_1;
}

