/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd164974
 * RVA: 0x564974
 * Ghidra symbol: FUN_1e5dd164974
 * Signature: undefined FUN_1e5dd164974(void)
 */

void FUN_1e5dd164974(int *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  int iVar2;
  
  iVar2 = FUN_1e5dd0bdb64();
  if ((((*(byte *)(param_1 + 1) & 0x66) == 0) && (*param_1 == -0x1f928c9d)) && (iVar2 == 1)) {
    lVar1 = FUN_1e5dd0be3e4();
    *(int **)(lVar1 + 0x20) = param_1;
    lVar1 = FUN_1e5dd0be3e4();
    *(undefined8 *)(lVar1 + 0x28) = param_3;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0c5b10();
  }
  return;
}

