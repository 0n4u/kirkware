/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0bb920
 * RVA: 0x4BB920
 * Ghidra symbol: FUN_1e5dd0bb920
 * Signature: undefined FUN_1e5dd0bb920(void)
 */

undefined8 FUN_1e5dd0bb920(longlong param_1)

{
  int iVar1;
  
  iVar1 = FUN_1e5dd0a02c8(param_1 + 0x30);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (*(int *)(param_1 + 0x7c) != 0x7fffffff) {
    FUN_1e5dd0bb850(param_1 + 8);
    ResetEvent(*(HANDLE *)(param_1 + 0x80));
    FUN_1e5dd0a02d0(param_1 + 0x30);
    return 1;
  }
  *(undefined4 *)(param_1 + 0x7c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

