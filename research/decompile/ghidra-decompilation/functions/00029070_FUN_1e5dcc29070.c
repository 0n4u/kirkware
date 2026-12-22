/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc29070
 * RVA: 0x29070
 * Ghidra symbol: FUN_1e5dcc29070
 * Signature: undefined FUN_1e5dcc29070(void)
 */

void FUN_1e5dcc29070(longlong param_1)

{
  int iVar1;
  
  iVar1 = FUN_1e5dd0a02c8();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (*(int *)(param_1 + 0x4c) != 0x7fffffff) {
    return;
  }
  *(undefined4 *)(param_1 + 0x4c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

