/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd038050
 * RVA: 0x438050
 * Ghidra symbol: FUN_1e5dd038050
 * Signature: undefined FUN_1e5dd038050(void)
 */

void FUN_1e5dd038050(undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*param_1);
    *param_1 = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1[4]);
    param_1[4] = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1[2]);
    param_1[2] = 0;
  }
  return;
}

