/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03fb30
 * RVA: 0x43FB30
 * Ghidra symbol: FUN_1e5dd03fb30
 * Signature: undefined FUN_1e5dd03fb30(void)
 */

undefined8 FUN_1e5dd03fb30(longlong *param_1,undefined8 param_2)

{
  (**(code **)(*param_1 + 0x10))(param_2,param_1[1]);
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1[1]);
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1);
  return 0;
}

