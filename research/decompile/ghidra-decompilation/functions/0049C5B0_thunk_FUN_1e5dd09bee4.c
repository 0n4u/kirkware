/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09c5b0
 * RVA: 0x49C5B0
 * Ghidra symbol: thunk_FUN_1e5dd09bee4
 * Signature: undefined thunk_FUN_1e5dd09bee4(void)
 */

void thunk_FUN_1e5dd09bee4(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  
  do {
    lVar1 = _malloc_base(param_1);
    if (lVar1 != 0) {
      return;
    }
    iVar2 = FUN_1e5dd0d85a0(param_1);
  } while (iVar2 != 0);
  if (param_1 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05b10();
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd09cfe8();
}

