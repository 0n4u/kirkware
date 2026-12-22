/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0bd9e4
 * RVA: 0x4BD9E4
 * Ghidra symbol: FUN_1e5dd0bd9e4
 * Signature: undefined FUN_1e5dd0bd9e4(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1e5dd0bd9e4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_1e5dd0bd9d8();
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
                    /* WARNING: Subroutine does not return */
  abort();
}

