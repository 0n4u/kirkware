/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c1930
 * RVA: 0x4C1930
 * Ghidra symbol: __vcrt_FlsAlloc
 * Signature: undefined __vcrt_FlsAlloc(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* Library Function - Single Match
    __vcrt_FlsAlloc
   
   Library: Visual Studio 2019 Release */

void __vcrt_FlsAlloc(undefined8 param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_1e5dd0c17e0(0,"FlsAlloc",&DAT_1e5dd1f5028,"FlsAlloc");
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dd0c196e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  TlsAlloc();
  return;
}

