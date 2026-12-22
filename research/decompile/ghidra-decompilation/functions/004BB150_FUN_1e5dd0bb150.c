/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0bb150
 * RVA: 0x4BB150
 * Ghidra symbol: FUN_1e5dd0bb150
 * Signature: undefined FUN_1e5dd0bb150(void)
 */

void FUN_1e5dd0bb150(longlong param_1)

{
  int iVar1;
  
  iVar1 = FUN_1e5dd0a02c8(param_1 + 0xea0);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (*(int *)(param_1 + 0xeec) != 0x7fffffff) {
    FUN_1e5dd139440(param_1 + 0x68);
    FUN_1e5dd137c00(param_1 + 0x2a0);
    FUN_1e5dd0f9730(param_1 + 0x768);
    FUN_1e5dd0f9180(param_1 + 0x428);
    FUN_1e5dd15fdd0(param_1 + 0x8c0);
    FUN_1e5dd15fdd0(param_1 + 0xba8);
    FUN_1e5dd0f7f70(param_1 + 0xe90);
    FUN_1e5dd0fa170();
    FUN_1e5dd0a02d0(param_1 + 0xea0);
    return;
  }
  *(undefined4 *)(param_1 + 0xeec) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

