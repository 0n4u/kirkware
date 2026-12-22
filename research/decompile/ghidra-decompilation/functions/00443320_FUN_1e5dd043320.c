/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd043320
 * RVA: 0x443320
 * Ghidra symbol: FUN_1e5dd043320
 * Signature: undefined FUN_1e5dd043320(void)
 */

void FUN_1e5dd043320(longlong *param_1)

{
  if (param_1[1] != 0) {
    (**(code **)(DAT_1e5dd3e4128 + 0x48))();
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1[1]);
    param_1[1] = 0;
  }
  if (*param_1 != 0) {
    (**(code **)(DAT_1e5dd3e4128 + 0x20))();
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*param_1);
    *param_1 = 0;
  }
  FUN_1e5dd038050(param_1[9]);
  param_1[9] = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1[2]);
  param_1[2] = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1[0xb]);
  param_1[0xb] = 0;
  param_1[10] = 0;
  return;
}

