/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0adbb0
 * RVA: 0x4ADBB0
 * Ghidra symbol: FUN_1e5dd0adbb0
 * Signature: undefined FUN_1e5dd0adbb0(void)
 */

void FUN_1e5dd0adbb0(longlong param_1)

{
  int iVar1;
  
  iVar1 = FUN_1e5dd0a02c8(param_1 + 0xe8);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (*(int *)(param_1 + 0x134) != 0x7fffffff) {
    (**(code **)(**(longlong **)(param_1 + 0xe0) + 0x18))();
    FUN_1e5dd0a02d0(param_1 + 0xe8);
    return;
  }
  *(undefined4 *)(param_1 + 0x134) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

