/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b1e80
 * RVA: 0x4B1E80
 * Ghidra symbol: FUN_1e5dd0b1e80
 * Signature: undefined FUN_1e5dd0b1e80(void)
 */

void FUN_1e5dd0b1e80(longlong param_1)

{
  int iVar1;
  
  iVar1 = FUN_1e5dd0a02c8(param_1 + 0x10);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (*(int *)(param_1 + 0x5c) != 0x7fffffff) {
    if (*(int *)(param_1 + 8) != -1) {
      closesocket((longlong)*(int *)(param_1 + 8));
      LOCK();
      *(undefined4 *)(param_1 + 8) = 0xffffffff;
      UNLOCK();
    }
    FUN_1e5dd0a02d0(param_1 + 0x10);
    return;
  }
  *(undefined4 *)(param_1 + 0x5c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

