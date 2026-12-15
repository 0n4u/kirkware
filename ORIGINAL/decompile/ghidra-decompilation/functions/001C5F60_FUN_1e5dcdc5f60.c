/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc5f60
 * RVA: 0x1C5F60
 * Ghidra symbol: FUN_1e5dcdc5f60
 * Signature: undefined FUN_1e5dcdc5f60(void)
 */

void FUN_1e5dcdc5f60(longlong param_1,float param_2,float param_3)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  longlong lVar10;
  float fVar11;
  
  lVar5 = *(longlong *)(param_1 + 0xe38);
  if (*(char *)(param_1 + 0x38d1) != '\0') {
    if (-3.4028235e+38 < param_3) {
      iVar6 = (int)param_3;
      if ((param_3 < 0.0) && ((float)iVar6 != param_3)) {
        iVar6 = iVar6 + -1;
      }
      param_3 = (float)iVar6;
    }
    if (-3.4028235e+38 < param_2) {
      iVar6 = (int)param_2;
      if ((param_2 < 0.0) && ((float)iVar6 != param_2)) {
        iVar6 = iVar6 + -1;
      }
      param_2 = (float)iVar6;
    }
    piVar1 = (int *)(lVar5 + 0x3fc0);
    iVar6 = *piVar1;
    if (-1 < iVar6 + -1) {
      lVar10 = (longlong)(iVar6 + -1);
      piVar8 = (int *)(lVar10 * 0x1c + *(longlong *)(lVar5 + 0x3fc8));
      do {
        if (*piVar8 == 1) {
          if (piVar8 != (int *)0x0) {
            fVar2 = (float)piVar8[3];
            fVar11 = (float)piVar8[4];
            goto LAB_1e5dcdc6015;
          }
          break;
        }
        piVar8 = piVar8 + -7;
        lVar10 = lVar10 + -1;
      } while (-1 < lVar10);
    }
    fVar2 = *(float *)(lVar5 + 0xe48);
    fVar11 = *(float *)(lVar5 + 0xe4c);
LAB_1e5dcdc6015:
    if ((fVar2 != param_2) || (fVar11 != param_3)) {
      iVar3 = *(int *)(lVar5 + 0x3fe4);
      *(int *)(lVar5 + 0x3fe4) = iVar3 + 1;
      iVar7 = *(int *)(lVar5 + 0x3fc4);
      uVar4 = *(undefined4 *)(lVar5 + 0x3fe0);
      if (iVar6 == iVar7) {
        if (iVar7 == 0) {
          iVar7 = 8;
        }
        else {
          iVar7 = iVar7 / 2 + iVar7;
        }
        iVar9 = iVar6 + 1;
        if (iVar6 + 1 < iVar7) {
          iVar9 = iVar7;
        }
        FUN_1e5dcddfc10(piVar1,iVar9);
      }
      lVar10 = (longlong)*piVar1 * 0x1c;
      lVar5 = *(longlong *)(lVar5 + 0x3fc8);
      *(undefined8 *)(lVar10 + lVar5) = 0x100000001;
      ((undefined8 *)(lVar10 + lVar5))[1] = CONCAT44(param_2,iVar3);
      *(ulonglong *)(lVar10 + 0x10 + lVar5) = CONCAT44(uVar4,param_3);
      *(undefined4 *)(lVar10 + 0x18 + lVar5) = 0;
      *piVar1 = *piVar1 + 1;
    }
  }
  return;
}

