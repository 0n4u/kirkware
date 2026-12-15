/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0dba6c
 * RVA: 0x4DBA6C
 * Ghidra symbol: __acrt_unlock
 * Signature: undefined __acrt_unlock(void)
 */

/* Library Function - Single Match
    __acrt_unlock
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __acrt_unlock(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x01e5dd0dba7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_1e5dd3e5a30 + (longlong)param_1 * 0x28));
  return;
}

