/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf7b00
 * RVA: 0x1F7B00
 * Ghidra symbol: FUN_1e5dcdf7b00
 * Signature: undefined FUN_1e5dcdf7b00(void)
 */

void FUN_1e5dcdf7b00(longlong param_1,float *param_2,uint param_3,uint param_4,byte param_5,
                    float param_6)

{
  ulonglong uVar1;
  float *pfVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  float *pfVar7;
  longlong lVar8;
  bool bVar9;
  short sVar10;
  short sVar11;
  undefined8 uVar12;
  bool bVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar16;
  int iVar17;
  longlong lVar18;
  longlong lVar19;
  short sVar20;
  int iVar21;
  int iVar22;
  ulonglong uVar23;
  uint uVar24;
  short sVar25;
  short sVar26;
  ulonglong uVar27;
  float *pfVar28;
  longlong lVar29;
  longlong lVar30;
  uint uVar31;
  undefined1 auVar33 [16];
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  byte local_f8;
  uint local_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  ulonglong uVar32;
  
  lVar30 = (longlong)(int)param_3;
  if ((int)param_3 < 2) {
    return;
  }
  if ((param_4 & 0xff000000) == 0) {
    return;
  }
  param_5 = param_5 & 1;
  uVar4 = **(undefined4 **)(param_1 + 0x38);
  uVar5 = (*(undefined4 **)(param_1 + 0x38))[1];
  uVar31 = param_3;
  if (param_5 == 0) {
    uVar31 = param_3 - 1;
  }
  fVar39 = *(float *)(param_1 + 0xc0);
  lVar29 = (longlong)(int)uVar31;
  bVar9 = param_6 <= fVar39;
  if ((*(uint *)(param_1 + 0x30) & 1) == 0) {
    FUN_1e5dcdf7890(param_1,uVar31 * 6,uVar31 * 4);
    if (lVar29 < 1) {
      return;
    }
    uVar31 = 1;
    lVar30 = 0;
    do {
      lVar18 = lVar30 + 1;
      lVar19 = 0;
      if (uVar31 != param_3) {
        lVar19 = lVar18;
      }
      fVar34 = param_2[lVar19 * 2] - param_2[lVar30 * 2];
      fVar35 = param_2[lVar19 * 2 + 1] - param_2[lVar30 * 2 + 1];
      fVar39 = fVar35 * fVar35 + fVar34 * fVar34;
      if (0.0 < fVar39) {
        auVar33 = rsqrtss(ZEXT416((uint)(fVar34 * fVar34)),ZEXT416((uint)fVar39));
        fVar34 = fVar34 * auVar33._0_4_;
        fVar35 = fVar35 * auVar33._0_4_;
      }
      uVar31 = uVar31 + 1;
      fVar35 = fVar35 * param_6 * 0.5;
      fVar34 = fVar34 * param_6 * 0.5;
      **(float **)(param_1 + 0x48) = fVar35 + param_2[lVar30 * 2];
      *(float *)(*(longlong *)(param_1 + 0x48) + 4) = param_2[lVar30 * 2 + 1] - fVar34;
      lVar8 = *(longlong *)(param_1 + 0x48);
      *(undefined4 *)(lVar8 + 8) = uVar4;
      *(undefined4 *)(lVar8 + 0xc) = uVar5;
      *(uint *)(*(longlong *)(param_1 + 0x48) + 0x10) = param_4;
      *(float *)(*(longlong *)(param_1 + 0x48) + 0x14) = fVar35 + param_2[lVar19 * 2];
      *(float *)(*(longlong *)(param_1 + 0x48) + 0x18) = param_2[lVar19 * 2 + 1] - fVar34;
      lVar8 = *(longlong *)(param_1 + 0x48);
      *(undefined4 *)(lVar8 + 0x1c) = uVar4;
      *(undefined4 *)(lVar8 + 0x20) = uVar5;
      *(uint *)(*(longlong *)(param_1 + 0x48) + 0x24) = param_4;
      *(float *)(*(longlong *)(param_1 + 0x48) + 0x28) = param_2[lVar19 * 2] - fVar35;
      *(float *)(*(longlong *)(param_1 + 0x48) + 0x2c) = fVar34 + param_2[lVar19 * 2 + 1];
      lVar19 = *(longlong *)(param_1 + 0x48);
      *(undefined4 *)(lVar19 + 0x30) = uVar4;
      *(undefined4 *)(lVar19 + 0x34) = uVar5;
      *(uint *)(*(longlong *)(param_1 + 0x48) + 0x38) = param_4;
      *(float *)(*(longlong *)(param_1 + 0x48) + 0x3c) = param_2[lVar30 * 2] - fVar35;
      *(float *)(*(longlong *)(param_1 + 0x48) + 0x40) = fVar34 + param_2[lVar30 * 2 + 1];
      lVar30 = *(longlong *)(param_1 + 0x48);
      *(undefined4 *)(lVar30 + 0x44) = uVar4;
      *(undefined4 *)(lVar30 + 0x48) = uVar5;
      *(uint *)(*(longlong *)(param_1 + 0x48) + 0x4c) = param_4;
      *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x50;
      **(undefined2 **)(param_1 + 0x50) = *(undefined2 *)(param_1 + 0x34);
      *(short *)(*(longlong *)(param_1 + 0x50) + 2) = *(short *)(param_1 + 0x34) + 1;
      *(short *)(*(longlong *)(param_1 + 0x50) + 4) = *(short *)(param_1 + 0x34) + 2;
      *(undefined2 *)(*(longlong *)(param_1 + 0x50) + 6) = *(undefined2 *)(param_1 + 0x34);
      *(short *)(*(longlong *)(param_1 + 0x50) + 8) = *(short *)(param_1 + 0x34) + 2;
      *(short *)(*(longlong *)(param_1 + 0x50) + 10) = *(short *)(param_1 + 0x34) + 3;
      *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 0xc;
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 4;
      lVar30 = lVar18;
    } while (lVar18 < lVar29);
    return;
  }
  uVar16 = param_4 & 0xffffff;
  if (param_6 <= 1.0) {
    param_6 = 1.0;
  }
  iVar17 = (int)param_6;
  if (((((*(uint *)(param_1 + 0x30) & 2) == 0) || (0x3e < iVar17)) ||
      (1e-05 < param_6 - (float)iVar17)) || (fVar39 != 1.0)) {
    local_f8 = 0;
    if (bVar9) {
      local_f0 = param_3 * 3;
      FUN_1e5dcdf7890(param_1,uVar31 * 0xc,local_f0);
      bVar13 = false;
      goto LAB_1e5dcdf7c9e;
    }
    local_f0 = param_3 * 4;
    FUN_1e5dcdf7890(param_1,uVar31 * 0x12,local_f0);
    iVar21 = 5;
    local_f8 = 0;
    bVar13 = false;
  }
  else {
    local_f0 = param_3 * 2;
    local_f8 = 1;
    FUN_1e5dcdf7890(param_1,uVar31 * 6,local_f0);
    bVar13 = true;
LAB_1e5dcdf7c9e:
    iVar21 = 3;
  }
  FUN_1e5dce00c50(*(longlong *)(param_1 + 0x38) + 0x30,iVar21 * param_3);
  uVar27 = 0;
  uVar31 = 0;
  pfVar7 = *(float **)(*(longlong *)(param_1 + 0x38) + 0x38);
  pfVar28 = pfVar7 + lVar30 * 2;
  uVar14 = uVar27;
  if (3 < lVar29) {
    uVar24 = 2;
    uVar15 = uVar27;
    uVar32 = uVar27;
    do {
      pfVar2 = param_2 + uVar15 * 2;
      uVar14 = uVar27;
      if (uVar24 - 1 != param_3) {
        uVar14 = uVar15 + 1;
      }
      fVar34 = param_2[uVar14 * 2] - *pfVar2;
      fVar35 = param_2[uVar14 * 2 + 1] - pfVar2[1];
      fVar36 = fVar35 * fVar35 + fVar34 * fVar34;
      if (0.0 < fVar36) {
        auVar33 = rsqrtss(ZEXT416((uint)(fVar34 * fVar34)),ZEXT416((uint)fVar36));
        fVar34 = fVar34 * auVar33._0_4_;
        fVar35 = fVar35 * auVar33._0_4_;
      }
      pfVar7[uVar15 * 2] = fVar35;
      pfVar7[uVar15 * 2 + 1] = -fVar34;
      uVar14 = uVar27;
      if (uVar24 != param_3) {
        uVar14 = uVar15 + 2;
      }
      fVar34 = param_2[uVar14 * 2] - pfVar2[2];
      fVar35 = param_2[uVar14 * 2 + 1] - pfVar2[3];
      fVar36 = fVar35 * fVar35 + fVar34 * fVar34;
      if (0.0 < fVar36) {
        auVar33 = rsqrtss(ZEXT416((uint)(fVar34 * fVar34)),ZEXT416((uint)fVar36));
        fVar34 = fVar34 * auVar33._0_4_;
        fVar35 = fVar35 * auVar33._0_4_;
      }
      pfVar7[uVar15 * 2 + 2] = fVar35;
      uVar1 = uVar15 + 3;
      pfVar7[uVar15 * 2 + 3] = -fVar34;
      uVar14 = uVar27;
      if (uVar24 + 1 != param_3) {
        uVar14 = uVar1;
      }
      fVar34 = param_2[uVar14 * 2] - param_2[uVar15 * 2 + 4];
      fVar35 = param_2[uVar14 * 2 + 1] - pfVar2[5];
      fVar36 = fVar35 * fVar35 + fVar34 * fVar34;
      if (0.0 < fVar36) {
        auVar33 = rsqrtss(ZEXT416((uint)(fVar34 * fVar34)),ZEXT416((uint)fVar36));
        fVar34 = fVar34 * auVar33._0_4_;
        fVar35 = fVar35 * auVar33._0_4_;
      }
      pfVar7[uVar15 * 2 + 4] = fVar35;
      uVar14 = uVar15 + 4;
      pfVar7[uVar15 * 2 + 5] = -fVar34;
      uVar23 = uVar27;
      if (uVar24 + 2 != param_3) {
        uVar23 = uVar14;
      }
      fVar34 = param_2[uVar23 * 2] - param_2[uVar1 * 2];
      fVar35 = param_2[uVar23 * 2 + 1] - pfVar2[7];
      fVar36 = fVar35 * fVar35 + fVar34 * fVar34;
      if (0.0 < fVar36) {
        auVar33 = rsqrtss(ZEXT416((uint)(fVar34 * fVar34)),ZEXT416((uint)fVar36));
        fVar34 = fVar34 * auVar33._0_4_;
        fVar35 = fVar35 * auVar33._0_4_;
      }
      uVar31 = (int)uVar32 + 4;
      uVar32 = (ulonglong)uVar31;
      pfVar7[uVar1 * 2] = fVar35;
      uVar24 = uVar24 + 4;
      pfVar7[uVar15 * 2 + 7] = -fVar34;
      uVar15 = uVar14;
    } while ((longlong)uVar14 < lVar29 + -3);
  }
  while ((longlong)uVar14 < lVar29) {
    uVar31 = uVar31 + 1;
    uVar15 = uVar27;
    if (uVar31 != param_3) {
      uVar15 = uVar14 + 1;
    }
    fVar34 = param_2[uVar15 * 2] - param_2[uVar14 * 2];
    fVar35 = param_2[uVar15 * 2 + 1] - param_2[uVar14 * 2 + 1];
    fVar36 = fVar35 * fVar35 + fVar34 * fVar34;
    if (0.0 < fVar36) {
      auVar33 = rsqrtss(ZEXT416((uint)(fVar34 * fVar34)),ZEXT416((uint)fVar36));
      fVar34 = fVar34 * auVar33._0_4_;
      fVar35 = fVar35 * auVar33._0_4_;
    }
    pfVar7[uVar14 * 2] = fVar35;
    pfVar7[uVar14 * 2 + 1] = -fVar34;
    uVar14 = uVar14 + 1;
  }
  if (param_5 == 0) {
    *(undefined8 *)(pfVar7 + lVar30 * 2 + -2) = *(undefined8 *)(pfVar7 + lVar30 * 2 + -4);
  }
  if (bVar13) {
    fVar39 = param_6 * 0.5 + 1.0;
  }
  else if (!bVar9) {
    fVar34 = (param_6 - fVar39) * 0.5;
    if (param_5 == 0) {
      fVar37 = fVar34 + fVar39;
      lVar18 = (longlong)(int)(param_3 * 4 + -4);
      fVar35 = pfVar7[1];
      fVar36 = param_2[1];
      *pfVar28 = fVar37 * *pfVar7 + *param_2;
      pfVar28[1] = fVar37 * fVar35 + fVar36;
      fVar35 = pfVar7[1];
      fVar36 = param_2[1];
      pfVar28[2] = fVar34 * *pfVar7 + *param_2;
      pfVar28[3] = fVar34 * fVar35 + fVar36;
      fVar35 = *pfVar7;
      fVar36 = *param_2;
      pfVar28[5] = param_2[1] - fVar34 * pfVar7[1];
      pfVar28[4] = fVar36 - fVar34 * fVar35;
      fVar35 = *param_2;
      fVar36 = *pfVar7;
      pfVar28[7] = param_2[1] - fVar37 * pfVar7[1];
      pfVar28[6] = fVar35 - fVar37 * fVar36;
      fVar35 = pfVar7[lVar30 * 2 + -1];
      fVar36 = param_2[lVar30 * 2 + -1];
      pfVar28[lVar18 * 2] = fVar37 * pfVar7[lVar30 * 2 + -2] + param_2[lVar30 * 2 + -2];
      pfVar28[lVar18 * 2 + 1] = fVar37 * fVar35 + fVar36;
      fVar35 = pfVar7[lVar30 * 2 + -1];
      fVar36 = param_2[lVar30 * 2 + -1];
      pfVar28[lVar18 * 2 + 2] = fVar34 * pfVar7[lVar30 * 2 + -2] + param_2[lVar30 * 2 + -2];
      pfVar28[lVar18 * 2 + 3] = fVar34 * fVar35 + fVar36;
      fVar35 = pfVar7[lVar30 * 2 + -2];
      fVar36 = param_2[lVar30 * 2 + -2];
      pfVar28[lVar18 * 2 + 5] = param_2[lVar30 * 2 + -1] - fVar34 * pfVar7[lVar30 * 2 + -1];
      pfVar28[lVar18 * 2 + 4] = fVar36 - fVar34 * fVar35;
      fVar35 = pfVar7[lVar30 * 2 + -2];
      fVar36 = param_2[lVar30 * 2 + -2];
      pfVar28[lVar18 * 2 + 7] = param_2[lVar30 * 2 + -1] - fVar37 * pfVar7[lVar30 * 2 + -1];
      pfVar28[lVar18 * 2 + 6] = fVar36 - fVar37 * fVar35;
    }
    if (0 < lVar29) {
      uVar31 = 1;
      uVar14 = uVar27;
      iVar17 = *(int *)(param_1 + 0x34);
      do {
        uVar15 = uVar14 + 1;
        if (uVar31 == param_3) {
          iVar21 = *(int *)(param_1 + 0x34);
          uVar32 = uVar27;
        }
        else {
          iVar21 = iVar17 + 4;
          uVar32 = uVar15;
        }
        fVar37 = (pfVar7[uVar32 * 2 + 1] + pfVar7[uVar14 * 2 + 1]) * 0.5;
        fVar36 = (pfVar7[uVar14 * 2] + pfVar7[uVar32 * 2]) * 0.5;
        fVar35 = fVar37 * fVar37 + fVar36 * fVar36;
        if (1e-06 < fVar35) {
          fVar35 = 1.0 / fVar35;
          fVar38 = 100.0;
          if (fVar35 <= 100.0) {
            fVar38 = fVar35;
          }
          fVar36 = fVar36 * fVar38;
          fVar37 = fVar37 * fVar38;
        }
        sVar10 = (short)iVar21;
        sVar26 = sVar10 + 1;
        sVar11 = (short)iVar17;
        sVar20 = sVar11 + 2;
        fVar35 = (fVar34 + fVar39) * fVar36;
        sVar25 = sVar10 + 2;
        uVar31 = uVar31 + 1;
        fVar38 = (fVar34 + fVar39) * fVar37;
        pfVar28[uVar32 * 8] = fVar35 + param_2[uVar32 * 2];
        pfVar28[uVar32 * 8 + 1] = fVar38 + param_2[uVar32 * 2 + 1];
        pfVar28[uVar32 * 8 + 2] = fVar36 * fVar34 + param_2[uVar32 * 2];
        pfVar28[uVar32 * 8 + 3] = fVar37 * fVar34 + param_2[uVar32 * 2 + 1];
        pfVar28[uVar32 * 8 + 4] = param_2[uVar32 * 2] - fVar36 * fVar34;
        pfVar28[uVar32 * 8 + 5] = param_2[uVar32 * 2 + 1] - fVar37 * fVar34;
        pfVar28[uVar32 * 8 + 6] = param_2[uVar32 * 2] - fVar35;
        pfVar28[uVar32 * 8 + 7] = param_2[uVar32 * 2 + 1] - fVar38;
        **(short **)(param_1 + 0x50) = sVar26;
        *(short *)(*(longlong *)(param_1 + 0x50) + 2) = sVar11 + 1;
        *(short *)(*(longlong *)(param_1 + 0x50) + 4) = sVar20;
        *(short *)(*(longlong *)(param_1 + 0x50) + 6) = sVar20;
        *(short *)(*(longlong *)(param_1 + 0x50) + 8) = sVar25;
        *(short *)(*(longlong *)(param_1 + 0x50) + 10) = sVar26;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0xc) = sVar26;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0xe) = sVar11 + 1;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0x10) = sVar11;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0x12) = sVar11;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0x14) = sVar10;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0x16) = sVar26;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0x18) = sVar25;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0x1a) = sVar20;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0x1c) = sVar11 + 3;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0x1e) = sVar11 + 3;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0x20) = sVar10 + 3;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0x22) = sVar25;
        *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 0x24;
        uVar14 = uVar15;
        iVar17 = iVar21;
      } while ((longlong)uVar15 < lVar29);
    }
    if (lVar30 != 0) {
      pfVar28 = pfVar28 + 4;
      do {
        uVar27 = uVar27 + 1;
        **(undefined8 **)(param_1 + 0x48) = *(undefined8 *)(pfVar28 + -4);
        lVar29 = *(longlong *)(param_1 + 0x48);
        *(undefined4 *)(lVar29 + 8) = uVar4;
        *(undefined4 *)(lVar29 + 0xc) = uVar5;
        *(uint *)(*(longlong *)(param_1 + 0x48) + 0x10) = uVar16;
        *(undefined8 *)(*(longlong *)(param_1 + 0x48) + 0x14) = *(undefined8 *)(pfVar28 + -2);
        lVar29 = *(longlong *)(param_1 + 0x48);
        *(undefined4 *)(lVar29 + 0x1c) = uVar4;
        *(undefined4 *)(lVar29 + 0x20) = uVar5;
        *(uint *)(*(longlong *)(param_1 + 0x48) + 0x24) = param_4;
        *(undefined8 *)(*(longlong *)(param_1 + 0x48) + 0x28) = *(undefined8 *)pfVar28;
        lVar29 = *(longlong *)(param_1 + 0x48);
        *(undefined4 *)(lVar29 + 0x30) = uVar4;
        *(undefined4 *)(lVar29 + 0x34) = uVar5;
        *(uint *)(*(longlong *)(param_1 + 0x48) + 0x38) = param_4;
        *(undefined8 *)(*(longlong *)(param_1 + 0x48) + 0x3c) = *(undefined8 *)(pfVar28 + 2);
        lVar29 = *(longlong *)(param_1 + 0x48);
        *(undefined4 *)(lVar29 + 0x44) = uVar4;
        *(undefined4 *)(lVar29 + 0x48) = uVar5;
        *(uint *)(*(longlong *)(param_1 + 0x48) + 0x4c) = uVar16;
        *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x50;
        pfVar28 = pfVar28 + 8;
      } while ((longlong)uVar27 < lVar30);
    }
    goto LAB_1e5dcdf87cf;
  }
  if (param_5 == 0) {
    lVar18 = (longlong)(int)(param_3 * 2);
    fVar34 = pfVar7[1];
    fVar35 = param_2[1];
    *pfVar28 = fVar39 * *pfVar7 + *param_2;
    pfVar28[1] = fVar39 * fVar34 + fVar35;
    fVar34 = *pfVar7;
    fVar35 = *param_2;
    pfVar28[3] = param_2[1] - fVar39 * pfVar7[1];
    pfVar28[2] = fVar35 - fVar39 * fVar34;
    fVar34 = pfVar7[lVar30 * 2 + -1];
    fVar35 = param_2[lVar30 * 2 + -1];
    pfVar28[lVar18 * 2 + -4] = fVar39 * pfVar7[lVar30 * 2 + -2] + param_2[lVar30 * 2 + -2];
    pfVar28[lVar18 * 2 + -3] = fVar39 * fVar34 + fVar35;
    fVar34 = pfVar7[lVar30 * 2 + -2];
    fVar35 = param_2[lVar30 * 2 + -2];
    pfVar28[lVar18 * 2 + -1] = param_2[lVar30 * 2 + -1] - fVar39 * pfVar7[lVar30 * 2 + -1];
    pfVar28[lVar18 * 2 + -2] = fVar35 - fVar39 * fVar34;
  }
  if (0 < lVar29) {
    uVar31 = 1;
    uVar14 = uVar27;
    iVar21 = *(int *)(param_1 + 0x34);
    do {
      uVar15 = uVar14 + 1;
      if (uVar31 == param_3) {
        iVar22 = *(int *)(param_1 + 0x34);
        uVar32 = uVar27;
      }
      else {
        iVar22 = (local_f8 ^ 1) + 2 + iVar21;
        uVar32 = uVar15;
      }
      fVar35 = (pfVar7[uVar14 * 2] + pfVar7[uVar32 * 2]) * 0.5;
      fVar36 = (pfVar7[uVar14 * 2 + 1] + pfVar7[uVar32 * 2 + 1]) * 0.5;
      fVar34 = fVar36 * fVar36 + fVar35 * fVar35;
      if (1e-06 < fVar34) {
        fVar34 = 1.0 / fVar34;
        fVar37 = 100.0;
        if (fVar34 <= 100.0) {
          fVar37 = fVar34;
        }
        fVar35 = fVar35 * fVar37;
        fVar36 = fVar36 * fVar37;
      }
      sVar11 = (short)iVar21;
      sVar25 = sVar11 + 1;
      pfVar28[uVar32 * 4] = fVar35 * fVar39 + param_2[uVar32 * 2];
      pfVar28[uVar32 * 4 + 1] = fVar36 * fVar39 + param_2[uVar32 * 2 + 1];
      pfVar28[uVar32 * 4 + 2] = param_2[uVar32 * 2] - fVar35 * fVar39;
      pfVar28[uVar32 * 4 + 3] = param_2[uVar32 * 2 + 1] - fVar36 * fVar39;
      sVar10 = (short)iVar22;
      sVar20 = sVar10 + 1;
      **(short **)(param_1 + 0x50) = sVar10;
      *(short *)(*(longlong *)(param_1 + 0x50) + 2) = sVar11;
      if (bVar13) {
        *(short *)(*(longlong *)(param_1 + 0x50) + 4) = sVar25;
        *(short *)(*(longlong *)(param_1 + 0x50) + 6) = sVar20;
        *(short *)(*(longlong *)(param_1 + 0x50) + 8) = sVar25;
        *(short *)(*(longlong *)(param_1 + 0x50) + 10) = sVar10;
        *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 0xc;
      }
      else {
        *(short *)(*(longlong *)(param_1 + 0x50) + 4) = sVar11 + 2;
        *(short *)(*(longlong *)(param_1 + 0x50) + 6) = sVar11 + 2;
        *(short *)(*(longlong *)(param_1 + 0x50) + 8) = sVar10 + 2;
        *(short *)(*(longlong *)(param_1 + 0x50) + 10) = sVar10;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0xc) = sVar20;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0xe) = sVar25;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0x10) = sVar11;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0x12) = sVar11;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0x14) = sVar10;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0x16) = sVar20;
        *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 0x18;
      }
      uVar31 = uVar31 + 1;
      uVar14 = uVar15;
      iVar21 = iVar22;
    } while ((longlong)uVar15 < lVar29);
  }
  if (bVar13) {
    puVar3 = (undefined8 *)
             (*(longlong *)(*(longlong *)(param_1 + 0x38) + 0x208) + (longlong)iVar17 * 0x10);
    uVar6 = *puVar3;
    uVar12 = puVar3[1];
    if (lVar30 != 0) {
      uStack_dc = (undefined4)((ulonglong)uVar12 >> 0x20);
      uStack_e0 = (undefined4)uVar12;
      uStack_e4 = (undefined4)((ulonglong)uVar6 >> 0x20);
      local_e8 = (undefined4)uVar6;
      do {
        uVar27 = uVar27 + 1;
        **(undefined8 **)(param_1 + 0x48) = *(undefined8 *)pfVar28;
        lVar29 = *(longlong *)(param_1 + 0x48);
        *(undefined4 *)(lVar29 + 8) = local_e8;
        *(undefined4 *)(lVar29 + 0xc) = uStack_e4;
        *(uint *)(*(longlong *)(param_1 + 0x48) + 0x10) = param_4;
        *(undefined8 *)(*(longlong *)(param_1 + 0x48) + 0x14) = *(undefined8 *)(pfVar28 + 2);
        lVar29 = *(longlong *)(param_1 + 0x48);
        *(undefined4 *)(lVar29 + 0x1c) = uStack_e0;
        *(undefined4 *)(lVar29 + 0x20) = uStack_dc;
        *(uint *)(*(longlong *)(param_1 + 0x48) + 0x24) = param_4;
        *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x28;
        pfVar28 = pfVar28 + 4;
      } while ((longlong)uVar27 < lVar30);
    }
  }
  else if (lVar30 != 0) {
    do {
      uVar6 = *(undefined8 *)param_2;
      param_2 = param_2 + 2;
      uVar27 = uVar27 + 1;
      **(undefined8 **)(param_1 + 0x48) = uVar6;
      lVar29 = *(longlong *)(param_1 + 0x48);
      *(undefined4 *)(lVar29 + 8) = uVar4;
      *(undefined4 *)(lVar29 + 0xc) = uVar5;
      *(uint *)(*(longlong *)(param_1 + 0x48) + 0x10) = param_4;
      *(undefined8 *)(*(longlong *)(param_1 + 0x48) + 0x14) = *(undefined8 *)pfVar28;
      lVar29 = *(longlong *)(param_1 + 0x48);
      *(undefined4 *)(lVar29 + 0x1c) = uVar4;
      *(undefined4 *)(lVar29 + 0x20) = uVar5;
      *(uint *)(*(longlong *)(param_1 + 0x48) + 0x24) = uVar16;
      *(undefined8 *)(*(longlong *)(param_1 + 0x48) + 0x28) = *(undefined8 *)(pfVar28 + 2);
      lVar29 = *(longlong *)(param_1 + 0x48);
      *(undefined4 *)(lVar29 + 0x30) = uVar4;
      *(undefined4 *)(lVar29 + 0x34) = uVar5;
      *(uint *)(*(longlong *)(param_1 + 0x48) + 0x38) = uVar16;
      *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x3c;
      pfVar28 = pfVar28 + 4;
    } while ((longlong)uVar27 < lVar30);
  }
LAB_1e5dcdf87cf:
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + (local_f0 & 0xffff);
  return;
}

