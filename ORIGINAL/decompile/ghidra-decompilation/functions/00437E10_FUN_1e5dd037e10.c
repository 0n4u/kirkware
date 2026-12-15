/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd037e10
 * RVA: 0x437E10
 * Ghidra symbol: FUN_1e5dd037e10
 * Signature: undefined FUN_1e5dd037e10(void)
 */

void FUN_1e5dd037e10(undefined8 *param_1)

{
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  if (param_1[2] != 0) {
    (**(code **)(DAT_1e5dd3e4128 + 0x48))();
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1[2]);
    param_1[2] = 0;
  }
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1[3]);
  param_1[3] = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1[4]);
  param_1[4] = 0;
  return;
}

