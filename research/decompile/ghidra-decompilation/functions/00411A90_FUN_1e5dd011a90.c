/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd011a90
 * RVA: 0x411A90
 * Ghidra symbol: FUN_1e5dd011a90
 * Signature: undefined FUN_1e5dd011a90(void)
 */

void FUN_1e5dd011a90(undefined8 param_1,longlong *param_2)

{
  if (*param_2 != 0) {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)();
    *param_2 = 0;
  }
  param_2[1] = 0;
  if (param_2[6] != 0) {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)();
    param_2[6] = 0;
  }
  param_2[7] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  param_2[2] = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_2[4]);
  param_2[4] = 0;
                    /* WARNING: Could not recover jumptable at 0x01e5dd011aed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_2);
  return;
}

