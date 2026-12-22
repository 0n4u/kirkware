/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a616c
 * RVA: 0x4A616C
 * Ghidra symbol: FUN_1e5dd0a616c
 * Signature: undefined FUN_1e5dd0a616c(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1e5dd0a616c(LPFILETIME param_1)

{
  if (DAT_1e5dd3e5130 != 0) {
    (*(code *)DAT_1e5dd3e5130)();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dd0a618c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetSystemTimeAsFileTime(param_1);
  return;
}

