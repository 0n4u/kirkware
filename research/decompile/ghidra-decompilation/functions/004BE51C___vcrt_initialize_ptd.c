/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0be51c
 * RVA: 0x4BE51C
 * Ghidra symbol: __vcrt_initialize_ptd
 * Signature: undefined __vcrt_initialize_ptd(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __vcrt_initialize_ptd
   
   Library: Visual Studio 2019 Release */

undefined4 __vcrt_initialize_ptd(void)

{
  int iVar1;
  
  DAT_1e5dd2f8f90 = __vcrt_FlsAlloc(FUN_1e5dd0be37c);
  if (DAT_1e5dd2f8f90 != -1) {
    iVar1 = __vcrt_FlsSetValue(DAT_1e5dd2f8f90,&DAT_1e5dd3e5770);
    if (iVar1 != 0) {
      _DAT_1e5dd3e57e8 = 0xfffffffe;
      return 1;
    }
    FUN_1e5dd0be564();
  }
  return 0;
}

