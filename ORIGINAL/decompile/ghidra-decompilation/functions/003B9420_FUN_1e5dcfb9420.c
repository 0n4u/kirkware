/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb9420
 * RVA: 0x3B9420
 * Ghidra symbol: FUN_1e5dcfb9420
 * Signature: undefined FUN_1e5dcfb9420(void)
 */

void FUN_1e5dcfb9420(longlong param_1,byte *param_2,byte *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  
  if (*(int *)param_2 == 0) {
    bVar4 = false;
    param_2 = param_3;
  }
  else if (*(int *)param_3 == 0) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
    if (*(int *)(param_3 + 0x10) < *(int *)(param_2 + 0x10)) {
      return;
    }
  }
  uVar11 = *(uint *)(param_1 + 0x20);
  uVar12 = 0;
  if (uVar11 != 0) {
    do {
      if (*(int *)(param_2 + 0x10) <= *(int *)(uVar12 * 0x20 + 0x38 + param_1))
      goto LAB_1e5dcfb9486;
      uVar10 = (int)uVar12 + 1;
      uVar12 = (ulonglong)uVar10;
    } while (uVar10 < uVar11);
  }
  if ((uint)uVar12 < uVar11) {
LAB_1e5dcfb9486:
    iVar5 = *(int *)(uVar12 * 0x20 + 0x38 + param_1);
    if (iVar5 == *(int *)(param_2 + 0x10)) {
      return;
    }
    if ((bVar4) && (iVar5 <= *(int *)(param_3 + 0x10))) {
      return;
    }
    if ((*(byte *)(uVar12 * 0x20 + 0x28 + param_1) & 8) != 0) {
      return;
    }
  }
  lVar8 = *(longlong *)(param_1 + 8);
  if ((*(char *)(lVar8 + 0x18) != '\0') && ((*param_2 & 0x10) == 0)) {
    iVar5 = *(int *)(param_2 + 0x10);
    if (bVar4) {
      iVar5 = FUN_1e5dcfb9620(lVar8,iVar5 + (*(int *)(param_3 + 0x10) - iVar5) / 2);
      iVar6 = FUN_1e5dcf77760((*(int *)(param_3 + 0x10) - *(int *)(param_2 + 0x10)) / 2,
                              *(undefined4 *)(param_1 + 0x1c));
      *(int *)(param_2 + 0x14) = iVar5 - iVar6;
      *(int *)(param_3 + 0x14) = iVar6 + iVar5;
    }
    else {
      uVar7 = FUN_1e5dcfb9620(lVar8,iVar5);
      *(undefined4 *)(param_2 + 0x14) = uVar7;
    }
  }
  uVar11 = (uint)uVar12;
  if ((uVar11 != 0) &&
     (*(int *)(param_2 + 0x14) < *(int *)((ulonglong)(uVar11 - 1) * 0x20 + 0x3c + param_1))) {
    return;
  }
  uVar10 = *(uint *)(param_1 + 0x20);
  if (uVar11 < uVar10) {
    iVar5 = *(int *)(uVar12 * 0x20 + 0x3c + param_1);
    if (bVar4) {
      if (iVar5 < *(int *)(param_3 + 0x14)) {
        return;
      }
      uVar13 = uVar10 + 1;
      goto LAB_1e5dcfb9572;
    }
    if (iVar5 < *(int *)(param_2 + 0x14)) {
      return;
    }
  }
  uVar13 = uVar10;
  if (bVar4) {
    uVar13 = uVar10 + 1;
  }
LAB_1e5dcfb9572:
  iVar5 = uVar10 - uVar11;
  if (uVar13 < 0xc0) {
    if (iVar5 != 0) {
      do {
        lVar9 = (ulonglong)((uVar11 - 1) + iVar5) * 0x20;
        lVar8 = (ulonglong)((uVar13 - uVar10) + uVar11 + iVar5) * 0x20;
        puVar1 = (undefined8 *)(lVar9 + 0x28 + param_1);
        uVar3 = puVar1[1];
        puVar2 = (undefined8 *)(lVar8 + 0x28 + param_1);
        *puVar2 = *puVar1;
        puVar2[1] = uVar3;
        puVar1 = (undefined8 *)(lVar9 + 0x38 + param_1);
        uVar3 = puVar1[1];
        puVar2 = (undefined8 *)(lVar8 + 0x38 + param_1);
        *puVar2 = *puVar1;
        puVar2[1] = uVar3;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    uVar3 = *(undefined8 *)(param_2 + 8);
    puVar1 = (undefined8 *)(uVar12 * 0x20 + 0x28 + param_1);
    *puVar1 = *(undefined8 *)param_2;
    puVar1[1] = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 0x18);
    puVar1 = (undefined8 *)(uVar12 * 0x20 + 0x38 + param_1);
    *puVar1 = *(undefined8 *)(param_2 + 0x10);
    puVar1[1] = uVar3;
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    if (bVar4) {
      uVar3 = *(undefined8 *)(param_3 + 8);
      lVar8 = (ulonglong)(uVar11 + 1) * 0x20;
      puVar1 = (undefined8 *)(lVar8 + 0x28 + param_1);
      *puVar1 = *(undefined8 *)param_3;
      puVar1[1] = uVar3;
      uVar3 = *(undefined8 *)(param_3 + 0x18);
      puVar1 = (undefined8 *)(lVar8 + 0x38 + param_1);
      *puVar1 = *(undefined8 *)(param_3 + 0x10);
      puVar1[1] = uVar3;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    }
  }
  return;
}

