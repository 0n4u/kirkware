/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd163c0
 * RVA: 0x1163C0
 * Ghidra symbol: FUN_1e5dcd163c0
 * Signature: undefined FUN_1e5dcd163c0(void)
 */

void FUN_1e5dcd163c0(longlong param_1,undefined8 *param_2)

{
  undefined8 local_18;
  undefined8 local_10;
  
  FUN_1e5dccf3f00(&local_18);
  local_18 = *param_2;
  local_10 = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  FUN_1e5dccf3e30(param_1 + 8,&local_18);
  return;
}

