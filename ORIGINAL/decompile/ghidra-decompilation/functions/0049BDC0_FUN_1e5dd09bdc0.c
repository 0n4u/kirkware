/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09bdc0
 * RVA: 0x49BDC0
 * Ghidra symbol: FUN_1e5dd09bdc0
 * Signature: undefined FUN_1e5dd09bdc0(void)
 */

void FUN_1e5dd09bdc0(undefined4 *param_1)

{
  AcquireSRWLockExclusive((PSRWLOCK)&DAT_1e5dd3e41c8);
  *param_1 = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)&DAT_1e5dd3e41c8);
                    /* WARNING: Could not recover jumptable at 0x01e5dd09bdf5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  WakeAllConditionVariable((PCONDITION_VARIABLE)&DAT_1e5dd3e41c0);
  return;
}

