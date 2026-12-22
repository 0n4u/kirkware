/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e2e64
 * RVA: 0x4E2E64
 * Ghidra symbol: FUN_1e5dd0e2e64
 * Signature: undefined FUN_1e5dd0e2e64(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1e5dd0e2e64(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_1e5dd0e24f4(0x19,"RoUninitialize",&DAT_1e5dd1f82b8,&DAT_1e5dd1f82bc);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  return;
}

