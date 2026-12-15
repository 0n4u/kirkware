/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0bdac8
 * RVA: 0x4BDAC8
 * Ghidra symbol: FUN_1e5dd0bdac8
 * Signature: undefined FUN_1e5dd0bdac8(void)
 */

undefined8 FUN_1e5dd0bdac8(undefined8 *param_1)

{
  int *piVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  piVar1 = (int *)*param_1;
  if ((*piVar1 == -0x1fbcbcae) || (*piVar1 == -0x1fbcb0b3)) {
    lVar3 = FUN_1e5dd0be3e4();
    if (0 < *(int *)(lVar3 + 0x30)) {
      lVar3 = FUN_1e5dd0be3e4();
      *(int *)(lVar3 + 0x30) = *(int *)(lVar3 + 0x30) + -1;
    }
  }
  else if (*piVar1 == -0x1f928c9d) {
    lVar3 = FUN_1e5dd0be3e4();
    *(int **)(lVar3 + 0x20) = piVar1;
    uVar2 = param_1[1];
    lVar3 = FUN_1e5dd0be3e4();
    *(undefined8 *)(lVar3 + 0x28) = uVar2;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0c5b10();
  }
  return 0;
}

