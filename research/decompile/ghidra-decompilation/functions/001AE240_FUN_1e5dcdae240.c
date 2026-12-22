/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdae240
 * RVA: 0x1AE240
 * Ghidra symbol: FUN_1e5dcdae240
 * Signature: undefined FUN_1e5dcdae240(void)
 */

void FUN_1e5dcdae240(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong local_28 [2];
  undefined1 local_18 [24];
  
  local_28[0] = *param_1;
  if (local_28[0] != param_1[1]) {
    param_1[1] = local_28[0];
  }
  param_1[3] = 0;
  local_28[1] = 0;
  FUN_1e5dcc4f070(param_1,local_18,local_28,param_2,param_3);
  return;
}

