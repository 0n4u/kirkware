/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b1b20
 * RVA: 0x4B1B20
 * Ghidra symbol: FUN_1e5dd0b1b20
 * Signature: undefined FUN_1e5dd0b1b20(void)
 */

undefined1 FUN_1e5dd0b1b20(longlong param_1,undefined8 param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_1e5dd0a02c8(param_1 + 0xe8);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (*(int *)(param_1 + 0x134) != 0x7fffffff) {
    uVar1 = FUN_1e5dd0b2560(*(undefined8 *)(param_1 + 0xe0),param_2);
    FUN_1e5dd0a02d0(param_1 + 0xe8);
    return uVar1;
  }
  *(undefined4 *)(param_1 + 0x134) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

