/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c1760
 * RVA: 0x4C1760
 * Ghidra symbol: __vcrt_initialize_locks
 * Signature: undefined __vcrt_initialize_locks(void)
 */

/* Library Function - Single Match
    __vcrt_initialize_locks
   
   Library: Visual Studio 2017 Release */

undefined4 __vcrt_initialize_locks(void)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar3 = 0;
  do {
    iVar1 = __vcrt_InitializeCriticalSectionEx(&DAT_1e5dd3e57f8 + uVar3 * 0x28,4000,0);
    if (iVar1 == 0) {
      __vcrt_uninitialize_locks();
      return 0;
    }
    DAT_1e5dd3e5820 = DAT_1e5dd3e5820 + 1;
    uVar2 = (int)uVar3 + 1;
    uVar3 = (ulonglong)uVar2;
  } while (uVar2 == 0);
  return 1;
}

