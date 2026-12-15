/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc1dd0
 * RVA: 0x3C1DD0
 * Ghidra symbol: FUN_1e5dcfc1dd0
 * Signature: undefined FUN_1e5dcfc1dd0(void)
 */

void FUN_1e5dcfc1dd0(int *param_1,longlong param_2,int param_3,longlong param_4)

{
  undefined4 uVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int local_res8;
  
  lVar7 = (longlong)param_3 * 0xcc + param_2;
  uVar1 = *(undefined4 *)(lVar7 + 0xcc);
  iVar8 = *(int *)(lVar7 + 0xd0);
  if ((*(byte *)(param_1 + 4) & 8) != 0) {
    return;
  }
  iVar4 = FUN_1e5dcf77760(*param_1,uVar1);
  uVar11 = iVar8 + iVar4;
  uVar5 = FUN_1e5dcf77760(param_1[1],uVar1);
  if (param_3 == 0) {
    if (*(char *)(param_4 + 0xc0) == '\0') {
LAB_1e5dcfc1f87:
      param_1[2] = uVar11;
      param_1[3] = uVar5;
      goto LAB_1e5dcfc21df;
    }
    if (*(char *)(param_4 + 0xc2) == '\0') goto LAB_1e5dcfc1e63;
LAB_1e5dcfc1fa1:
    bVar3 = true;
  }
  else {
    if (param_3 == 1) {
      if (*(char *)(param_4 + 0xc1) == '\0') goto LAB_1e5dcfc1f87;
      if (*(char *)(param_4 + 0xc3) != '\0') goto LAB_1e5dcfc1fa1;
    }
LAB_1e5dcfc1e63:
    bVar3 = false;
  }
  uVar14 = 0;
  param_1[3] = uVar5;
  uVar15 = 0x40;
  local_res8 = 0;
  if (param_3 == 1) {
    lVar10 = param_2 + 0x1a4;
    iVar8 = *param_1;
    iVar4 = *(int *)(param_2 + 0x1a0);
    if (iVar4 != 0) {
      while (iVar12 = (param_1[1] + iVar8) - *(int *)(lVar10 + 0xc),
            -*(int *)(param_2 + 0x9bc) <= iVar12) {
        if (param_1[1] + iVar8 <= *(int *)(lVar10 + 8) + *(int *)(param_2 + 0x9bc)) {
          if ((*(char *)(param_2 + 0x9c0) != '\0') || (iVar12 <= *(int *)(param_2 + 0x9b8))) {
            local_res8 = *(int *)(lVar10 + 0x10);
            uVar14 = 1;
          }
          break;
        }
        lVar10 = lVar10 + 0x20;
        iVar4 = iVar4 + -1;
        if (iVar4 == 0) break;
      }
    }
    uVar9 = *(uint *)(param_2 + 0x3a4);
    uVar13 = 0;
    lVar10 = (ulonglong)uVar9 * 0x20 + 0x388 + param_2;
    if (uVar9 != 0) {
      do {
        iVar4 = *(int *)(lVar10 + 8) - iVar8;
        if (iVar4 < -*(int *)(param_2 + 0x9bc)) break;
        if (*(int *)(lVar10 + 0xc) - *(int *)(param_2 + 0x9bc) <= iVar8) {
          if ((*(char *)(param_2 + 0x9c0) != '\0') ||
             (uVar13 = 0, iVar4 < *(int *)(param_2 + 0x9b8))) {
            uVar13 = *(uint *)(lVar10 + 0x10);
            uVar14 = uVar14 | 2;
          }
          goto LAB_1e5dcfc1f46;
        }
        lVar10 = lVar10 + -0x20;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
      uVar13 = 0;
    }
LAB_1e5dcfc1f46:
    if (uVar14 == 1) {
      uVar13 = local_res8 - uVar5;
    }
    else if (uVar14 != 2) {
      if (uVar14 != 3) goto LAB_1e5dcfc2018;
      param_1[3] = local_res8 - uVar13;
    }
  }
  else {
LAB_1e5dcfc2018:
    piVar2 = *(int **)(param_1 + 6);
    iVar8 = (int)uVar5 >> 1;
    if (piVar2 != (int *)0x0) {
      if ((*(byte *)(piVar2 + 4) & 8) == 0) {
        FUN_1e5dcfc1dd0(piVar2,param_2,param_3,param_4);
      }
      iVar4 = piVar2[3];
      iVar12 = piVar2[2];
      iVar6 = FUN_1e5dcf77760((((param_1[1] >> 1) - (piVar2[1] >> 1)) - *piVar2) + *param_1,uVar1);
      uVar11 = iVar6 + (((iVar4 >> 1) + iVar12) - iVar8);
    }
    param_1[3] = uVar5;
    param_1[2] = uVar11;
    uVar9 = uVar11;
    if (*(char *)(param_4 + 0xc4) != '\0') {
      if ((int)uVar5 < 0x41) {
        if ((int)uVar5 < 0x20) {
          uVar13 = uVar11 + 0x20 & 0xffffffc0;
          uVar9 = uVar13;
          if (0 < (int)uVar5) {
            uVar9 = uVar5 + 0x20 + uVar11 & 0xffffffc0;
            iVar8 = (uVar9 - uVar5) - uVar11;
            iVar4 = uVar13 - uVar11;
            if (iVar4 < 0) {
              iVar4 = uVar11 - uVar13;
            }
            if (iVar8 < 0) {
              iVar8 = -iVar8;
            }
            if (iVar4 <= iVar8) {
              uVar9 = uVar13;
            }
          }
        }
        else {
          uVar5 = 0x40;
          uVar9 = uVar11 + iVar8 & 0xffffffc0;
        }
      }
      else {
        uVar11 = *(uint *)(lVar7 + 0x10);
        iVar8 = uVar5 - uVar11;
        if (iVar8 < 0) {
          iVar8 = uVar11 - uVar5;
        }
        if ((iVar8 < 0x28) && (uVar5 = uVar11, (int)uVar11 < 0x30)) {
          uVar5 = 0x36;
        }
        else if (uVar5 < 0xc0) {
          uVar11 = uVar5 & 0xffffffc0;
          uVar5 = uVar5 & 0x3f;
          if (uVar5 < 10) {
LAB_1e5dcfc2121:
            uVar5 = uVar11 + uVar5;
          }
          else if (uVar5 < 0x20) {
            uVar5 = uVar11 + 10;
          }
          else {
            if (0x35 < uVar5) goto LAB_1e5dcfc2121;
            uVar5 = uVar11 + 0x36;
          }
        }
        else {
          uVar5 = uVar5 + 0x20 & 0xffffffc0;
        }
      }
    }
    param_1[3] = uVar5;
    uVar13 = uVar9 + 0x20 & 0xffffffc0;
    uVar5 = (uVar9 + 0x20 + uVar5 & 0xffffffc0) - uVar5;
    iVar4 = uVar5 - uVar9;
    iVar8 = -iVar4;
    if (iVar8 < 0) {
      iVar8 = iVar4;
    }
    iVar12 = uVar13 - uVar9;
    iVar4 = -iVar12;
    if (iVar4 < 0) {
      iVar4 = iVar12;
    }
    if (iVar8 < iVar4) {
      uVar13 = uVar5;
    }
  }
  param_1[2] = uVar13;
  if (!bVar3) goto LAB_1e5dcfc21df;
  if (0x3f < param_1[3]) {
    uVar15 = param_1[3] + 0x20U & 0xffffffc0;
  }
  if (uVar14 == 1) {
    uVar5 = local_res8 - uVar15;
LAB_1e5dcfc21d3:
    param_1[2] = uVar5;
  }
  else if (uVar14 != 2) {
    if (uVar14 == 3) goto LAB_1e5dcfc21df;
    iVar8 = (int)uVar15 >> 1;
    if ((uVar15 & 0x40) == 0) {
      uVar5 = (iVar8 + uVar13 + 0x20 & 0xffffffc0) - iVar8;
    }
    else {
      uVar5 = ((iVar8 + uVar13 & 0xffffffc0) + 0x20) - iVar8;
    }
    goto LAB_1e5dcfc21d3;
  }
  param_1[3] = uVar15;
LAB_1e5dcfc21df:
  param_1[4] = param_1[4] | 8;
  return;
}

