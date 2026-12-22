/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b0680
 * RVA: 0x4B0680
 * Ghidra symbol: FUN_1e5dd0b0680
 * Signature: undefined FUN_1e5dd0b0680(void)
 */

longlong FUN_1e5dd0b0680(longlong param_1)

{
  int iVar1;
  
  iVar1 = FUN_1e5dd0a02c8(param_1 + 0x1f0);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (*(int *)(param_1 + 0x23c) != 0x7fffffff) {
    FUN_1e5dd0a02d0(param_1 + 0x1f0);
    return param_1 + 0x1d0;
  }
  *(undefined4 *)(param_1 + 0x23c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

