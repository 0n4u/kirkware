/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd5610
 * RVA: 0x3D5610
 * Ghidra symbol: FUN_1e5dcfd5610
 * Signature: undefined FUN_1e5dcfd5610(void)
 */

void FUN_1e5dcfd5610(longlong param_1,uint param_2,uint param_3)

{
  int *piVar1;
  undefined1 auVar2 [16];
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  ulonglong uVar10;
  longlong lVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  uint uVar17;
  ulonglong uVar18;
  int iVar19;
  int iVar20;
  
  uVar8 = *(uint *)(param_1 + 0x4c);
  iVar12 = (int)uVar8 >> 8;
  iVar20 = (int)param_3 >> 8;
  if (((*(int *)(param_1 + 0x1c) <= iVar12) && (*(int *)(param_1 + 0x1c) <= iVar20)) ||
     ((iVar12 < *(int *)(param_1 + 0x18) && (iVar20 < *(int *)(param_1 + 0x18))))) {
    *(uint *)(param_1 + 0x4c) = param_3;
    *(uint *)(param_1 + 0x48) = param_2;
    return;
  }
  uVar17 = *(uint *)(param_1 + 0x48);
  iVar13 = param_2 - uVar17;
  iVar5 = param_3 - uVar8;
  iVar7 = (int)param_2 >> 8;
  iVar19 = (int)uVar17 >> 8;
  uVar17 = uVar17 & 0xff;
  uVar18 = (ulonglong)uVar17;
  uVar10 = (ulonglong)uVar8 & 0xff;
  iVar9 = (int)uVar10;
  if ((iVar19 != iVar7) || (iVar12 != iVar20)) {
    if (iVar5 == 0) {
      FUN_1e5dcfd5940(param_1,iVar7,iVar20);
      goto LAB_1e5dcfd5912;
    }
    if (iVar13 == 0) {
      if (iVar5 < 1) {
        do {
          iVar12 = iVar12 + -1;
          piVar1 = (int *)(*(longlong *)(param_1 + 0x28) + 4);
          *piVar1 = *piVar1 + -(int)uVar10;
          piVar1 = (int *)(*(longlong *)(param_1 + 0x28) + 8);
          *piVar1 = *piVar1 + -(int)uVar10 * uVar17 * 2;
          uVar10 = 0x100;
          iVar9 = 0x100;
          FUN_1e5dcfd5940(param_1,iVar19,iVar12);
        } while (iVar12 != iVar20);
      }
      else {
        do {
          iVar5 = (int)uVar10;
          iVar12 = iVar12 + 1;
          piVar1 = (int *)(*(longlong *)(param_1 + 0x28) + 4);
          *piVar1 = *piVar1 + (0x100 - iVar5);
          uVar10 = 0;
          iVar9 = 0;
          piVar1 = (int *)(*(longlong *)(param_1 + 0x28) + 8);
          *piVar1 = *piVar1 + (0x100 - iVar5) * uVar17 * 2;
          FUN_1e5dcfd5940(param_1,iVar19,iVar12);
        } while (iVar12 != iVar20);
      }
    }
    else {
      if (iVar19 == iVar7) {
        lVar3 = 0;
      }
      else {
        lVar3 = SUB168(ZEXT816(0xffffffff) / SEXT816((longlong)iVar13),0);
      }
      if (iVar12 == iVar20) {
        lVar4 = 0;
      }
      else {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = SUB168(SEXT816(0xffffffff),8);
        lVar4 = SUB168((auVar2 << 0x40 | ZEXT816(0xffffffff)) / SEXT816((longlong)iVar5),0);
      }
      lVar15 = (longlong)(iVar13 * 0x100);
      lVar16 = (longlong)(iVar5 * 0x100);
      lVar11 = uVar10 * (longlong)iVar13 - uVar18 * (longlong)iVar5;
      do {
        lVar14 = lVar11 - lVar15;
        iVar9 = (int)uVar18;
        iVar5 = (int)uVar10;
        if ((lVar14 < 1) || (0 < lVar11)) {
          lVar6 = (lVar16 - lVar15) + lVar11;
          if ((lVar6 < 1) || (0 < lVar14)) {
            lVar14 = lVar16 + lVar11;
            if ((lVar14 < 0) || (0 < lVar6)) {
              piVar1 = (int *)(*(longlong *)(param_1 + 0x28) + 4);
              *piVar1 = *piVar1 + -iVar5;
              lVar14 = lVar11 + lVar15;
              uVar18 = (ulonglong)-(lVar4 * lVar11) >> 0x20;
              uVar10 = 0x100;
              piVar1 = (int *)(*(longlong *)(param_1 + 0x28) + 8);
              *piVar1 = *piVar1 + ((int)((ulonglong)-(lVar4 * lVar11) >> 0x20) + iVar9) * -iVar5;
              iVar12 = iVar12 + -1;
            }
            else {
              uVar8 = (uint)((ulonglong)(lVar14 * lVar3) >> 0x20);
              iVar5 = uVar8 - iVar5;
              uVar10 = (ulonglong)uVar8;
              piVar1 = (int *)(*(longlong *)(param_1 + 0x28) + 4);
              *piVar1 = *piVar1 + iVar5;
              uVar18 = 0;
              piVar1 = (int *)(*(longlong *)(param_1 + 0x28) + 8);
              *piVar1 = *piVar1 + (iVar9 + 0x100) * iVar5;
              iVar19 = iVar19 + 1;
            }
          }
          else {
            piVar1 = (int *)(*(longlong *)(param_1 + 0x28) + 4);
            *piVar1 = *piVar1 + (0x100 - iVar5);
            uVar10 = 0;
            uVar18 = (ulonglong)-(lVar14 * lVar4) >> 0x20;
            piVar1 = (int *)(*(longlong *)(param_1 + 0x28) + 8);
            *piVar1 = *piVar1 + ((int)((ulonglong)-(lVar14 * lVar4) >> 0x20) + iVar9) *
                                (0x100 - iVar5);
            iVar12 = iVar12 + 1;
          }
        }
        else {
          lVar14 = lVar11 - lVar16;
          uVar8 = (uint)((ulonglong)(lVar3 * lVar11) >> 0x20);
          piVar1 = (int *)(*(longlong *)(param_1 + 0x28) + 4);
          *piVar1 = *piVar1 + (uVar8 - iVar5);
          uVar10 = (ulonglong)uVar8;
          uVar18 = 0x100;
          piVar1 = (int *)(*(longlong *)(param_1 + 0x28) + 8);
          *piVar1 = *piVar1 + (uVar8 - iVar5) * iVar9;
          iVar19 = iVar19 + -1;
        }
        uVar17 = (uint)uVar18;
        iVar9 = (int)uVar10;
        FUN_1e5dcfd5940(param_1,iVar19,iVar12);
        lVar11 = lVar14;
      } while ((iVar19 != iVar7) || (iVar12 != iVar20));
    }
  }
  iVar9 = (param_3 & 0xff) - iVar9;
  piVar1 = (int *)(*(longlong *)(param_1 + 0x28) + 4);
  *piVar1 = *piVar1 + iVar9;
  piVar1 = (int *)(*(longlong *)(param_1 + 0x28) + 8);
  *piVar1 = *piVar1 + ((param_2 & 0xff) + uVar17) * iVar9;
LAB_1e5dcfd5912:
  *(uint *)(param_1 + 0x4c) = param_3;
  *(uint *)(param_1 + 0x48) = param_2;
  return;
}

