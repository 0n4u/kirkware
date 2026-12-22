/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c1a5c
 * RVA: 0x4C1A5C
 * Ghidra symbol: __vcrt_InitializeCriticalSectionEx
 * Signature: undefined __vcrt_InitializeCriticalSectionEx(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* Library Function - Single Match
    __vcrt_InitializeCriticalSectionEx
   
   Library: Visual Studio 2017 Release */

void __vcrt_InitializeCriticalSectionEx(LPCRITICAL_SECTION param_1,DWORD param_2,undefined4 param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_1e5dd0c17e0(4,"InitializeCriticalSectionEx",&DAT_1e5dd1f5080,
                                   "InitializeCriticalSectionEx");
  if (pcVar1 == (code *)0x0) {
    InitializeCriticalSectionAndSpinCount(param_1,param_2);
  }
  else {
    (*pcVar1)(param_1,param_2,param_3);
  }
  return;
}

