/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcddba80
 * RVA: 0x1DBA80
 * Ghidra symbol: FUN_1e5dcddba80
 * Signature: undefined FUN_1e5dcddba80(void)
 */

undefined8 FUN_1e5dcddba80(void)

{
  float fVar1;
  undefined4 uVar2;
  longlong *plVar3;
  longlong lVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  longlong lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  
  lVar4 = DAT_1e5dd3ea8c8;
  plVar3 = *(longlong **)(DAT_1e5dd3ea8c8 + 0x4b18);
  if (((*(uint *)((longlong)plVar3 + 0x14) & 0x40000) == 0) &&
     (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4cf8) == 0)) {
    if (*(char *)(DAT_1e5dd3ea8c8 + 0x2ebc) == '\0') {
      cVar7 = '\0';
    }
    else if (((*(char *)(DAT_1e5dd3ea8c8 + 0x4984) == '\0') ||
             (*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == -1)) &&
            (*(int *)(DAT_1e5dd3ea8c8 + 0x412c) == -1)) {
      cVar7 = '\x01';
    }
    else {
      cVar7 = '\0';
    }
    if (*(char *)(DAT_1e5dd3ea8c8 + 0x2ecc) == '\0') {
      cVar8 = '\0';
    }
    else if (((*(char *)(DAT_1e5dd3ea8c8 + 0x4984) == '\0') ||
             (*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == -1)) &&
            (*(int *)(DAT_1e5dd3ea8c8 + 0x4138) == -1)) {
      cVar8 = '\x01';
    }
    else {
      cVar8 = '\0';
    }
    cVar5 = FUN_1e5dcdd4290(0x207,0xffffffff,1);
    cVar6 = FUN_1e5dcdd4290(0x208,0xffffffff,1);
    if ((cVar7 != cVar8) || (cVar5 != cVar6)) {
      if (*(int *)(lVar4 + 0x4b50) != 0) {
        FUN_1e5dcdd9bb0(0);
      }
      if ((*(short *)((longlong)plVar3 + 0x15c) != 0) ||
         (*(char *)((longlong)plVar3 + 0x162) == '\0')) {
        lVar9 = (longlong)*(int *)(lVar4 + 0x4b50);
        fVar10 = *(float *)(*plVar3 + 0x3d84) * *(float *)(plVar3 + 0x52);
        if (plVar3[0x6d] != 0) {
          fVar10 = fVar10 * *(float *)(plVar3[0x6d] + 0x290);
        }
        fVar11 = 0.0;
        uVar13 = 0;
        fVar12 = (*(float *)((longlong)plVar3 + lVar9 * 0x10 + 0x3b4) -
                 *(float *)((longlong)plVar3 + lVar9 * 0x10 + 0x3ac)) +
                 ((*(float *)((longlong)plVar3 + 0x204) - *(float *)((longlong)plVar3 + 0x1fc)) -
                 fVar10);
        fVar10 = 0.0;
        if (0.0 <= fVar12) {
          fVar10 = fVar12;
        }
        cVar7 = FUN_1e5dcdd4290(0x205,0,1);
        if (cVar7 != '\0') {
          *(undefined4 *)(lVar4 + 0x4bb8) = 3;
          uVar13 = 0x80000000;
          fVar11 = -fVar10;
          *(undefined4 *)(lVar4 + 0x4bc0) = 2;
          *(undefined4 *)(lVar4 + 0x4bac) = 0x830;
          goto LAB_1e5dcddbc17;
        }
        cVar7 = FUN_1e5dcdd4290(0x206,0,1);
        if (cVar7 == '\0') {
          if (cVar5 != '\0') {
            fVar10 = *(float *)(plVar3 + lVar9 * 2 + 0x75);
            fVar12 = *(float *)(plVar3 + lVar9 * 2 + 0x76);
            fVar1 = *(float *)(plVar3 + lVar9 * 2 + 0x76);
            *(undefined4 *)((longlong)plVar3 + lVar9 * 0x10 + 0x3b4) = 0;
            *(undefined4 *)((longlong)plVar3 + lVar9 * 0x10 + 0x3ac) = 0;
            if (fVar1 <= fVar10 && fVar10 != fVar12) {
              *(undefined4 *)(plVar3 + lVar9 * 2 + 0x76) = 0;
              *(undefined4 *)(plVar3 + lVar9 * 2 + 0x75) = 0;
            }
            *(undefined4 *)(lVar4 + 0x4bb8) = 3;
            *(undefined4 *)(lVar4 + 0x4bac) = 0x50;
            goto LAB_1e5dcddbc17;
          }
          if (cVar6 == '\0') goto LAB_1e5dcddbc17;
          uVar2 = *(undefined4 *)((longlong)plVar3 + 0x3c);
          fVar10 = *(float *)(plVar3 + lVar9 * 2 + 0x75);
          fVar12 = *(float *)(plVar3 + lVar9 * 2 + 0x76);
          fVar1 = *(float *)(plVar3 + lVar9 * 2 + 0x76);
          *(undefined4 *)((longlong)plVar3 + lVar9 * 0x10 + 0x3b4) = uVar2;
          *(undefined4 *)((longlong)plVar3 + lVar9 * 0x10 + 0x3ac) = uVar2;
          if (fVar1 <= fVar10 && fVar10 != fVar12) {
            *(undefined4 *)(plVar3 + lVar9 * 2 + 0x76) = 0;
            *(undefined4 *)(plVar3 + lVar9 * 2 + 0x75) = 0;
          }
          *(undefined4 *)(lVar4 + 0x4bac) = 0x50;
        }
        else {
          uVar13 = 0;
          *(undefined4 *)(lVar4 + 0x4bc0) = 3;
          *(undefined4 *)(lVar4 + 0x4bac) = 0x830;
          fVar11 = fVar10;
        }
        *(undefined4 *)(lVar4 + 0x4bb8) = 2;
        goto LAB_1e5dcddbc17;
      }
      cVar7 = FUN_1e5dcdd4290(0x205,0xffffffff,1);
      if (cVar7 == '\0') {
        cVar7 = FUN_1e5dcdd4290(0x206,0xffffffff,1);
        if (cVar7 != '\0') {
          fVar10 = (*(float *)((longlong)plVar3 + 0x204) - *(float *)((longlong)plVar3 + 0x1fc)) +
                   *(float *)(plVar3 + 0x11);
          goto LAB_1e5dcddbbfe;
        }
        if (cVar5 == '\0') {
          if (cVar6 == '\0') goto LAB_1e5dcddbc14;
          *(int *)(plVar3 + 0x13) = (int)plVar3[0x12];
        }
        else {
          *(undefined4 *)(plVar3 + 0x13) = 0;
        }
      }
      else {
        fVar10 = *(float *)(plVar3 + 0x11) -
                 (*(float *)((longlong)plVar3 + 0x204) - *(float *)((longlong)plVar3 + 0x1fc));
LAB_1e5dcddbbfe:
        *(float *)(plVar3 + 0x13) = fVar10;
      }
      *(undefined4 *)(plVar3 + 0x15) = 0;
      *(undefined4 *)(plVar3 + 0x14) = 0;
    }
  }
LAB_1e5dcddbc14:
  fVar11 = 0.0;
  uVar13 = 0;
LAB_1e5dcddbc17:
  return CONCAT44(uVar13,fVar11);
}

