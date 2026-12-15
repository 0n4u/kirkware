/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00c800
 * RVA: 0x40C800
 * Ghidra symbol: FUN_1e5dd00c800
 * Signature: undefined FUN_1e5dd00c800(void)
 */

void FUN_1e5dd00c800(longlong param_1,undefined8 param_2)

{
  *(undefined1 *)(param_1 + 0x24) = 0;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)();
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dd00c83f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 8) + 0x20))(*(longlong **)(param_1 + 8),param_2);
  return;
}

