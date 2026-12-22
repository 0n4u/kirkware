/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd055270
 * RVA: 0x455270
 * Ghidra symbol: FUN_1e5dd055270
 * Signature: undefined FUN_1e5dd055270(void)
 */

void FUN_1e5dd055270(uint param_1)

{
  int iVar1;
  
  if ((param_1 & 0xfffffff9) == 1) {
    return;
  }
  FUN_1e5dd055cb0();
  iVar1 = FUN_1e5dd055c70();
  if ((iVar1 == 0) && (DAT_1e5dd3e4168 != (code *)0x0)) {
    (*DAT_1e5dd3e4168)();
  }
                    /* WARNING: Subroutine does not return */
  abort();
}

