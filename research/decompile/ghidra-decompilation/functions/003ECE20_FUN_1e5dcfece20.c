/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfece20
 * RVA: 0x3ECE20
 * Ghidra symbol: FUN_1e5dcfece20
 * Signature: undefined FUN_1e5dcfece20(void)
 */

void FUN_1e5dcfece20(longlong *param_1)

{
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1[2]);
  param_1[2] = 0;
  if (param_1[1] != *param_1) {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)();
  }
  param_1[1] = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*param_1);
  *param_1 = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1[3]);
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}

