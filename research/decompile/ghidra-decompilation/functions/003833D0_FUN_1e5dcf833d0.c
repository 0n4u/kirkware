/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf833d0
 * RVA: 0x3833D0
 * Ghidra symbol: FUN_1e5dcf833d0
 * Signature: undefined FUN_1e5dcf833d0(void)
 */

int FUN_1e5dcf833d0(longlong param_1,longlong param_2,longlong param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  
  uVar7 = 0x40;
  if ((*(byte *)(param_1 + 0x116c) & 4) == 0) {
    if (((*(byte *)(param_2 + 0xc) & 1) == 0) || ((*(byte *)(param_3 + 0xc) & 1) == 0)) {
      uVar7 = 0x3b;
      if (param_5 == 1) {
        uVar7 = 0x3d;
      }
    }
    else {
      uVar7 = 0x37;
      if (param_5 != 1) {
        uVar7 = 0x31;
      }
    }
  }
  iVar1 = *(int *)(param_3 + 4);
  iVar2 = *(int *)(param_2 + 4);
  uVar3 = FUN_1e5dcf80470(param_1,param_5,iVar1 - iVar2,*(undefined1 *)(param_2 + 0xc),
                          *(undefined1 *)(param_3 + 0xc));
  iVar10 = 0;
  uVar9 = ((iVar1 + iVar2) / 2 - (int)uVar3 / 2) + param_4;
  uVar4 = uVar9 & 0x3f;
  iVar8 = 0x40 - uVar4;
  uVar6 = uVar9 + uVar3 & 0x3f;
  iVar11 = 0;
  if ((uVar4 != 0) && (iVar11 = iVar10, uVar6 != 0)) {
    if ((int)uVar7 < (int)uVar3) {
      if ((0x3f < uVar7) ||
         ((((uVar4 < uVar7 && (iVar8 < (int)uVar7)) && (uVar6 < uVar7)) &&
          ((int)(0x40 - uVar6) < (int)uVar7)))) {
        uVar4 = uVar3 & 0x3f;
        if (uVar4 < 0x20) {
          if ((iVar8 <= (int)uVar4) || (uVar6 <= uVar4)) goto LAB_1e5dcf8353d;
        }
        else {
          uVar4 = 0x40 - uVar7;
        }
        iVar11 = uVar7 - uVar6;
        iVar10 = -(uVar7 - iVar8);
        if ((int)(iVar8 - uVar4) < (int)(uVar7 - iVar8)) {
          iVar10 = iVar8 - uVar4;
        }
        if ((int)(uVar6 - uVar4) <= iVar11) {
          iVar11 = uVar4 - uVar6;
        }
        iVar8 = -iVar10;
        if (-iVar10 < 0) {
          iVar8 = iVar10;
        }
        iVar5 = -iVar11;
        if (-iVar11 < 0) {
          iVar5 = iVar11;
        }
        if (iVar8 <= iVar5) {
          iVar11 = iVar10;
        }
      }
    }
    else if (((int)uVar6 < (int)uVar3) && (iVar11 = iVar8, (int)uVar6 < iVar8)) {
      iVar11 = -uVar6;
    }
  }
LAB_1e5dcf8353d:
  if ((*(byte *)(param_1 + 0x116c) & 4) == 0) {
    if (iVar11 < 0xf) {
      if (iVar11 < -0xe) {
        iVar11 = -0xe;
      }
    }
    else {
      iVar11 = 0xe;
    }
  }
  iVar10 = uVar9 + iVar11;
  iVar8 = iVar10 + uVar3;
  if (iVar1 <= iVar2) {
    iVar8 = iVar10;
    iVar10 = iVar10 + uVar3;
  }
  *(int *)(param_2 + 8) = iVar10;
  *(int *)(param_3 + 8) = iVar8;
  return iVar11;
}

