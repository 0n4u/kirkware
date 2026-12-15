/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fea00
 * RVA: 0x4FEA00
 * Ghidra symbol: FUN_1e5dd0fea00
 * Signature: undefined FUN_1e5dd0fea00(void)
 */

void FUN_1e5dd0fea00(undefined8 *param_1)

{
  int iVar1;
  uint uVar2;
  
  if (param_1[5] != 0) {
    FUN_1e5dd1016d0();
  }
  iVar1 = *(int *)(param_1 + 3);
  param_1[5] = 0;
  param_1[6] = 0;
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      uVar2 = -(uint)(param_1[4] != 0) & 0xffffff69;
      goto LAB_1e5dd0fea65;
    }
    if ((iVar1 == 2) || (iVar1 == 3)) {
      uVar2 = 0xffffff69;
      if (param_1[4] == 1) {
        uVar2 = 0;
      }
      goto LAB_1e5dd0fea65;
    }
  }
  uVar2 = 0xffffff69;
LAB_1e5dd0fea65:
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  if (uVar2 == 0) {
    FUN_1e5dd116bb0(*(undefined1 *)((longlong)param_1 + 0x1c),param_1);
  }
  return;
}

