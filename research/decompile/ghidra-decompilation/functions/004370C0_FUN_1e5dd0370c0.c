/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0370c0
 * RVA: 0x4370C0
 * Ghidra symbol: FUN_1e5dd0370c0
 * Signature: undefined FUN_1e5dd0370c0(void)
 */

void FUN_1e5dd0370c0(HANDLE param_1)

{
  if (param_1 != (HANDLE)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dd0370c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    CloseHandle(param_1);
    return;
  }
  return;
}

