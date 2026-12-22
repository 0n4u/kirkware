/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd055d90
 * RVA: 0x455D90
 * Ghidra symbol: FUN_1e5dd055d90
 * Signature: undefined FUN_1e5dd055d90(void)
 */

void FUN_1e5dd055d90(void)

{
  int iVar1;
  
  FUN_1e5dd055cb0();
  iVar1 = FUN_1e5dd055c70();
  if ((iVar1 == 0) && (DAT_1e5dd3e4168 != (code *)0x0)) {
    (*DAT_1e5dd3e4168)();
  }
                    /* WARNING: Subroutine does not return */
  abort();
}

