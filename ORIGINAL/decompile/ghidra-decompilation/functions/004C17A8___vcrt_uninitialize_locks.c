/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c17a8
 * RVA: 0x4C17A8
 * Ghidra symbol: __vcrt_uninitialize_locks
 * Signature: undefined __vcrt_uninitialize_locks(void)
 */

/* Library Function - Single Match
    __vcrt_uninitialize_locks
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release */

undefined8 __vcrt_uninitialize_locks(void)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)DAT_1e5dd3e5820;
  while ((int)uVar1 != 0) {
    uVar1 = (ulonglong)((int)uVar1 - 1);
    DeleteCriticalSection((LPCRITICAL_SECTION)(&DAT_1e5dd3e57f8 + uVar1 * 0x28));
    DAT_1e5dd3e5820 = DAT_1e5dd3e5820 - 1;
  }
  return 1;
}

