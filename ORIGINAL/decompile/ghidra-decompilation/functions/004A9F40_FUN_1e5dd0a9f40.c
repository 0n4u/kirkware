/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a9f40
 * RVA: 0x4A9F40
 * Ghidra symbol: FUN_1e5dd0a9f40
 * Signature: undefined FUN_1e5dd0a9f40(void)
 */

void FUN_1e5dd0a9f40(longlong param_1)

{
  int iVar1;
  
  iVar1 = FUN_1e5dd0a02c8(param_1 + 0x538);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (*(int *)(param_1 + 0x584) != 0x7fffffff) {
    *(undefined1 *)(param_1 + 0x6d4) = 1;
    FUN_1e5dd0a02d0(param_1 + 0x538);
    return;
  }
  *(undefined4 *)(param_1 + 0x584) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

