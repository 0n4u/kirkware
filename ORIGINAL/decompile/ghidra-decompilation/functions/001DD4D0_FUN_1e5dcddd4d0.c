/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcddd4d0
 * RVA: 0x1DD4D0
 * Ghidra symbol: FUN_1e5dcddd4d0
 * Signature: undefined FUN_1e5dcddd4d0(void)
 */

void FUN_1e5dcddd4d0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  int *piVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  
  piVar1 = (int *)(param_1 + 0x5fc0);
  if (*(longlong *)(param_1 + 0x5fb8) == 0) {
    FUN_1e5dcdc7680(piVar1);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x5fc4);
    if (iVar2 < 0) {
      iVar2 = iVar2 / 2 + iVar2;
      iVar4 = 0;
      if (0 < iVar2) {
        iVar4 = iVar2;
      }
      FUN_1e5dcddf410(piVar1,iVar4);
    }
    *piVar1 = 0;
    FUN_1e5dcdc7680(piVar1,param_2,param_3);
    iVar2 = *piVar1 + -1;
    if (*piVar1 == 0) {
      iVar2 = 0;
    }
    puVar3 = &DAT_1e5dd3ea17c;
    if (*(undefined **)(param_1 + 0x5fc8) != (undefined *)0x0) {
      puVar3 = *(undefined **)(param_1 + 0x5fc8);
    }
    FUN_1e5dd0cc400(puVar3,1,(longlong)iVar2,*(undefined8 *)(param_1 + 0x5fb8));
  }
  return;
}

