/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdddc50
 * RVA: 0x1DDC50
 * Ghidra symbol: FUN_1e5dcdddc50
 * Signature: undefined FUN_1e5dcdddc50(void)
 */

undefined8 * FUN_1e5dcdddc50(longlong param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  undefined4 uVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  int *piVar9;
  undefined8 *puVar10;
  uint uVar11;
  
  lVar3 = DAT_1e5dd3ea8c8;
  if (*(char *)(DAT_1e5dd3ea8c8 + 0x7b) == '\0') {
    lVar6 = FUN_1e5dd0bde40(param_1,&DAT_1e5dd26f440);
    if (lVar6 != 0) {
      param_1 = lVar6;
    }
  }
  lVar6 = -1;
  do {
    lVar7 = lVar6;
    lVar6 = lVar7 + 1;
  } while (*(char *)(param_1 + lVar6) != '\0');
  piVar9 = (int *)(lVar3 + 0x5f38);
  uVar11 = (int)lVar7 + 0x19U & 0xfffffffc;
  iVar1 = *piVar9;
  iVar4 = *(int *)(lVar3 + 0x5f3c);
  iVar8 = uVar11 + iVar1;
  if (iVar4 < iVar8) {
    if (iVar4 == 0) {
      iVar4 = 8;
    }
    else {
      iVar4 = iVar4 / 2 + iVar4;
    }
    iVar2 = iVar8;
    if (iVar8 < iVar4) {
      iVar2 = iVar4;
    }
    FUN_1e5dcddf410(piVar9,iVar2);
  }
  *piVar9 = iVar8;
  *(uint *)((longlong)iVar1 + *(longlong *)(lVar3 + 0x5f40)) = uVar11;
  puVar10 = (undefined8 *)(*(longlong *)(lVar3 + 0x5f40) + 4 + (longlong)iVar1);
  if (puVar10 != (undefined8 *)0x0) {
    *puVar10 = 0;
    puVar10[1] = 0;
  }
  uVar5 = FUN_1e5dcdc6740(param_1,lVar6,0);
  *(undefined4 *)puVar10 = uVar5;
  FUN_1e5dd16b4d0(puVar10 + 2,param_1,lVar7 + 2);
  return puVar10;
}

