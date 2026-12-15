/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc60e0
 * RVA: 0x1C60E0
 * Ghidra symbol: FUN_1e5dcdc60e0
 * Signature: undefined FUN_1e5dcdc60e0(void)
 */

void FUN_1e5dcdc60e0(longlong param_1,int param_2,byte param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  int iVar6;
  int *piVar7;
  byte bVar8;
  int iVar9;
  longlong lVar10;
  
  lVar5 = *(longlong *)(param_1 + 0xe38);
  if (*(char *)(param_1 + 0x38d1) != '\0') {
    piVar1 = (int *)(lVar5 + 0x3fc0);
    iVar2 = *piVar1;
    if (-1 < iVar2 + -1) {
      lVar10 = (longlong)(iVar2 + -1);
      piVar7 = (int *)(lVar10 * 0x1c + *(longlong *)(lVar5 + 0x3fc8));
      do {
        if ((*piVar7 == 3) && (piVar7[3] == param_2)) {
          if (piVar7 != (int *)0x0) {
            bVar8 = *(byte *)(piVar7 + 4);
            goto LAB_1e5dcdc6144;
          }
          break;
        }
        piVar7 = piVar7 + -7;
        lVar10 = lVar10 + -1;
      } while (-1 < lVar10);
    }
    bVar8 = *(byte *)((longlong)param_2 + 0xe50 + lVar5);
LAB_1e5dcdc6144:
    if (bVar8 != param_3) {
      iVar3 = *(int *)(lVar5 + 0x3fe4);
      *(int *)(lVar5 + 0x3fe4) = iVar3 + 1;
      iVar6 = *(int *)(lVar5 + 0x3fc4);
      uVar4 = *(undefined4 *)(lVar5 + 0x3fe0);
      if (iVar2 == iVar6) {
        if (iVar6 == 0) {
          iVar6 = 8;
        }
        else {
          iVar6 = iVar6 / 2 + iVar6;
        }
        iVar9 = iVar2 + 1;
        if (iVar2 + 1 < iVar6) {
          iVar9 = iVar6;
        }
        FUN_1e5dcddfc10(piVar1,iVar9);
      }
      lVar10 = (longlong)*piVar1 * 0x1c;
      lVar5 = *(longlong *)(lVar5 + 0x3fc8);
      *(undefined8 *)(lVar10 + lVar5) = 0x100000003;
      ((undefined8 *)(lVar10 + lVar5))[1] = CONCAT44(param_2,iVar3);
      *(ulonglong *)(lVar10 + 0x10 + lVar5) = CONCAT44(uVar4,(uint)param_3);
      *(undefined4 *)(lVar10 + 0x18 + lVar5) = 0;
      *piVar1 = *piVar1 + 1;
    }
  }
  return;
}

