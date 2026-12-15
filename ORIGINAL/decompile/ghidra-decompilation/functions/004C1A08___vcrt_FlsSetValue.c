/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c1a08
 * RVA: 0x4C1A08
 * Ghidra symbol: __vcrt_FlsSetValue
 * Signature: undefined __vcrt_FlsSetValue(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* Library Function - Single Match
    __vcrt_FlsSetValue
   
   Library: Visual Studio 2019 Release */

void __vcrt_FlsSetValue(DWORD param_1,LPVOID param_2)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_1e5dd0c17e0(3,"FlsSetValue",&DAT_1e5dd1f5068,"FlsSetValue");
  if (pcVar1 == (code *)0x0) {
    TlsSetValue(param_1,param_2);
  }
  else {
    (*pcVar1)();
  }
  return;
}

