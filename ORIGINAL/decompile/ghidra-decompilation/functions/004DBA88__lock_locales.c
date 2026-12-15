/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0dba88
 * RVA: 0x4DBA88
 * Ghidra symbol: _lock_locales
 * Signature: undefined _lock_locales(void)
 */

/* Library Function - Single Match
    _lock_locales
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void _lock_locales(void)

{
  FUN_1e5dd0e2f1c();
                    /* WARNING: Could not recover jumptable at 0x01e5dd0dba9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1e5dd3e5ad0);
  return;
}

