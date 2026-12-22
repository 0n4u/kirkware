/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe73f0
 * RVA: 0x3E73F0
 * Ghidra symbol: FUN_1e5dcfe73f0
 * Signature: undefined FUN_1e5dcfe73f0(void)
 */

void FUN_1e5dcfe73f0(undefined8 param_1,longlong *param_2)

{
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x18))();
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_2);
  }
  return;
}

