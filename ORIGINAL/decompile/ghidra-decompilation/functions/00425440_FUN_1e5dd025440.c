/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd025440
 * RVA: 0x425440
 * Ghidra symbol: FUN_1e5dd025440
 * Signature: undefined FUN_1e5dd025440(void)
 */

void FUN_1e5dd025440(longlong *param_1)

{
  if ((param_1 != (longlong *)0x0) && (*param_1 != 0)) {
    FUN_1e5dd032920();
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dd025461. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1);
  return;
}

