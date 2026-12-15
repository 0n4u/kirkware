/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0dba18
 * RVA: 0x4DBA18
 * Ghidra symbol: __acrt_lock
 * Signature: undefined __acrt_lock(void)
 */

/* Library Function - Multiple Matches With Different Base Names
    __acrt_lock
    __acrt_unlock
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __acrt_lock(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x01e5dd0dba2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_1e5dd3e5a30 + (longlong)param_1 * 0x28));
  return;
}

