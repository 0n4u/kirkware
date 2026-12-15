/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00c850
 * RVA: 0x40C850
 * Ghidra symbol: FUN_1e5dd00c850
 * Signature: undefined FUN_1e5dd00c850(void)
 */

void FUN_1e5dd00c850(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x10) != 0) {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)();
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return;
}

