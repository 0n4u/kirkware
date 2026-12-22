/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce28210
 * RVA: 0x228210
 * Ghidra symbol: FUN_1e5dce28210
 * Signature: undefined FUN_1e5dce28210(void)
 */

undefined8 FUN_1e5dce28210(undefined8 param_1,longlong *param_2)

{
  longlong local_38;
  longlong local_30;
  longlong local_28;
  int local_18;
  
  local_28 = param_2[2];
  param_2[2] = 0;
  local_30 = param_2[1];
  param_2[1] = 0;
  local_38 = *param_2;
  *param_2 = 0;
  local_18 = 2;
  FUN_1e5dce28990(param_1,&local_38);
  if (local_18 == 1) {
    FUN_1e5dce2c760(&local_38,&local_38,*(undefined8 *)(local_38 + 8));
    thunk_FUN_1e5dcd2e250(local_38,0x68);
  }
  else {
    if (local_18 == 2) {
      FUN_1e5dce2c420(&local_38);
      return param_1;
    }
    if (local_18 == 3) {
      FUN_1e5dcc10ce0(&local_38);
      return param_1;
    }
  }
  return param_1;
}

