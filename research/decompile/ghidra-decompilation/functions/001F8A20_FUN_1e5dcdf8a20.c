/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf8a20
 * RVA: 0x1F8A20
 * Ghidra symbol: FUN_1e5dcdf8a20
 * Signature: undefined FUN_1e5dcdf8a20(void)
 */

void FUN_1e5dcdf8a20(longlong param_1,undefined8 *param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  short sVar6;
  uint uVar7;
  longlong lVar8;
  uint uVar9;
  float *pfVar10;
  longlong lVar11;
  short sVar12;
  longlong lVar13;
  longlong lVar14;
  short sVar15;
  int iVar16;
  longlong lVar17;
  ulonglong uVar18;
  int iVar19;
  int iVar20;
  short sVar21;
  undefined1 auVar22 [16];
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  
  if ((int)param_3 < 3) {
    return;
  }
  uVar18 = (ulonglong)param_3;
  if ((param_4 & 0xff000000) == 0) {
    return;
  }
  uVar1 = **(undefined4 **)(param_1 + 0x38);
  uVar2 = (*(undefined4 **)(param_1 + 0x38))[1];
  if ((*(byte *)(param_1 + 0x30) & 4) == 0) {
    FUN_1e5dcdf7890(param_1,(param_3 - 2) * 3,uVar18);
    do {
      uVar3 = *param_2;
      param_2 = param_2 + 1;
      **(undefined8 **)(param_1 + 0x48) = uVar3;
      lVar5 = *(longlong *)(param_1 + 0x48);
      *(undefined4 *)(lVar5 + 8) = uVar1;
      *(undefined4 *)(lVar5 + 0xc) = uVar2;
      *(uint *)(*(longlong *)(param_1 + 0x48) + 0x10) = param_4;
      *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x14;
      uVar18 = uVar18 - 1;
    } while (uVar18 != 0);
    iVar16 = 2;
    do {
      **(undefined2 **)(param_1 + 0x50) = *(undefined2 *)(param_1 + 0x34);
      sVar12 = (short)iVar16;
      *(short *)(*(longlong *)(param_1 + 0x50) + 2) = sVar12 + -1 + *(short *)(param_1 + 0x34);
      iVar16 = iVar16 + 1;
      *(short *)(*(longlong *)(param_1 + 0x50) + 4) = sVar12 + *(short *)(param_1 + 0x34);
      *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 6;
      uVar7 = param_3;
    } while (iVar16 < (int)param_3);
    goto LAB_1e5dcdf8f8b;
  }
  uVar7 = param_3 * 2;
  fVar27 = *(float *)(param_1 + 0xc0);
  FUN_1e5dcdf7890(param_1,param_3 * 9 + -6,uVar7);
  uVar4 = *(undefined4 *)(param_1 + 0x34);
  iVar16 = 2;
  do {
    sVar12 = (short)iVar16;
    iVar16 = iVar16 + 1;
    sVar21 = (short)uVar4;
    sVar12 = sVar12 * 2 + sVar21;
    **(short **)(param_1 + 0x50) = sVar21;
    *(short *)(*(longlong *)(param_1 + 0x50) + 2) = sVar12 + -2;
    *(short *)(*(longlong *)(param_1 + 0x50) + 4) = sVar12;
    *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 6;
  } while (iVar16 < (int)param_3);
  FUN_1e5dce00c50(*(longlong *)(param_1 + 0x38) + 0x30,uVar18);
  iVar16 = 0;
  lVar14 = 0;
  lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x38) + 0x38);
  if ((int)param_3 < 4) {
    lVar11 = (longlong)(int)param_3 + -1;
LAB_1e5dcdf8cd7:
    lVar11 = lVar11 * 8;
    pfVar10 = (float *)(param_2 + lVar14);
    uVar18 = (ulonglong)(param_3 - iVar16);
    do {
      fVar23 = *pfVar10 - *(float *)(lVar11 + (longlong)param_2);
      fVar25 = pfVar10[1] - *(float *)(lVar11 + 4 + (longlong)param_2);
      fVar26 = fVar25 * fVar25 + fVar23 * fVar23;
      if (0.0 < fVar26) {
        auVar22 = rsqrtss(ZEXT416((uint)(fVar23 * fVar23)),ZEXT416((uint)fVar26));
        fVar23 = fVar23 * auVar22._0_4_;
        fVar25 = fVar25 * auVar22._0_4_;
      }
      *(float *)(lVar11 + lVar5) = fVar25;
      *(float *)(lVar11 + 4 + lVar5) = -fVar23;
      lVar11 = (longlong)pfVar10 - (longlong)param_2;
      pfVar10 = pfVar10 + 2;
      uVar18 = uVar18 - 1;
    } while (uVar18 != 0);
  }
  else {
    lVar17 = ((longlong)(int)param_3 + -1) * 8;
    pfVar10 = (float *)(lVar5 + 0xc);
    lVar13 = (longlong)param_2 - lVar5;
    uVar9 = (param_3 - 4 >> 2) + 1;
    uVar18 = (ulonglong)uVar9;
    iVar16 = uVar9 * 4;
    lVar8 = 3;
    do {
      lVar11 = lVar8;
      fVar23 = *(float *)((longlong)pfVar10 + lVar13 + -0xc) -
               *(float *)(lVar17 + (longlong)param_2);
      fVar25 = *(float *)((longlong)pfVar10 + lVar13 + -8) -
               *(float *)(lVar17 + 4 + (longlong)param_2);
      fVar26 = fVar25 * fVar25 + fVar23 * fVar23;
      if (0.0 < fVar26) {
        auVar22 = rsqrtss(ZEXT416((uint)(fVar23 * fVar23)),ZEXT416((uint)fVar26));
        fVar23 = fVar23 * auVar22._0_4_;
        fVar25 = fVar25 * auVar22._0_4_;
      }
      *(float *)(lVar17 + lVar5) = fVar25;
      *(float *)(lVar17 + 4 + lVar5) = -fVar23;
      fVar23 = *(float *)(lVar13 + -4 + (longlong)pfVar10) -
               *(float *)((longlong)pfVar10 + lVar13 + -0xc);
      fVar25 = *(float *)(lVar13 + (longlong)pfVar10) - *(float *)((longlong)pfVar10 + lVar13 + -8);
      fVar26 = fVar25 * fVar25 + fVar23 * fVar23;
      if (0.0 < fVar26) {
        auVar22 = rsqrtss(ZEXT416((uint)(fVar23 * fVar23)),ZEXT416((uint)fVar26));
        fVar23 = fVar23 * auVar22._0_4_;
        fVar25 = fVar25 * auVar22._0_4_;
      }
      pfVar10[-3] = fVar25;
      pfVar10[-2] = -fVar23;
      fVar23 = *(float *)(lVar13 + 4 + (longlong)pfVar10) -
               *(float *)(lVar13 + -4 + (longlong)pfVar10);
      fVar25 = *(float *)(lVar13 + 8 + (longlong)pfVar10) - *(float *)(lVar13 + (longlong)pfVar10);
      fVar26 = fVar25 * fVar25 + fVar23 * fVar23;
      if (0.0 < fVar26) {
        auVar22 = rsqrtss(ZEXT416((uint)(fVar23 * fVar23)),ZEXT416((uint)fVar26));
        fVar23 = fVar23 * auVar22._0_4_;
        fVar25 = fVar25 * auVar22._0_4_;
      }
      pfVar10[-1] = fVar25;
      *pfVar10 = -fVar23;
      fVar23 = *(float *)(lVar13 + 0xc + (longlong)pfVar10) -
               *(float *)(lVar13 + 4 + (longlong)pfVar10);
      fVar25 = *(float *)(lVar13 + 0x10 + (longlong)pfVar10) -
               *(float *)(lVar13 + 8 + (longlong)pfVar10);
      fVar26 = fVar25 * fVar25 + fVar23 * fVar23;
      if (0.0 < fVar26) {
        auVar22 = rsqrtss(ZEXT416((uint)(fVar23 * fVar23)),ZEXT416((uint)fVar26));
        fVar23 = fVar23 * auVar22._0_4_;
        fVar25 = fVar25 * auVar22._0_4_;
      }
      pfVar10[1] = fVar25;
      lVar17 = (longlong)pfVar10 + (0xc - lVar5);
      lVar14 = lVar14 + 4;
      pfVar10[2] = -fVar23;
      pfVar10 = pfVar10 + 8;
      uVar18 = uVar18 - 1;
      lVar8 = lVar11 + 4;
    } while (uVar18 != 0);
    if (iVar16 < (int)param_3) goto LAB_1e5dcdf8cd7;
  }
  pfVar10 = (float *)((longlong)param_2 + 4);
  fVar27 = fVar27 * 0.5;
  iVar16 = param_3 - 1;
  iVar19 = 0;
  do {
    fVar26 = (*(float *)(lVar5 + 4 + (longlong)iVar16 * 8) +
             *(float *)((lVar5 - (longlong)param_2) + (longlong)pfVar10)) * 0.5;
    fVar25 = (*(float *)((lVar5 - (longlong)param_2) + -4 + (longlong)pfVar10) +
             *(float *)(lVar5 + (longlong)iVar16 * 8)) * 0.5;
    fVar23 = fVar26 * fVar26 + fVar25 * fVar25;
    if (1e-06 < fVar23) {
      fVar23 = 1.0 / fVar23;
      fVar24 = 100.0;
      if (fVar23 <= 100.0) {
        fVar24 = fVar23;
      }
      fVar25 = fVar25 * fVar24;
      fVar26 = fVar26 * fVar24;
    }
    sVar12 = (short)iVar16 * 2;
    sVar6 = (short)iVar19 * 2;
    fVar25 = fVar27 * fVar25;
    fVar26 = fVar27 * fVar26;
    sVar15 = sVar6 + sVar21;
    **(float **)(param_1 + 0x48) = pfVar10[-1] - fVar25;
    *(float *)(*(longlong *)(param_1 + 0x48) + 4) = *pfVar10 - fVar26;
    lVar14 = *(longlong *)(param_1 + 0x48);
    *(undefined4 *)(lVar14 + 8) = uVar1;
    *(undefined4 *)(lVar14 + 0xc) = uVar2;
    *(uint *)(*(longlong *)(param_1 + 0x48) + 0x10) = param_4;
    *(float *)(*(longlong *)(param_1 + 0x48) + 0x14) = fVar25 + pfVar10[-1];
    fVar23 = *pfVar10;
    pfVar10 = pfVar10 + 2;
    *(float *)(*(longlong *)(param_1 + 0x48) + 0x18) = fVar26 + fVar23;
    lVar14 = *(longlong *)(param_1 + 0x48);
    *(undefined4 *)(lVar14 + 0x1c) = uVar1;
    *(undefined4 *)(lVar14 + 0x20) = uVar2;
    *(uint *)(*(longlong *)(param_1 + 0x48) + 0x24) = param_4 & 0xffffff;
    *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x28;
    **(short **)(param_1 + 0x50) = sVar15;
    *(short *)(*(longlong *)(param_1 + 0x50) + 2) = sVar21 + sVar12;
    sVar12 = sVar12 + sVar21 + 1;
    iVar20 = iVar19 + 1;
    *(short *)(*(longlong *)(param_1 + 0x50) + 4) = sVar12;
    *(short *)(*(longlong *)(param_1 + 0x50) + 6) = sVar12;
    *(short *)(*(longlong *)(param_1 + 0x50) + 8) = sVar6 + sVar21 + 1;
    *(short *)(*(longlong *)(param_1 + 0x50) + 10) = sVar15;
    *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 0xc;
    iVar16 = iVar19;
    iVar19 = iVar20;
  } while (iVar20 < (int)param_3);
LAB_1e5dcdf8f8b:
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + (uVar7 & 0xffff);
  return;
}

