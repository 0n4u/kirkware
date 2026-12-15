/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdfc1e0
 * RVA: 0x1FC1E0
 * Ghidra symbol: FUN_1e5dcdfc1e0
 * Signature: undefined FUN_1e5dcdfc1e0(void)
 */

void FUN_1e5dcdfc1e0(longlong param_1,uint *param_2)

{
  void *_Buf2;
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 *_Buf1;
  uint uVar6;
  int *piVar7;
  longlong lVar8;
  void *_Buf1_00;
  longlong lVar9;
  int iVar10;
  uint uVar11;
  longlong lVar12;
  int iVar13;
  longlong lVar14;
  int local_res8;
  int local_res18;
  longlong local_res20;
  
  if (*(int *)(param_1 + 4) < 2) {
    return;
  }
  FUN_1e5dcdfc560(param_1,param_2,0);
  uVar6 = *param_2;
  while (0 < (int)uVar6) {
    lVar12 = (ulonglong)uVar6 * 0x38 + *(longlong *)(param_2 + 2);
    if ((*(int *)(lVar12 + -0x18) != 0) || (*(longlong *)(lVar12 + -0x10) != 0)) break;
    *param_2 = uVar6 - 1;
    uVar6 = uVar6 - 1;
  }
  iVar3 = 0;
  local_res18 = 0;
  local_res8 = 0;
  if ((*(int *)(param_1 + 4) < 1) || ((int)uVar6 < 1)) {
    _Buf1_00 = (void *)0x0;
  }
  else {
    _Buf1_00 = (void *)((longlong)(int)(uVar6 - 1) * 0x38 + *(longlong *)(param_2 + 2));
    if (_Buf1_00 != (void *)0x0) {
      iVar10 = *(int *)((longlong)_Buf1_00 + 0x20) + *(int *)((longlong)_Buf1_00 + 0x1c);
      goto LAB_1e5dcdfc293;
    }
  }
  iVar10 = 0;
LAB_1e5dcdfc293:
  iVar13 = 1;
  if (1 < *(int *)(param_1 + 4)) {
    local_res20 = 0x20;
    do {
      piVar7 = (int *)(*(longlong *)(param_1 + 0x10) + local_res20);
      iVar5 = *piVar7;
      if (0 < iVar5) {
        if ((*(int *)((longlong)iVar5 * 0x38 + -0x18 + *(longlong *)(piVar7 + 2)) == 0) &&
           (*(longlong *)((longlong)iVar5 * 0x38 + -0x10 + *(longlong *)(piVar7 + 2)) == 0)) {
          *piVar7 = iVar5 + -1;
          iVar5 = iVar5 + -1;
        }
      }
      if ((0 < iVar5) && (_Buf1_00 != (void *)0x0)) {
        _Buf2 = *(void **)(piVar7 + 2);
        iVar3 = memcmp(_Buf1_00,_Buf2,0x1c);
        if ((iVar3 == 0) &&
           ((*(longlong *)((longlong)_Buf1_00 + 0x28) == 0 &&
            (*(longlong *)((longlong)_Buf2 + 0x28) == 0)))) {
          *(int *)((longlong)_Buf1_00 + 0x20) =
               *(int *)((longlong)_Buf1_00 + 0x20) + *(int *)((longlong)_Buf2 + 0x20);
          iVar10 = iVar10 + *(int *)((longlong)_Buf2 + 0x20);
          FUN_1e5dd16b4d0(*(longlong *)(piVar7 + 2),*(longlong *)(piVar7 + 2) + 0x38,
                          (longlong)*piVar7 * 0x38 + -0x38);
          *piVar7 = *piVar7 + -1;
          iVar5 = *piVar7;
        }
      }
      local_res8 = local_res8 + piVar7[4];
      iVar3 = local_res18 + iVar5;
      if (0 < iVar5) {
        lVar14 = *(longlong *)(piVar7 + 2);
        lVar12 = 0;
        _Buf1_00 = (void *)((longlong)(iVar5 + -1) * 0x38 + lVar14);
        iVar5 = 0;
        do {
          *(int *)(lVar14 + 0x1c + lVar12) = iVar10;
          lVar12 = lVar12 + 0x38;
          lVar14 = *(longlong *)(piVar7 + 2);
          iVar5 = iVar5 + 1;
          iVar10 = iVar10 + *(int *)(lVar14 + -0x18 + lVar12);
        } while (iVar5 < *piVar7);
      }
      local_res20 = local_res20 + 0x20;
      iVar13 = iVar13 + 1;
      local_res18 = iVar3;
    } while (iVar13 < *(int *)(param_1 + 4));
  }
  uVar6 = 8;
  uVar4 = param_2[1];
  uVar11 = *param_2 + iVar3;
  if ((int)uVar4 < (int)uVar11) {
    if (uVar4 == 0) {
      uVar4 = 8;
    }
    else {
      uVar4 = (int)uVar4 / 2 + uVar4;
    }
    uVar1 = uVar11;
    if ((int)uVar11 < (int)uVar4) {
      uVar1 = uVar4;
    }
    FUN_1e5dcddfa50(param_2,uVar1);
  }
  *param_2 = uVar11;
  uVar4 = param_2[5];
  uVar11 = param_2[4] + local_res8;
  if ((int)uVar4 < (int)uVar11) {
    if (uVar4 != 0) {
      uVar6 = uVar4 + (int)uVar4 / 2;
    }
    uVar4 = uVar11;
    if ((int)uVar11 < (int)uVar6) {
      uVar4 = uVar6;
    }
    FUN_1e5dcddf4f0(param_2 + 4,uVar4);
  }
  param_2[4] = uVar11;
  iVar10 = 1;
  lVar14 = *(longlong *)(param_2 + 2);
  lVar9 = ((longlong)(int)*param_2 - (longlong)iVar3) * 0x38 + lVar14;
  lVar12 = *(longlong *)(param_2 + 6) + ((longlong)(int)uVar11 - (longlong)local_res8) * 2;
  if (1 < *(int *)(param_1 + 4)) {
    lVar14 = 0x20;
    do {
      piVar7 = (int *)(*(longlong *)(param_1 + 0x10) + lVar14);
      if (*piVar7 != 0) {
        lVar8 = (longlong)*piVar7 * 0x38;
        FUN_1e5dd16b4d0(lVar9,*(undefined8 *)(piVar7 + 2),lVar8);
        lVar9 = lVar9 + lVar8;
      }
      if (piVar7[4] != 0) {
        lVar8 = (longlong)piVar7[4] * 2;
        FUN_1e5dd16b4d0(lVar12,*(undefined8 *)(piVar7 + 6),lVar8);
        lVar12 = lVar12 + lVar8;
      }
      iVar10 = iVar10 + 1;
      lVar14 = lVar14 + 0x20;
    } while (iVar10 < *(int *)(param_1 + 4));
    lVar14 = *(longlong *)(param_2 + 2);
  }
  *(longlong *)(param_2 + 0x14) = lVar12;
  if ((*param_2 == 0) || (*(longlong *)((longlong)(int)*param_2 * 0x38 + -0x10 + lVar14) != 0)) {
    FUN_1e5dcdf7390(param_2);
  }
  _Buf1 = (undefined8 *)((longlong)(int)*param_2 * 0x38 + *(longlong *)(param_2 + 2) + -0x38);
  if (*(int *)(_Buf1 + 4) != 0) {
    iVar3 = memcmp(_Buf1,param_2 + 0x22,0x1c);
    if (iVar3 != 0) {
      FUN_1e5dcdf7390(param_2);
    }
    *(undefined4 *)(param_1 + 4) = 1;
    return;
  }
  uVar2 = *(undefined8 *)(param_2 + 0x24);
  *_Buf1 = *(undefined8 *)(param_2 + 0x22);
  _Buf1[1] = uVar2;
  _Buf1[2] = *(undefined8 *)(param_2 + 0x26);
  *(uint *)(_Buf1 + 3) = param_2[0x28];
  *(undefined4 *)(param_1 + 4) = 1;
  return;
}

