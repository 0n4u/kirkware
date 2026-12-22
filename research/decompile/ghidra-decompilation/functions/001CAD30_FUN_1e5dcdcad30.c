/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdcad30
 * RVA: 0x1CAD30
 * Ghidra symbol: FUN_1e5dcdcad30
 * Signature: undefined FUN_1e5dcdcad30(void)
 */

void FUN_1e5dcdcad30(void)

{
  float fVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  float fVar11;
  
  lVar2 = DAT_1e5dd3ea8c8;
  if (*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) != 0) {
    return;
  }
  if (*(int *)(DAT_1e5dd3ea8c8 + 0x4094) != 0) {
    return;
  }
  lVar10 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4b18);
  if ((lVar10 != 0) && (*(char *)(lVar10 + 0xbc) != '\0')) {
    return;
  }
  if (*(char *)(DAT_1e5dd3ea8c8 + 0x3868) == '\0') goto LAB_1e5dcdcae85;
  lVar6 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4050);
  if (lVar6 == 0) {
    plVar9 = (longlong *)0x0;
LAB_1e5dcdcadc3:
    if (plVar9 != (longlong *)0x0) {
      FUN_1e5dcdcac70(lVar6);
      if ((*(char *)(lVar2 + 0x5f) != '\0') && ((*(byte *)((longlong)plVar9 + 0x14) & 1) == 0)) {
        fVar11 = *(float *)(*plVar9 + 0x3d84) * *(float *)(plVar9 + 0x52);
        if (plVar9[0x6d] != 0) {
          fVar11 = fVar11 * *(float *)(plVar9[0x6d] + 0x290);
        }
        fVar1 = *(float *)(*plVar9 + 0x3930);
        if ((((*(float *)(lVar2 + 0x3818) < *(float *)(plVar9 + 4)) ||
             (*(float *)(lVar2 + 0x381c) < *(float *)((longlong)plVar9 + 0x24))) ||
            (*(float *)(plVar9 + 4) + *(float *)(plVar9 + 6) <= *(float *)(lVar2 + 0x3818))) ||
           (fVar1 + fVar1 + fVar11 + *(float *)((longlong)plVar9 + 0x24) <=
            *(float *)(lVar2 + 0x381c))) {
          *(undefined8 *)(lVar2 + 0x4060) = 0;
        }
      }
      if (*(char *)(lVar2 + 0x409d) != '\0') {
        *(undefined8 *)(lVar2 + 0x4060) = 0;
      }
      goto LAB_1e5dcdcae85;
    }
  }
  else {
    plVar9 = *(longlong **)(lVar6 + 0x378);
    if (plVar9 != (longlong *)0x0) {
      if (((*(uint *)((longlong)plVar9 + 0x14) & 0x4000000) != 0) &&
         (cVar3 = FUN_1e5dcdd7d70(*(undefined4 *)((longlong)plVar9 + 0xcc),0x100), cVar3 == '\0'))
      goto LAB_1e5dcdcae85;
      goto LAB_1e5dcdcadc3;
    }
  }
  if (lVar10 != 0) {
    FUN_1e5dcdd2b30(0,2);
  }
LAB_1e5dcdcae85:
  if (*(char *)(lVar2 + 0x3869) == '\0') {
    return;
  }
  lVar6 = FUN_1e5dcdd7e30();
  lVar2 = *(longlong *)(lVar2 + 0x4050);
  lVar10 = lVar6;
  if ((lVar2 != 0) && (lVar10 = lVar2, lVar6 != 0)) {
    uVar4 = *(uint *)(lVar2 + 0x14) >> 0x19 & 1;
    uVar7 = *(uint *)(lVar6 + 0x14) >> 0x19 & 1;
    if (uVar4 == uVar7) {
      iVar5 = *(int *)(DAT_1e5dd3ea8c8 + 0x3fe8) + -1;
      lVar10 = lVar6;
      if (-1 < iVar5) {
        lVar8 = (longlong)iVar5;
        plVar9 = (longlong *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x3ff0) + lVar8 * 8);
        do {
          lVar10 = lVar2;
          if ((*plVar9 == lVar2) || (lVar10 = lVar6, *plVar9 == lVar6)) break;
          plVar9 = plVar9 + -1;
          lVar8 = lVar8 + -1;
        } while (-1 < lVar8);
      }
    }
    else {
      lVar10 = lVar6;
      if (0 < (int)(uVar4 - uVar7)) {
        FUN_1e5dcdd8180(lVar2,1);
        return;
      }
    }
  }
  FUN_1e5dcdd8180(lVar10,1);
  return;
}

