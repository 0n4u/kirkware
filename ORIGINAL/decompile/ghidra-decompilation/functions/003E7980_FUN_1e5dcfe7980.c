/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe7980
 * RVA: 0x3E7980
 * Ghidra symbol: FUN_1e5dcfe7980
 * Signature: undefined FUN_1e5dcfe7980(void)
 */

void FUN_1e5dcfe7980(undefined8 param_1,longlong *param_2)

{
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x20))();
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_2);
  }
  return;
}

