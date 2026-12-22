/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c1978
 * RVA: 0x4C1978
 * Ghidra symbol: __vcrt_FlsFree
 * Signature: undefined __vcrt_FlsFree(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* Library Function - Single Match
    __vcrt_FlsFree
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __vcrt_FlsFree(DWORD param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_1e5dd0c17e0(1,"FlsFree",&DAT_1e5dd1f5040,"FlsFree");
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dd0c19b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  TlsFree(param_1);
  return;
}

