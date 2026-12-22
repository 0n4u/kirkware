/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc5db0
 * RVA: 0x1C5DB0
 * Ghidra symbol: FUN_1e5dcdc5db0
 * Signature: undefined FUN_1e5dcdc5db0(void)
 */

void FUN_1e5dcdc5db0(longlong param_1,uint param_2,byte param_3,float param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  float fVar14;
  
  if ((param_2 != 0) && (*(char *)(param_1 + 0x38d1) != '\0')) {
    lVar5 = *(longlong *)(param_1 + 0xe38);
    uVar11 = param_2 - 0x277;
    *(undefined1 *)(param_1 + 0x38d2) = 0;
    if (uVar11 < 0x18) {
      *(undefined1 *)(param_1 + 0x38d3) = 0;
    }
    piVar1 = (int *)(lVar5 + 0x3fc0);
    iVar2 = *piVar1;
    piVar13 = (int *)0x0;
    if (-1 < iVar2 + -1) {
      lVar9 = (longlong)(iVar2 + -1);
      piVar12 = (int *)(lVar9 * 0x1c + *(longlong *)(lVar5 + 0x3fc8));
      do {
        if ((*piVar12 == 4) && (piVar13 = piVar12, piVar12[3] == param_2)) break;
        piVar12 = piVar12 + -7;
        lVar9 = lVar9 + -1;
        piVar13 = (int *)0x0;
      } while (-1 < lVar9);
    }
    lVar9 = lVar5;
    uVar7 = param_2;
    if ((param_2 & 0xf800) != 0) {
      uVar7 = FUN_1e5dcdc5a80(lVar5);
    }
    if ((uVar7 < 0x200) &&
       (uVar3 = *(uint *)(lVar9 + 0xf0 + (longlong)(int)uVar7 * 4), uVar3 != 0xffffffff)) {
      uVar7 = uVar3;
    }
    if (piVar13 == (int *)0x0) {
      bVar6 = *(byte *)(lVar9 + 0xe6c + (longlong)(int)uVar7 * 0x10);
      fVar14 = *(float *)(lVar9 + 0xe78 + (longlong)(int)uVar7 * 0x10);
    }
    else {
      bVar6 = *(byte *)(piVar13 + 4);
      fVar14 = (float)piVar13[5];
    }
    if ((bVar6 != param_3) || (fVar14 != param_4)) {
      iVar4 = *(int *)(lVar9 + 0x3fe4);
      *(int *)(lVar9 + 0x3fe4) = iVar4 + 1;
      iVar8 = *(int *)(lVar5 + 0x3fc4);
      if (iVar2 == iVar8) {
        if (iVar8 == 0) {
          iVar8 = 8;
        }
        else {
          iVar8 = iVar8 / 2 + iVar8;
        }
        iVar10 = iVar2 + 1;
        if (iVar2 + 1 < iVar8) {
          iVar10 = iVar8;
        }
        FUN_1e5dcddfc10(piVar1,iVar10);
      }
      lVar9 = (longlong)*piVar1 * 0x1c;
      lVar5 = *(longlong *)(lVar5 + 0x3fc8);
      *(undefined8 *)(lVar9 + lVar5) = CONCAT44((uVar11 < 0x18) + 2,4);
      ((undefined8 *)(lVar9 + lVar5))[1] = CONCAT44(param_2,iVar4);
      *(ulonglong *)(lVar9 + 0x10 + lVar5) = CONCAT44(param_4,(uint)param_3);
      *(undefined4 *)(lVar9 + 0x18 + lVar5) = 0;
      *piVar1 = *piVar1 + 1;
    }
  }
  return;
}

