/* Ghidra decompilation of payload RVA 0x1FC1E0.
   Recorded boundary 895 bytes; Ghidra body 895 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_001fc1e0(longlong param_1,uint *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  uint uVar7;
  int *piVar8;
  longlong lVar9;
  longlong lVar10;
  int iVar11;
  uint uVar12;
  longlong lVar13;
  int iVar14;
  longlong lVar15;
  int iStackX_8;
  int iStackX_18;
  longlong lStackX_20;
  
  if (*(int *)(param_1 + 4) < 2) {
    return;
  }
  FUN_001fc560(param_1,param_2,0);
  uVar7 = *param_2;
  while (0 < (int)uVar7) {
    lVar13 = (ulonglong)uVar7 * 0x38 + *(longlong *)(param_2 + 2);
    if ((*(int *)(lVar13 + -0x18) != 0) || (*(longlong *)(lVar13 + -0x10) != 0)) break;
    *param_2 = uVar7 - 1;
    uVar7 = uVar7 - 1;
  }
  iVar3 = 0;
  iStackX_18 = 0;
  iStackX_8 = 0;
  if ((*(int *)(param_1 + 4) < 1) || ((int)uVar7 < 1)) {
    lVar13 = 0;
  }
  else {
    lVar13 = (longlong)(int)(uVar7 - 1) * 0x38 + *(longlong *)(param_2 + 2);
    if (lVar13 != 0) {
      iVar11 = *(int *)(lVar13 + 0x20) + *(int *)(lVar13 + 0x1c);
      goto LAB_001fc293;
    }
  }
  iVar11 = 0;
LAB_001fc293:
  iVar14 = 1;
  if (1 < *(int *)(param_1 + 4)) {
    lStackX_20 = 0x20;
    do {
      piVar8 = (int *)(*(longlong *)(param_1 + 0x10) + lStackX_20);
      iVar5 = *piVar8;
      if (0 < iVar5) {
        if ((*(int *)((longlong)iVar5 * 0x38 + -0x18 + *(longlong *)(piVar8 + 2)) == 0) &&
           (*(longlong *)((longlong)iVar5 * 0x38 + -0x10 + *(longlong *)(piVar8 + 2)) == 0)) {
          *piVar8 = iVar5 + -1;
          iVar5 = iVar5 + -1;
        }
      }
      if ((0 < iVar5) && (lVar13 != 0)) {
        lVar15 = *(longlong *)(piVar8 + 2);
        iVar3 = FUN_0056bbf0(lVar13,lVar15,0x1c);
        if ((iVar3 == 0) &&
           ((*(longlong *)(lVar13 + 0x28) == 0 && (*(longlong *)(lVar15 + 0x28) == 0)))) {
          *(int *)(lVar13 + 0x20) = *(int *)(lVar13 + 0x20) + *(int *)(lVar15 + 0x20);
          iVar11 = iVar11 + *(int *)(lVar15 + 0x20);
          FUN_0056b4d0(*(longlong *)(piVar8 + 2),*(longlong *)(piVar8 + 2) + 0x38,
                       (longlong)*piVar8 * 0x38 + -0x38);
          *piVar8 = *piVar8 + -1;
          iVar5 = *piVar8;
        }
      }
      iStackX_8 = iStackX_8 + piVar8[4];
      iVar3 = iStackX_18 + iVar5;
      if (0 < iVar5) {
        lVar10 = *(longlong *)(piVar8 + 2);
        lVar15 = 0;
        lVar13 = (longlong)(iVar5 + -1) * 0x38 + lVar10;
        iVar5 = 0;
        do {
          *(int *)(lVar10 + 0x1c + lVar15) = iVar11;
          lVar15 = lVar15 + 0x38;
          lVar10 = *(longlong *)(piVar8 + 2);
          iVar5 = iVar5 + 1;
          iVar11 = iVar11 + *(int *)(lVar10 + -0x18 + lVar15);
        } while (iVar5 < *piVar8);
      }
      lStackX_20 = lStackX_20 + 0x20;
      iVar14 = iVar14 + 1;
      iStackX_18 = iVar3;
    } while (iVar14 < *(int *)(param_1 + 4));
  }
  uVar7 = 8;
  uVar4 = param_2[1];
  uVar12 = *param_2 + iVar3;
  if ((int)uVar4 < (int)uVar12) {
    if (uVar4 == 0) {
      uVar4 = 8;
    }
    else {
      uVar4 = (int)uVar4 / 2 + uVar4;
    }
    uVar1 = uVar12;
    if ((int)uVar12 < (int)uVar4) {
      uVar1 = uVar4;
    }
    FUN_001dfa50(param_2,uVar1);
  }
  *param_2 = uVar12;
  uVar4 = param_2[5];
  uVar12 = param_2[4] + iStackX_8;
  if ((int)uVar4 < (int)uVar12) {
    if (uVar4 != 0) {
      uVar7 = uVar4 + (int)uVar4 / 2;
    }
    uVar4 = uVar12;
    if ((int)uVar12 < (int)uVar7) {
      uVar4 = uVar7;
    }
    FUN_001df4f0(param_2 + 4,uVar4);
  }
  param_2[4] = uVar12;
  iVar11 = 1;
  lVar15 = *(longlong *)(param_2 + 2);
  lVar10 = ((longlong)(int)*param_2 - (longlong)iVar3) * 0x38 + lVar15;
  lVar13 = *(longlong *)(param_2 + 6) + ((longlong)(int)uVar12 - (longlong)iStackX_8) * 2;
  if (1 < *(int *)(param_1 + 4)) {
    lVar15 = 0x20;
    do {
      piVar8 = (int *)(*(longlong *)(param_1 + 0x10) + lVar15);
      if (*piVar8 != 0) {
        lVar9 = (longlong)*piVar8 * 0x38;
        FUN_0056b4d0(lVar10,*(undefined8 *)(piVar8 + 2),lVar9);
        lVar10 = lVar10 + lVar9;
      }
      if (piVar8[4] != 0) {
        lVar9 = (longlong)piVar8[4] * 2;
        FUN_0056b4d0(lVar13,*(undefined8 *)(piVar8 + 6),lVar9);
        lVar13 = lVar13 + lVar9;
      }
      iVar11 = iVar11 + 1;
      lVar15 = lVar15 + 0x20;
    } while (iVar11 < *(int *)(param_1 + 4));
    lVar15 = *(longlong *)(param_2 + 2);
  }
  *(longlong *)(param_2 + 0x14) = lVar13;
  if ((*param_2 == 0) || (*(longlong *)((longlong)(int)*param_2 * 0x38 + -0x10 + lVar15) != 0)) {
    FUN_001f7390(param_2);
  }
  puVar6 = (undefined8 *)((longlong)(int)*param_2 * 0x38 + *(longlong *)(param_2 + 2) + -0x38);
  if (*(int *)(puVar6 + 4) != 0) {
    iVar3 = FUN_0056bbf0(puVar6,param_2 + 0x22,0x1c);
    if (iVar3 != 0) {
      FUN_001f7390(param_2);
    }
    *(undefined4 *)(param_1 + 4) = 1;
    return;
  }
  uVar2 = *(undefined8 *)(param_2 + 0x24);
  *puVar6 = *(undefined8 *)(param_2 + 0x22);
  puVar6[1] = uVar2;
  puVar6[2] = *(undefined8 *)(param_2 + 0x26);
  *(uint *)(puVar6 + 3) = param_2[0x28];
  *(undefined4 *)(param_1 + 4) = 1;
  return;
}

