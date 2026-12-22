/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0aa9c0
 * RVA: 0x4AA9C0
 * Ghidra symbol: FUN_1e5dd0aa9c0
 * Signature: undefined FUN_1e5dd0aa9c0(void)
 */

void FUN_1e5dd0aa9c0(longlong param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_1e5dd0a02c8(param_1 + 0x538);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (*(int *)(param_1 + 0x584) != 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x6d8) = param_2;
    FUN_1e5dd0a02d0(param_1 + 0x538);
    return;
  }
  *(undefined4 *)(param_1 + 0x584) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

