/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0dba34
 * RVA: 0x4DBA34
 * Ghidra symbol: __acrt_uninitialize_locks
 * Signature: undefined __acrt_uninitialize_locks(void)
 */

/* Library Function - Single Match
    __acrt_uninitialize_locks
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined8 __acrt_uninitialize_locks(void)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)DAT_1e5dd3e5c88;
  while ((int)uVar1 != 0) {
    uVar1 = (ulonglong)((int)uVar1 - 1);
    DeleteCriticalSection((LPCRITICAL_SECTION)(&DAT_1e5dd3e5a30 + uVar1 * 0x28));
    DAT_1e5dd3e5c88 = DAT_1e5dd3e5c88 - 1;
  }
  return 1;
}

