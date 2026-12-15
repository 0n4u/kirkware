/* Ghidra decompilation of payload RVA 0x1F8A20.
   Recorded boundary 1415 bytes; Ghidra body 1415 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001f8a20(longlong param_1,undefined8 *param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  short sVar6;
  float fVar7;
  uint uVar8;
  longlong lVar9;
  uint uVar10;
  uint *puVar11;
  longlong lVar12;
  short sVar13;
  longlong lVar14;
  float *pfVar15;
  longlong lVar16;
  short sVar17;
  int iVar18;
  longlong lVar19;
  ulonglong uVar20;
  int iVar21;
  int iVar22;
  short sVar23;
  undefined1 auVar24 [16];
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  
  if ((int)param_3 < 3) {
    return;
  }
  uVar20 = (ulonglong)param_3;
  if ((param_4 & 0xff000000) == 0) {
    return;
  }
  uVar1 = **(undefined4 **)(param_1 + 0x38);
  uVar2 = (*(undefined4 **)(param_1 + 0x38))[1];
  if ((*(byte *)(param_1 + 0x30) & 4) == 0) {
    FUN_001f7890(param_1,(param_3 - 2) * 3,uVar20);
    do {
      uVar3 = *param_2;
      param_2 = param_2 + 1;
      **(undefined8 **)(param_1 + 0x48) = uVar3;
      lVar5 = *(longlong *)(param_1 + 0x48);
      *(undefined4 *)(lVar5 + 8) = uVar1;
      *(undefined4 *)(lVar5 + 0xc) = uVar2;
      *(uint *)(*(longlong *)(param_1 + 0x48) + 0x10) = param_4;
      *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x14;
      uVar20 = uVar20 - 1;
    } while (uVar20 != 0);
    iVar18 = 2;
    do {
      **(undefined2 **)(param_1 + 0x50) = *(undefined2 *)(param_1 + 0x34);
      sVar13 = (short)iVar18;
      *(short *)(*(longlong *)(param_1 + 0x50) + 2) = sVar13 + -1 + *(short *)(param_1 + 0x34);
      iVar18 = iVar18 + 1;
      *(short *)(*(longlong *)(param_1 + 0x50) + 4) = sVar13 + *(short *)(param_1 + 0x34);
      *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 6;
    } while (iVar18 < (int)param_3);
    param_3 = param_3 & 0xffff;
    goto LAB_001f8f8b;
  }
  fVar32 = *(float *)(param_1 + 0xc0);
  FUN_001f7890(param_1,param_3 * 9 + -6,param_3 * 2);
  uVar4 = *(undefined4 *)(param_1 + 0x34);
  iVar18 = 2;
  do {
    sVar13 = (short)iVar18;
    iVar18 = iVar18 + 1;
    sVar23 = (short)uVar4;
    sVar13 = sVar13 * 2 + sVar23;
    **(short **)(param_1 + 0x50) = sVar23;
    *(short *)(*(longlong *)(param_1 + 0x50) + 2) = sVar13 + -2;
    *(short *)(*(longlong *)(param_1 + 0x50) + 4) = sVar13;
    *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 6;
  } while (iVar18 < (int)param_3);
  FUN_00200c50(*(longlong *)(param_1 + 0x38) + 0x30,uVar20);
  uVar8 = _DAT_00684080;
  iVar18 = 0;
  lVar16 = 0;
  lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x38) + 0x38);
  if ((int)param_3 < 4) {
    lVar12 = (longlong)(int)param_3 + -1;
LAB_001f8cd7:
    lVar12 = lVar12 * 8;
    pfVar15 = (float *)(param_2 + lVar16);
    uVar20 = (ulonglong)(param_3 - iVar18);
    do {
      fVar25 = *pfVar15 - *(float *)(lVar12 + (longlong)param_2);
      fVar28 = pfVar15[1] - *(float *)(lVar12 + 4 + (longlong)param_2);
      fVar29 = fVar28 * fVar28 + fVar25 * fVar25;
      if (0.0 < fVar29) {
        auVar24 = rsqrtss(ZEXT416((uint)(fVar25 * fVar25)),ZEXT416((uint)fVar29));
        fVar25 = fVar25 * auVar24._0_4_;
        fVar28 = fVar28 * auVar24._0_4_;
      }
      *(float *)(lVar12 + lVar5) = fVar28;
      *(uint *)(lVar12 + 4 + lVar5) = (uint)fVar25 ^ uVar8;
      lVar12 = (longlong)pfVar15 - (longlong)param_2;
      pfVar15 = pfVar15 + 2;
      uVar20 = uVar20 - 1;
    } while (uVar20 != 0);
  }
  else {
    lVar19 = ((longlong)(int)param_3 + -1) * 8;
    puVar11 = (uint *)(lVar5 + 0xc);
    lVar14 = (longlong)param_2 - lVar5;
    uVar10 = (param_3 - 4 >> 2) + 1;
    uVar20 = (ulonglong)uVar10;
    iVar18 = uVar10 * 4;
    lVar9 = 3;
    do {
      lVar12 = lVar9;
      fVar25 = *(float *)((longlong)puVar11 + lVar14 + -0xc) -
               *(float *)(lVar19 + (longlong)param_2);
      fVar28 = *(float *)((longlong)puVar11 + lVar14 + -8) -
               *(float *)(lVar19 + 4 + (longlong)param_2);
      fVar29 = fVar28 * fVar28 + fVar25 * fVar25;
      if (0.0 < fVar29) {
        auVar24 = rsqrtss(ZEXT416((uint)(fVar25 * fVar25)),ZEXT416((uint)fVar29));
        fVar25 = fVar25 * auVar24._0_4_;
        fVar28 = fVar28 * auVar24._0_4_;
      }
      *(float *)(lVar19 + lVar5) = fVar28;
      *(uint *)(lVar19 + 4 + lVar5) = (uint)fVar25 ^ uVar8;
      fVar25 = *(float *)(lVar14 + -4 + (longlong)puVar11) -
               *(float *)((longlong)puVar11 + lVar14 + -0xc);
      fVar28 = *(float *)(lVar14 + (longlong)puVar11) - *(float *)((longlong)puVar11 + lVar14 + -8);
      fVar29 = fVar28 * fVar28 + fVar25 * fVar25;
      if (0.0 < fVar29) {
        auVar24 = rsqrtss(ZEXT416((uint)(fVar25 * fVar25)),ZEXT416((uint)fVar29));
        fVar25 = fVar25 * auVar24._0_4_;
        fVar28 = fVar28 * auVar24._0_4_;
      }
      puVar11[-3] = (uint)fVar28;
      puVar11[-2] = (uint)fVar25 ^ uVar8;
      fVar25 = *(float *)(lVar14 + 4 + (longlong)puVar11) -
               *(float *)(lVar14 + -4 + (longlong)puVar11);
      fVar28 = *(float *)(lVar14 + 8 + (longlong)puVar11) - *(float *)(lVar14 + (longlong)puVar11);
      fVar29 = fVar28 * fVar28 + fVar25 * fVar25;
      if (0.0 < fVar29) {
        auVar24 = rsqrtss(ZEXT416((uint)(fVar25 * fVar25)),ZEXT416((uint)fVar29));
        fVar25 = fVar25 * auVar24._0_4_;
        fVar28 = fVar28 * auVar24._0_4_;
      }
      puVar11[-1] = (uint)fVar28;
      *puVar11 = (uint)fVar25 ^ uVar8;
      fVar25 = *(float *)(lVar14 + 0xc + (longlong)puVar11) -
               *(float *)(lVar14 + 4 + (longlong)puVar11);
      fVar28 = *(float *)(lVar14 + 0x10 + (longlong)puVar11) -
               *(float *)(lVar14 + 8 + (longlong)puVar11);
      fVar29 = fVar28 * fVar28 + fVar25 * fVar25;
      if (0.0 < fVar29) {
        auVar24 = rsqrtss(ZEXT416((uint)(fVar25 * fVar25)),ZEXT416((uint)fVar29));
        fVar25 = fVar25 * auVar24._0_4_;
        fVar28 = fVar28 * auVar24._0_4_;
      }
      puVar11[1] = (uint)fVar28;
      lVar19 = (longlong)puVar11 + (0xc - lVar5);
      lVar16 = lVar16 + 4;
      puVar11[2] = (uint)fVar25 ^ uVar8;
      puVar11 = puVar11 + 8;
      uVar20 = uVar20 - 1;
      lVar9 = lVar12 + 4;
    } while (uVar20 != 0);
    if (iVar18 < (int)param_3) goto LAB_001f8cd7;
  }
  fVar7 = _DAT_00683610;
  fVar29 = _DAT_006832b0;
  fVar28 = _DAT_00683220;
  fVar25 = _DAT_00683150;
  pfVar15 = (float *)((longlong)param_2 + 4);
  fVar32 = fVar32 * _DAT_00683220;
  iVar18 = param_3 - 1;
  iVar21 = 0;
  do {
    fVar31 = (*(float *)(lVar5 + 4 + (longlong)iVar18 * 8) +
             *(float *)((lVar5 - (longlong)param_2) + (longlong)pfVar15)) * fVar28;
    fVar30 = (*(float *)((lVar5 - (longlong)param_2) + -4 + (longlong)pfVar15) +
             *(float *)(lVar5 + (longlong)iVar18 * 8)) * fVar28;
    fVar26 = fVar31 * fVar31 + fVar30 * fVar30;
    if (fVar25 < fVar26) {
      fVar26 = fVar29 / fVar26;
      fVar27 = fVar7;
      if (fVar26 <= fVar7) {
        fVar27 = fVar26;
      }
      fVar30 = fVar30 * fVar27;
      fVar31 = fVar31 * fVar27;
    }
    sVar13 = (short)iVar18 * 2;
    sVar6 = (short)iVar21 * 2;
    fVar30 = fVar32 * fVar30;
    fVar31 = fVar32 * fVar31;
    sVar17 = sVar6 + sVar23;
    **(float **)(param_1 + 0x48) = pfVar15[-1] - fVar30;
    *(float *)(*(longlong *)(param_1 + 0x48) + 4) = *pfVar15 - fVar31;
    lVar16 = *(longlong *)(param_1 + 0x48);
    *(undefined4 *)(lVar16 + 8) = uVar1;
    *(undefined4 *)(lVar16 + 0xc) = uVar2;
    *(uint *)(*(longlong *)(param_1 + 0x48) + 0x10) = param_4;
    *(float *)(*(longlong *)(param_1 + 0x48) + 0x14) = fVar30 + pfVar15[-1];
    fVar26 = *pfVar15;
    pfVar15 = pfVar15 + 2;
    *(float *)(*(longlong *)(param_1 + 0x48) + 0x18) = fVar31 + fVar26;
    lVar16 = *(longlong *)(param_1 + 0x48);
    *(undefined4 *)(lVar16 + 0x1c) = uVar1;
    *(undefined4 *)(lVar16 + 0x20) = uVar2;
    *(uint *)(*(longlong *)(param_1 + 0x48) + 0x24) = param_4 & 0xffffff;
    *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x28;
    **(short **)(param_1 + 0x50) = sVar17;
    *(short *)(*(longlong *)(param_1 + 0x50) + 2) = sVar23 + sVar13;
    sVar13 = sVar13 + sVar23 + 1;
    iVar22 = iVar21 + 1;
    *(short *)(*(longlong *)(param_1 + 0x50) + 4) = sVar13;
    *(short *)(*(longlong *)(param_1 + 0x50) + 6) = sVar13;
    *(short *)(*(longlong *)(param_1 + 0x50) + 8) = sVar6 + sVar23 + 1;
    *(short *)(*(longlong *)(param_1 + 0x50) + 10) = sVar17;
    *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 0xc;
    iVar18 = iVar21;
    iVar21 = iVar22;
  } while (iVar22 < (int)param_3);
  param_3 = param_3 * 2 & 0xffff;
LAB_001f8f8b:
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + param_3;
  return;
}

