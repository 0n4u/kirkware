/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd015d50
 * RVA: 0x415D50
 * Ghidra symbol: FUN_1e5dd015d50
 * Signature: undefined FUN_1e5dd015d50(void)
 */

void FUN_1e5dd015d50(undefined8 *param_1)

{
  if (*(char *)(param_1 + 2) != '\0') {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*param_1);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}

