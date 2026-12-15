/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c5b10
 * RVA: 0x4C5B10
 * Ghidra symbol: FUN_1e5dd0c5b10
 * Signature: noreturn undefined FUN_1e5dd0c5b10(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1e5dd0c5b10(void)

{
  longlong lVar1;
  
  lVar1 = FUN_1e5dd0de8b8();
  if (*(code **)(lVar1 + 0x18) != (code *)0x0) {
    (**(code **)(lVar1 + 0x18))();
  }
                    /* WARNING: Subroutine does not return */
  abort();
}

