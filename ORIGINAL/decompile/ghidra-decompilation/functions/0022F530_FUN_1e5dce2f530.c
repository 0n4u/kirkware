/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2f530
 * RVA: 0x22F530
 * Ghidra symbol: FUN_1e5dce2f530
 * Signature: undefined FUN_1e5dce2f530(void)
 */

void FUN_1e5dce2f530(longlong param_1,float *param_2,float param_3,float param_4,float param_5,
                    float param_6,float param_7,undefined8 param_8,uint param_9,undefined8 param_10,
                    undefined8 *param_11,float *param_12)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined4 uVar7;
  longlong lVar8;
  uint uVar9;
  short sVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  longlong lVar14;
  int iVar15;
  int iVar16;
  longlong lVar17;
  ulonglong uVar18;
  short sVar19;
  longlong lVar20;
  int iVar21;
  uint uVar22;
  uint *puVar23;
  undefined8 *puVar24;
  short sVar25;
  longlong lVar26;
  longlong lVar27;
  uint uVar28;
  uint uVar29;
  short sVar30;
  float fVar31;
  float fVar32;
  undefined1 auVar33 [16];
  float fVar34;
  float fVar35;
  float fVar36;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float local_a4;
  undefined8 local_a0 [15];
  
  if (param_9 < 0x1000000) {
    return;
  }
  pfVar13 = param_2 + 6;
  fVar36 = param_3 * 0.5;
  FUN_1e5dcdfbaf0(param_1,param_2,param_2 + 2,param_2 + 4,pfVar13,param_9,param_3);
  iVar21 = 8;
  if (0.0 < param_4) {
    if (param_11 == (undefined8 *)0x0) {
      pfVar12 = (float *)FUN_1e5dce403b0(&local_b0,param_2,param_2 + 2,param_2 + 4,pfVar13,0);
    }
    else {
      pfVar12 = (float *)local_a0;
      local_a0[0] = *param_11;
    }
    fVar32 = *pfVar12;
    fVar34 = pfVar12[1];
    fVar31 = fVar34 * fVar34 + fVar32 * fVar32;
    if (fVar31 <= 0.0) {
      fVar31 = 0.0;
    }
    else {
      auVar33 = rsqrtss(ZEXT416((uint)fVar31),ZEXT416((uint)fVar31));
      fVar31 = auVar33._0_4_;
    }
    fVar1 = *param_2;
    fVar2 = param_2[1];
    iVar11 = *(int *)(param_1 + 0x7c);
    local_b0 = fVar1 - fVar32 * fVar31 * param_4;
    fStack_ac = fVar2 - fVar34 * fVar31 * param_4;
    fVar35 = param_5 * 0.5;
    if (param_5 * 0.5 <= fVar36) {
      fVar35 = fVar36;
    }
    fVar34 = -(fVar34 * fVar31) * fVar35;
    fVar35 = fVar35 * fVar32 * fVar31;
    if (*(int *)(param_1 + 0x78) == iVar11) {
      iVar15 = *(int *)(param_1 + 0x78) + 1;
      if (iVar11 == 0) {
        iVar11 = 8;
      }
      else {
        iVar11 = iVar11 / 2 + iVar11;
      }
      if (iVar15 < iVar11) {
        iVar15 = iVar11;
      }
      FUN_1e5dcddf040(param_1 + 0x78,iVar15);
    }
    *(ulonglong *)(*(longlong *)(param_1 + 0x80) + (longlong)*(int *)(param_1 + 0x78) * 8) =
         CONCAT44(fVar2 - fVar35,fVar1 - fVar34);
    iVar11 = *(int *)(param_1 + 0x78);
    iVar16 = iVar11 + 1;
    *(int *)(param_1 + 0x78) = iVar16;
    fVar32 = *param_2;
    fVar31 = param_2[1];
    iVar15 = *(int *)(param_1 + 0x7c);
    if (iVar16 == iVar15) {
      iVar11 = iVar11 + 2;
      if (iVar15 == 0) {
        iVar15 = 8;
      }
      else {
        iVar15 = iVar15 / 2 + iVar15;
      }
      if (iVar11 < iVar15) {
        iVar11 = iVar15;
      }
      FUN_1e5dcddf040(param_1 + 0x78,iVar11);
    }
    *(ulonglong *)(*(longlong *)(param_1 + 0x80) + (longlong)*(int *)(param_1 + 0x78) * 8) =
         CONCAT44(fVar35 + fVar31,fVar34 + fVar32);
    iVar11 = *(int *)(param_1 + 0x78);
    iVar16 = iVar11 + 1;
    *(int *)(param_1 + 0x78) = iVar16;
    iVar15 = *(int *)(param_1 + 0x7c);
    if (iVar16 == iVar15) {
      iVar11 = iVar11 + 2;
      if (iVar15 == 0) {
        iVar15 = 8;
      }
      else {
        iVar15 = iVar15 / 2 + iVar15;
      }
      if (iVar11 < iVar15) {
        iVar11 = iVar15;
      }
      FUN_1e5dcddf040(param_1 + 0x78,iVar11);
    }
    *(ulonglong *)(*(longlong *)(param_1 + 0x80) + (longlong)*(int *)(param_1 + 0x78) * 8) =
         CONCAT44(fStack_ac,local_b0);
    *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
    FUN_1e5dcdf8a20(param_1,*(undefined8 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x78),param_9)
    ;
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  if (param_6 <= 0.0) {
    return;
  }
  if (param_12 == (float *)0x0) {
    pfVar12 = (float *)FUN_1e5dce403b0(&local_b0,param_2,param_2 + 2,param_2 + 4,pfVar13,0x3f800000)
    ;
    fVar32 = *pfVar12;
  }
  else {
    fVar32 = -*param_12;
    local_a4 = -param_12[1];
    pfVar12 = &local_a8;
    local_a8 = fVar32;
  }
  fVar34 = pfVar12[1];
  fVar31 = fVar34 * fVar34 + fVar32 * fVar32;
  if (fVar31 <= 0.0) {
    fVar31 = 0.0;
  }
  else {
    auVar33 = rsqrtss(ZEXT416((uint)fVar31),ZEXT416((uint)fVar31));
    fVar31 = auVar33._0_4_;
  }
  iVar11 = *(int *)(param_1 + 0x7c);
  fVar1 = *pfVar13;
  fVar2 = param_2[7];
  fVar35 = param_7 * 0.5;
  if (param_7 * 0.5 <= fVar36) {
    fVar35 = fVar36;
  }
  fVar36 = -(fVar34 * fVar31) * fVar35;
  fVar35 = fVar35 * fVar31 * fVar32;
  local_b0 = fVar36 + *pfVar13;
  fStack_ac = fVar35 + param_2[7];
  if (*(int *)(param_1 + 0x78) == iVar11) {
    iVar15 = *(int *)(param_1 + 0x78) + 1;
    if (iVar11 == 0) {
      iVar11 = 8;
    }
    else {
      iVar11 = iVar11 / 2 + iVar11;
    }
    if (iVar15 < iVar11) {
      iVar15 = iVar11;
    }
    FUN_1e5dcddf040(param_1 + 0x78,iVar15);
  }
  *(ulonglong *)(*(longlong *)(param_1 + 0x80) + (longlong)*(int *)(param_1 + 0x78) * 8) =
       CONCAT44(fStack_ac,local_b0);
  iVar11 = *(int *)(param_1 + 0x78);
  iVar16 = iVar11 + 1;
  *(int *)(param_1 + 0x78) = iVar16;
  local_b0 = param_2[6] - fVar36;
  iVar15 = *(int *)(param_1 + 0x7c);
  fStack_ac = param_2[7] - fVar35;
  if (iVar16 == iVar15) {
    iVar11 = iVar11 + 2;
    if (iVar15 == 0) {
      iVar15 = 8;
    }
    else {
      iVar15 = iVar15 / 2 + iVar15;
    }
    if (iVar11 < iVar15) {
      iVar11 = iVar15;
    }
    FUN_1e5dcddf040(param_1 + 0x78,iVar11);
  }
  puVar23 = (uint *)(param_1 + 0x78);
  *(ulonglong *)(*(longlong *)(param_1 + 0x80) + (longlong)*(int *)(param_1 + 0x78) * 8) =
       CONCAT44(fStack_ac,local_b0);
  iVar11 = *(int *)(param_1 + 0x78);
  iVar16 = iVar11 + 1;
  *(int *)(param_1 + 0x78) = iVar16;
  iVar15 = *(int *)(param_1 + 0x7c);
  if (iVar16 == iVar15) {
    iVar11 = iVar11 + 2;
    if (iVar15 != 0) {
      iVar21 = iVar15 + iVar15 / 2;
    }
    if (iVar11 < iVar21) {
      iVar11 = iVar21;
    }
    FUN_1e5dcddf040(puVar23,iVar11);
  }
  *(ulonglong *)(*(longlong *)(param_1 + 0x80) + (longlong)(int)*puVar23 * 8) =
       CONCAT44(fVar34 * fVar31 * param_6 + fVar2,fVar31 * fVar32 * param_6 + fVar1);
  *puVar23 = *puVar23 + 1;
  uVar6 = *puVar23;
  uVar18 = (ulonglong)uVar6;
  puVar24 = *(undefined8 **)(param_1 + 0x80);
  if (((int)uVar6 < 3) || ((param_9 & 0xff000000) == 0)) goto LAB_1e5dce2feae;
  uVar3 = **(undefined4 **)(param_1 + 0x38);
  uVar4 = (*(undefined4 **)(param_1 + 0x38))[1];
  if ((*(byte *)(param_1 + 0x30) & 4) == 0) {
    FUN_1e5dcdf7890(param_1,(uVar6 - 2) * 3,uVar6);
    do {
      uVar5 = *puVar24;
      puVar24 = puVar24 + 1;
      **(undefined8 **)(param_1 + 0x48) = uVar5;
      lVar8 = *(longlong *)(param_1 + 0x48);
      *(undefined4 *)(lVar8 + 8) = uVar3;
      *(undefined4 *)(lVar8 + 0xc) = uVar4;
      *(uint *)(*(longlong *)(param_1 + 0x48) + 0x10) = param_9;
      *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x14;
      uVar18 = uVar18 - 1;
    } while (uVar18 != 0);
    iVar21 = 2;
    do {
      **(undefined2 **)(param_1 + 0x50) = *(undefined2 *)(param_1 + 0x34);
      sVar19 = (short)iVar21;
      *(short *)(*(longlong *)(param_1 + 0x50) + 2) = sVar19 + -1 + *(short *)(param_1 + 0x34);
      iVar21 = iVar21 + 1;
      *(short *)(*(longlong *)(param_1 + 0x50) + 4) = sVar19 + *(short *)(param_1 + 0x34);
      *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 6;
      uVar9 = uVar6;
    } while (iVar21 < (int)uVar6);
  }
  else {
    fVar36 = *(float *)(param_1 + 0xc0);
    uVar9 = uVar6 * 2;
    FUN_1e5dcdf7890(param_1,uVar6 * 9 + -6,uVar9);
    uVar7 = *(undefined4 *)(param_1 + 0x34);
    iVar21 = 2;
    do {
      sVar19 = (short)iVar21;
      iVar21 = iVar21 + 1;
      sVar30 = (short)uVar7;
      sVar19 = sVar19 * 2 + sVar30;
      **(short **)(param_1 + 0x50) = sVar30;
      *(short *)(*(longlong *)(param_1 + 0x50) + 2) = sVar19 + -2;
      *(short *)(*(longlong *)(param_1 + 0x50) + 4) = sVar19;
      *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 6;
    } while (iVar21 < (int)uVar6);
    FUN_1e5dce00c50(*(longlong *)(param_1 + 0x38) + 0x30);
    lVar20 = 0;
    lVar27 = (longlong)(int)uVar6;
    lVar8 = *(longlong *)(*(longlong *)(param_1 + 0x38) + 0x38);
    if (lVar27 < 4) {
      if (0 < (int)uVar6) {
        lVar14 = (longlong)(int)(uVar6 - 1);
        goto LAB_1e5dce2fc38;
      }
    }
    else {
      lVar26 = (ulonglong)(uVar6 - 1) << 3;
      lVar17 = (longlong)puVar24 - lVar8;
      pfVar13 = (float *)(lVar8 + 0xc);
      do {
        fVar34 = *(float *)(lVar17 + -0xc + (longlong)pfVar13) -
                 *(float *)(lVar26 + (longlong)puVar24);
        fVar31 = *(float *)(lVar17 + -8 + (longlong)pfVar13) -
                 *(float *)(lVar26 + 4 + (longlong)puVar24);
        fVar32 = fVar31 * fVar31 + fVar34 * fVar34;
        if (0.0 < fVar32) {
          auVar33 = rsqrtss(ZEXT416((uint)fVar32),ZEXT416((uint)fVar32));
          fVar34 = fVar34 * auVar33._0_4_;
          fVar31 = fVar31 * auVar33._0_4_;
        }
        *(float *)(lVar26 + lVar8) = fVar31;
        *(float *)(lVar26 + 4 + lVar8) = -fVar34;
        fVar34 = *(float *)(lVar17 + -4 + (longlong)pfVar13) -
                 *(float *)(lVar17 + -0xc + (longlong)pfVar13);
        fVar31 = *(float *)(lVar17 + (longlong)pfVar13) -
                 *(float *)(lVar17 + -8 + (longlong)pfVar13);
        fVar32 = fVar31 * fVar31 + fVar34 * fVar34;
        if (0.0 < fVar32) {
          auVar33 = rsqrtss(ZEXT416((uint)fVar32),ZEXT416((uint)fVar32));
          fVar34 = fVar34 * auVar33._0_4_;
          fVar31 = fVar31 * auVar33._0_4_;
        }
        pfVar13[-3] = fVar31;
        pfVar13[-2] = -fVar34;
        fVar34 = *(float *)(lVar17 + 4 + (longlong)pfVar13) -
                 *(float *)(lVar17 + -4 + (longlong)pfVar13);
        fVar31 = *(float *)(lVar17 + 8 + (longlong)pfVar13) - *(float *)(lVar17 + (longlong)pfVar13)
        ;
        fVar32 = fVar31 * fVar31 + fVar34 * fVar34;
        if (0.0 < fVar32) {
          auVar33 = rsqrtss(ZEXT416((uint)fVar32),ZEXT416((uint)fVar32));
          fVar34 = fVar34 * auVar33._0_4_;
          fVar31 = fVar31 * auVar33._0_4_;
        }
        pfVar13[-1] = fVar31;
        *pfVar13 = -fVar34;
        fVar34 = *(float *)(lVar17 + 0xc + (longlong)pfVar13) -
                 *(float *)(lVar17 + 4 + (longlong)pfVar13);
        fVar31 = *(float *)(lVar17 + 0x10 + (longlong)pfVar13) -
                 *(float *)(lVar17 + 8 + (longlong)pfVar13);
        fVar32 = fVar31 * fVar31 + fVar34 * fVar34;
        if (0.0 < fVar32) {
          auVar33 = rsqrtss(ZEXT416((uint)fVar32),ZEXT416((uint)fVar32));
          fVar34 = fVar34 * auVar33._0_4_;
          fVar31 = fVar31 * auVar33._0_4_;
        }
        pfVar13[1] = fVar31;
        lVar14 = lVar20 + 3;
        lVar26 = (0xc - lVar8) + (longlong)pfVar13;
        pfVar13[2] = -fVar34;
        lVar20 = lVar20 + 4;
        pfVar13 = pfVar13 + 8;
      } while (lVar20 < lVar27 + -3);
      if (lVar20 < lVar27) {
LAB_1e5dce2fc38:
        lVar14 = lVar14 * 8;
        lVar27 = lVar27 - lVar20;
        pfVar13 = (float *)(puVar24 + lVar20);
        do {
          fVar34 = *pfVar13 - *(float *)((longlong)puVar24 + lVar14);
          fVar31 = pfVar13[1] - *(float *)((longlong)puVar24 + lVar14 + 4);
          fVar32 = fVar31 * fVar31 + fVar34 * fVar34;
          if (0.0 < fVar32) {
            auVar33 = rsqrtss(ZEXT416((uint)fVar32),ZEXT416((uint)fVar32));
            fVar34 = fVar34 * auVar33._0_4_;
            fVar31 = fVar31 * auVar33._0_4_;
          }
          *(float *)(lVar8 + lVar14) = fVar31;
          *(float *)(lVar8 + 4 + lVar14) = -fVar34;
          lVar14 = (longlong)pfVar13 - (longlong)puVar24;
          pfVar13 = pfVar13 + 2;
          lVar27 = lVar27 + -1;
        } while (lVar27 != 0);
      }
    }
    pfVar13 = (float *)((longlong)puVar24 + 4);
    fVar36 = fVar36 * 0.5;
    uVar22 = uVar6 - 1;
    uVar28 = 0;
    do {
      fVar31 = (*(float *)(lVar8 + 4 + (ulonglong)uVar22 * 8) +
               *(float *)((longlong)pfVar13 + (lVar8 - (longlong)puVar24))) * 0.5;
      fVar34 = (*(float *)((longlong)pfVar13 + (lVar8 - (longlong)puVar24) + -4) +
               *(float *)(lVar8 + (ulonglong)uVar22 * 8)) * 0.5;
      fVar32 = fVar31 * fVar31 + fVar34 * fVar34;
      if (1e-06 < fVar32) {
        fVar32 = 1.0 / fVar32;
        fVar1 = 100.0;
        if (fVar32 <= 100.0) {
          fVar1 = fVar32;
        }
        fVar34 = fVar34 * fVar1;
        fVar31 = fVar31 * fVar1;
      }
      sVar19 = (short)uVar22 * 2;
      sVar10 = (short)uVar28 * 2;
      fVar34 = fVar36 * fVar34;
      fVar31 = fVar36 * fVar31;
      sVar25 = sVar30 + sVar10;
      **(float **)(param_1 + 0x48) = pfVar13[-1] - fVar34;
      *(float *)(*(longlong *)(param_1 + 0x48) + 4) = *pfVar13 - fVar31;
      lVar20 = *(longlong *)(param_1 + 0x48);
      *(undefined4 *)(lVar20 + 8) = uVar3;
      *(undefined4 *)(lVar20 + 0xc) = uVar4;
      *(uint *)(*(longlong *)(param_1 + 0x48) + 0x10) = param_9;
      *(float *)(*(longlong *)(param_1 + 0x48) + 0x14) = fVar34 + pfVar13[-1];
      fVar32 = *pfVar13;
      pfVar13 = pfVar13 + 2;
      *(float *)(*(longlong *)(param_1 + 0x48) + 0x18) = fVar31 + fVar32;
      lVar20 = *(longlong *)(param_1 + 0x48);
      *(undefined4 *)(lVar20 + 0x1c) = uVar3;
      *(undefined4 *)(lVar20 + 0x20) = uVar4;
      *(uint *)(*(longlong *)(param_1 + 0x48) + 0x24) = param_9 & 0xffffff;
      *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x28;
      **(short **)(param_1 + 0x50) = sVar25;
      *(short *)(*(longlong *)(param_1 + 0x50) + 2) = sVar30 + sVar19;
      sVar19 = sVar30 + 1 + sVar19;
      uVar29 = uVar28 + 1;
      *(short *)(*(longlong *)(param_1 + 0x50) + 4) = sVar19;
      *(short *)(*(longlong *)(param_1 + 0x50) + 6) = sVar19;
      *(short *)(*(longlong *)(param_1 + 0x50) + 8) = sVar10 + sVar30 + 1;
      *(short *)(*(longlong *)(param_1 + 0x50) + 10) = sVar25;
      *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 0xc;
      uVar22 = uVar28;
      uVar28 = uVar29;
    } while ((int)uVar29 < (int)uVar6);
  }
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + (uVar9 & 0xffff);
LAB_1e5dce2feae:
  *(undefined4 *)(param_1 + 0x78) = 0;
  return;
}

