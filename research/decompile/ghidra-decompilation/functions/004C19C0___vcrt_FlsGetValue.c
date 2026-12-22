/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c19c0
 * RVA: 0x4C19C0
 * Ghidra symbol: __vcrt_FlsGetValue
 * Signature: undefined __vcrt_FlsGetValue(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* Library Function - Single Match
    __vcrt_FlsGetValue
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __vcrt_FlsGetValue(DWORD param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_1e5dd0c17e0(2,"FlsGetValue",&DAT_1e5dd1f5050,"FlsGetValue");
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dd0c19ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  TlsGetValue(param_1);
  return;
}

