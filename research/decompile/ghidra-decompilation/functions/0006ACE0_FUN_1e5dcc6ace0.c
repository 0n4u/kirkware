/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc6ace0
 * RVA: 0x6ACE0
 * Ghidra symbol: FUN_1e5dcc6ace0
 * Signature: undefined FUN_1e5dcc6ace0(void)
 */

longlong * FUN_1e5dcc6ace0(longlong *param_1,longlong param_2)

{
  int iVar1;
  
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 0;
  iVar1 = FUN_1e5dd0a02c8(param_2);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (*(int *)(param_2 + 0x4c) != 0x7fffffff) {
    *(undefined1 *)(param_1 + 1) = 1;
    return param_1;
  }
  *(undefined4 *)(param_2 + 0x4c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

