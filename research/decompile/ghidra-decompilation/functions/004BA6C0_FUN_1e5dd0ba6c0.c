/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ba6c0
 * RVA: 0x4BA6C0
 * Ghidra symbol: FUN_1e5dd0ba6c0
 * Signature: undefined FUN_1e5dd0ba6c0(void)
 */

void FUN_1e5dd0ba6c0(longlong param_1)

{
  int iVar1;
  
  iVar1 = FUN_1e5dd0a02c8(param_1 + 0xea0);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (*(int *)(param_1 + 0xeec) != 0x7fffffff) {
    FUN_1e5dd138020(param_1 + 0x68);
    FUN_1e5dd137b40(param_1 + 0x2a0);
    FUN_1e5dd0f96f0(param_1 + 0x768);
    FUN_1e5dd0f8f80(param_1 + 0x428);
    FUN_1e5dd15f540(param_1 + 0x8c0);
    FUN_1e5dd15f540(param_1 + 0xba8);
    FUN_1e5dd0feb40(param_1 + 0xe90);
    FUN_1e5dd0f9cf0();
    FUN_1e5dd0b1e80(param_1);
    FUN_1e5dd0a02d0(param_1 + 0xea0);
    return;
  }
  *(undefined4 *)(param_1 + 0xeec) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

