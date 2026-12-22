/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdfa330
 * RVA: 0x1FA330
 * Ghidra symbol: FUN_1e5dcdfa330
 * Signature: undefined FUN_1e5dcdfa330(void)
 */

void FUN_1e5dcdfa330(longlong param_1,float *param_2,float *param_3,uint param_4,undefined4 param_5,
                    undefined4 param_6,undefined4 param_7,undefined4 param_8,float param_9,
                    byte param_10)

{
  uint *puVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined4 uVar4;
  longlong lVar5;
  float fVar6;
  short sVar7;
  float *pfVar8;
  float *pfVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  short sVar13;
  short sVar14;
  longlong lVar15;
  int iVar16;
  int iVar17;
  undefined8 *puVar18;
  short sVar19;
  int iVar20;
  longlong lVar21;
  longlong lVar22;
  float fVar23;
  float fVar24;
  undefined1 auVar25 [16];
  float fVar26;
  float fVar27;
  float fVar28;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined8 local_e8;
  
  if ((param_10 & 0x30) == 0x30 || (param_10 & 0xc0) == 0xc0) {
    fVar23 = 0.5;
  }
  else {
    fVar23 = 1.0;
  }
  fVar23 = ABS(*param_3 - *param_2) * fVar23 - 1.0;
  if (fVar23 <= param_9) {
    param_9 = fVar23;
  }
  if ((param_10 & 0x50) == 0x50 || (param_10 & 0xa0) == 0xa0) {
    fVar23 = 0.5;
  }
  else {
    fVar23 = 1.0;
  }
  fVar23 = ABS(param_3[1] - param_2[1]) * fVar23 - 1.0;
  if (fVar23 <= param_9) {
    param_9 = fVar23;
  }
  if (param_9 <= 0.0) {
    return;
  }
  fVar23 = param_9;
  if ((param_10 & 0x10) == 0) {
    fVar23 = 0.0;
  }
  fVar24 = param_9;
  if ((param_10 & 0x20) == 0) {
    fVar24 = 0.0;
  }
  fVar27 = param_9;
  if (-1 < (char)param_10) {
    fVar27 = 0.0;
  }
  if ((param_10 & 0x40) == 0) {
    param_9 = 0.0;
  }
  uVar29 = **(undefined4 **)(param_1 + 0x38);
  uVar30 = (*(undefined4 **)(param_1 + 0x38))[1];
  local_res10 = param_2;
  local_res18 = param_3;
  FUN_1e5dcdf7890(param_1,6,4);
  **(undefined2 **)(param_1 + 0x50) = *(undefined2 *)(param_1 + 0x34);
  *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 2;
  **(short **)(param_1 + 0x50) = *(short *)(param_1 + 0x34) + 1;
  *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 2;
  **(short **)(param_1 + 0x50) = *(short *)(param_1 + 0x34) + 2;
  *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 2;
  **(undefined2 **)(param_1 + 0x50) = *(undefined2 *)(param_1 + 0x34);
  *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 2;
  **(short **)(param_1 + 0x50) = *(short *)(param_1 + 0x34) + 2;
  *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 2;
  **(short **)(param_1 + 0x50) = *(short *)(param_1 + 0x34) + 3;
  *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 2;
  **(undefined8 **)(param_1 + 0x48) = *(undefined8 *)param_2;
  lVar5 = *(longlong *)(param_1 + 0x48);
  *(undefined4 *)(lVar5 + 8) = uVar29;
  *(undefined4 *)(lVar5 + 0xc) = uVar30;
  *(undefined4 *)(*(longlong *)(param_1 + 0x48) + 0x10) = param_5;
  *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x14;
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  fVar26 = param_2[1];
  pfVar9 = *(float **)(param_1 + 0x48);
  *pfVar9 = *param_3;
  pfVar9[1] = fVar26;
  lVar5 = *(longlong *)(param_1 + 0x48);
  *(undefined4 *)(lVar5 + 8) = uVar29;
  *(undefined4 *)(lVar5 + 0xc) = uVar30;
  *(undefined4 *)(*(longlong *)(param_1 + 0x48) + 0x10) = param_6;
  *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x14;
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  **(undefined8 **)(param_1 + 0x48) = *(undefined8 *)param_3;
  lVar5 = *(longlong *)(param_1 + 0x48);
  *(undefined4 *)(lVar5 + 8) = uVar29;
  *(undefined4 *)(lVar5 + 0xc) = uVar30;
  *(undefined4 *)(*(longlong *)(param_1 + 0x48) + 0x10) = param_7;
  *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x14;
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  pfVar9 = *(float **)(param_1 + 0x48);
  fVar26 = param_3[1];
  *pfVar9 = *param_2;
  pfVar9[1] = fVar26;
  lVar5 = *(longlong *)(param_1 + 0x48);
  *(undefined4 *)(lVar5 + 8) = uVar29;
  *(undefined4 *)(lVar5 + 0xc) = uVar30;
  *(undefined4 *)(*(longlong *)(param_1 + 0x48) + 0x10) = param_8;
  *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x14;
  puVar1 = (uint *)(param_1 + 0x78);
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  FUN_1e5dcddf1a0(puVar1,param_2);
  uVar30 = 0;
  uVar29 = 0x40466666;
  local_e8 = CONCAT44(fVar23 + param_2[1],fVar23 + *param_2);
  FUN_1e5dcdf93d0(param_1,&local_e8);
  FUN_1e5dcdf8a20(param_1,*(undefined8 *)(param_1 + 0x80),*puVar1,param_4,uVar29,uVar30);
  *puVar1 = 0;
  local_e8 = CONCAT44(param_2[1],*param_3);
  FUN_1e5dcddf1a0(puVar1,&local_e8);
  local_e8 = CONCAT44(fVar24 + param_2[1],*param_3 - fVar24);
  FUN_1e5dcdf93d0(param_1,&local_e8);
  uVar3 = *puVar1;
  uVar12 = (ulonglong)uVar3;
  puVar18 = *(undefined8 **)(param_1 + 0x80);
  if ((2 < (int)uVar3) && ((param_4 & 0xff000000) != 0)) {
    uVar29 = **(undefined4 **)(param_1 + 0x38);
    uVar30 = (*(undefined4 **)(param_1 + 0x38))[1];
    if ((*(byte *)(param_1 + 0x30) & 4) == 0) {
      FUN_1e5dcdf7890(param_1,(uVar3 - 2) * 3,uVar3);
      do {
        uVar2 = *puVar18;
        puVar18 = puVar18 + 1;
        **(undefined8 **)(param_1 + 0x48) = uVar2;
        lVar5 = *(longlong *)(param_1 + 0x48);
        *(undefined4 *)(lVar5 + 8) = uVar29;
        *(undefined4 *)(lVar5 + 0xc) = uVar30;
        *(uint *)(*(longlong *)(param_1 + 0x48) + 0x10) = param_4;
        *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x14;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      iVar20 = 2;
      do {
        **(undefined2 **)(param_1 + 0x50) = *(undefined2 *)(param_1 + 0x34);
        sVar13 = (short)iVar20;
        *(short *)(*(longlong *)(param_1 + 0x50) + 2) = sVar13 + -1 + *(short *)(param_1 + 0x34);
        iVar20 = iVar20 + 1;
        *(short *)(*(longlong *)(param_1 + 0x50) + 4) = sVar13 + *(short *)(param_1 + 0x34);
        *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 6;
      } while (iVar20 < (int)uVar3);
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + (uVar3 & 0xffff);
    }
    else {
      fVar23 = *(float *)(param_1 + 0xc0);
      FUN_1e5dcdf7890(param_1,uVar3 * 9 + -6,uVar3 * 2);
      uVar4 = *(undefined4 *)(param_1 + 0x34);
      iVar20 = 2;
      do {
        sVar13 = (short)iVar20;
        iVar20 = iVar20 + 1;
        sVar14 = (short)uVar4;
        sVar13 = sVar13 * 2 + sVar14;
        **(short **)(param_1 + 0x50) = sVar14;
        *(short *)(*(longlong *)(param_1 + 0x50) + 2) = sVar13 + -2;
        *(short *)(*(longlong *)(param_1 + 0x50) + 4) = sVar13;
        *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 6;
      } while (iVar20 < (int)uVar3);
      FUN_1e5dce00c50(*(longlong *)(param_1 + 0x38) + 0x30,uVar3);
      iVar20 = uVar3 - 1;
      lVar21 = 0;
      lVar22 = (longlong)(int)uVar3;
      lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x38) + 0x38);
      if (lVar22 < 4) {
        if (0 < (int)uVar3) {
          lVar10 = (longlong)iVar20;
          goto LAB_1e5dcdfa961;
        }
      }
      else {
        lVar11 = lVar5 - (longlong)puVar18;
        lVar15 = (longlong)iVar20 * 8;
        pfVar9 = (float *)((longlong)puVar18 + 0xc);
        do {
          fVar26 = pfVar9[-3] - *(float *)(lVar15 + (longlong)puVar18);
          fVar28 = pfVar9[-2] - *(float *)(lVar15 + 4 + (longlong)puVar18);
          fVar24 = fVar28 * fVar28 + fVar26 * fVar26;
          if (0.0 < fVar24) {
            auVar25 = rsqrtss(ZEXT416((uint)fVar24),ZEXT416((uint)fVar24));
            fVar26 = fVar26 * auVar25._0_4_;
            fVar28 = fVar28 * auVar25._0_4_;
          }
          *(float *)(lVar15 + lVar5) = fVar28;
          *(float *)(lVar15 + 4 + lVar5) = -fVar26;
          fVar26 = pfVar9[-1] - pfVar9[-3];
          fVar28 = *pfVar9 - pfVar9[-2];
          fVar24 = fVar28 * fVar28 + fVar26 * fVar26;
          if (0.0 < fVar24) {
            auVar25 = rsqrtss(ZEXT416((uint)fVar24),ZEXT416((uint)fVar24));
            fVar26 = fVar26 * auVar25._0_4_;
            fVar28 = fVar28 * auVar25._0_4_;
          }
          *(float *)(lVar11 + -0xc + (longlong)pfVar9) = fVar28;
          *(float *)(lVar11 + -8 + (longlong)pfVar9) = -fVar26;
          fVar26 = pfVar9[1] - pfVar9[-1];
          fVar28 = pfVar9[2] - *pfVar9;
          fVar24 = fVar28 * fVar28 + fVar26 * fVar26;
          if (0.0 < fVar24) {
            auVar25 = rsqrtss(ZEXT416((uint)fVar24),ZEXT416((uint)fVar24));
            fVar26 = fVar26 * auVar25._0_4_;
            fVar28 = fVar28 * auVar25._0_4_;
          }
          *(float *)(lVar11 + -4 + (longlong)pfVar9) = fVar28;
          *(float *)(lVar11 + (longlong)pfVar9) = -fVar26;
          fVar26 = pfVar9[3] - pfVar9[1];
          fVar28 = pfVar9[4] - pfVar9[2];
          fVar24 = fVar28 * fVar28 + fVar26 * fVar26;
          if (0.0 < fVar24) {
            auVar25 = rsqrtss(ZEXT416((uint)fVar24),ZEXT416((uint)fVar24));
            fVar26 = fVar26 * auVar25._0_4_;
            fVar28 = fVar28 * auVar25._0_4_;
          }
          *(float *)(lVar11 + 4 + (longlong)pfVar9) = fVar28;
          lVar10 = lVar21 + 3;
          lVar15 = (longlong)pfVar9 + (0xc - (longlong)puVar18);
          *(float *)(lVar11 + 8 + (longlong)pfVar9) = -fVar26;
          lVar21 = lVar21 + 4;
          pfVar9 = pfVar9 + 8;
        } while (lVar21 < lVar22 + -3);
        if (lVar21 < lVar22) {
LAB_1e5dcdfa961:
          lVar10 = lVar10 * 8;
          lVar22 = lVar22 - lVar21;
          pfVar9 = (float *)(puVar18 + lVar21);
          do {
            fVar26 = *pfVar9 - *(float *)((longlong)puVar18 + lVar10);
            fVar28 = pfVar9[1] - *(float *)((longlong)puVar18 + lVar10 + 4);
            fVar24 = fVar28 * fVar28 + fVar26 * fVar26;
            if (0.0 < fVar24) {
              auVar25 = rsqrtss(ZEXT416((uint)fVar24),ZEXT416((uint)fVar24));
              fVar26 = fVar26 * auVar25._0_4_;
              fVar28 = fVar28 * auVar25._0_4_;
            }
            *(float *)(lVar5 + lVar10) = fVar28;
            *(float *)(lVar5 + 4 + lVar10) = -fVar26;
            lVar10 = (longlong)pfVar9 - (longlong)puVar18;
            pfVar9 = pfVar9 + 2;
            lVar22 = lVar22 + -1;
          } while (lVar22 != 0);
        }
      }
      pfVar9 = (float *)((longlong)puVar18 + 4);
      fVar23 = fVar23 * 0.5;
      iVar16 = 0;
      do {
        fVar28 = (*(float *)(lVar5 + 4 + (longlong)iVar20 * 8) +
                 *(float *)((lVar5 - (longlong)puVar18) + (longlong)pfVar9)) * 0.5;
        fVar26 = (*(float *)((lVar5 - (longlong)puVar18) + -4 + (longlong)pfVar9) +
                 *(float *)(lVar5 + (longlong)iVar20 * 8)) * 0.5;
        fVar24 = fVar28 * fVar28 + fVar26 * fVar26;
        if (1e-06 < fVar24) {
          fVar24 = 1.0 / fVar24;
          fVar6 = 100.0;
          if (fVar24 <= 100.0) {
            fVar6 = fVar24;
          }
          fVar26 = fVar26 * fVar6;
          fVar28 = fVar28 * fVar6;
        }
        sVar13 = (short)iVar20 * 2;
        sVar7 = (short)iVar16 * 2;
        fVar26 = fVar23 * fVar26;
        fVar28 = fVar23 * fVar28;
        sVar19 = sVar7 + sVar14;
        **(float **)(param_1 + 0x48) = pfVar9[-1] - fVar26;
        *(float *)(*(longlong *)(param_1 + 0x48) + 4) = *pfVar9 - fVar28;
        lVar21 = *(longlong *)(param_1 + 0x48);
        *(undefined4 *)(lVar21 + 8) = uVar29;
        *(undefined4 *)(lVar21 + 0xc) = uVar30;
        *(uint *)(*(longlong *)(param_1 + 0x48) + 0x10) = param_4;
        *(float *)(*(longlong *)(param_1 + 0x48) + 0x14) = fVar26 + pfVar9[-1];
        fVar24 = *pfVar9;
        pfVar9 = pfVar9 + 2;
        *(float *)(*(longlong *)(param_1 + 0x48) + 0x18) = fVar28 + fVar24;
        lVar21 = *(longlong *)(param_1 + 0x48);
        *(undefined4 *)(lVar21 + 0x1c) = uVar29;
        *(undefined4 *)(lVar21 + 0x20) = uVar30;
        *(uint *)(*(longlong *)(param_1 + 0x48) + 0x24) = param_4 & 0xffffff;
        *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x28;
        **(short **)(param_1 + 0x50) = sVar19;
        *(short *)(*(longlong *)(param_1 + 0x50) + 2) = sVar13 + sVar14;
        sVar13 = sVar13 + sVar14 + 1;
        iVar17 = iVar16 + 1;
        *(short *)(*(longlong *)(param_1 + 0x50) + 4) = sVar13;
        *(short *)(*(longlong *)(param_1 + 0x50) + 6) = sVar13;
        *(short *)(*(longlong *)(param_1 + 0x50) + 8) = sVar7 + sVar14 + 1;
        *(short *)(*(longlong *)(param_1 + 0x50) + 10) = sVar19;
        *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 0xc;
        iVar20 = iVar16;
        iVar16 = iVar17;
      } while (iVar17 < (int)uVar3);
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + (uVar3 * 2 & 0xffff);
    }
  }
  pfVar9 = local_res18;
  puVar1 = (uint *)(param_1 + 0x78);
  *puVar1 = 0;
  local_e8 = *(undefined8 *)local_res18;
  FUN_1e5dcddf1a0(puVar1,&local_e8);
  local_e8 = CONCAT44(pfVar9[1] - fVar27,*pfVar9 - fVar27);
  FUN_1e5dcdf93d0(param_1,&local_e8);
  uVar3 = *puVar1;
  uVar12 = (ulonglong)uVar3;
  puVar18 = *(undefined8 **)(param_1 + 0x80);
  if ((2 < (int)uVar3) && ((param_4 & 0xff000000) != 0)) {
    uVar29 = **(undefined4 **)(param_1 + 0x38);
    uVar30 = (*(undefined4 **)(param_1 + 0x38))[1];
    if ((*(byte *)(param_1 + 0x30) & 4) == 0) {
      FUN_1e5dcdf7890(param_1,(uVar3 - 2) * 3,uVar3);
      do {
        uVar2 = *puVar18;
        puVar18 = puVar18 + 1;
        **(undefined8 **)(param_1 + 0x48) = uVar2;
        lVar5 = *(longlong *)(param_1 + 0x48);
        *(undefined4 *)(lVar5 + 8) = uVar29;
        *(undefined4 *)(lVar5 + 0xc) = uVar30;
        *(uint *)(*(longlong *)(param_1 + 0x48) + 0x10) = param_4;
        *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x14;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      iVar20 = 2;
      do {
        **(undefined2 **)(param_1 + 0x50) = *(undefined2 *)(param_1 + 0x34);
        sVar13 = (short)iVar20;
        *(short *)(*(longlong *)(param_1 + 0x50) + 2) = sVar13 + -1 + *(short *)(param_1 + 0x34);
        iVar20 = iVar20 + 1;
        *(short *)(*(longlong *)(param_1 + 0x50) + 4) = sVar13 + *(short *)(param_1 + 0x34);
        *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 6;
      } while (iVar20 < (int)uVar3);
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + (uVar3 & 0xffff);
    }
    else {
      fVar23 = *(float *)(param_1 + 0xc0);
      FUN_1e5dcdf7890(param_1,uVar3 * 9 + -6,uVar3 * 2);
      uVar4 = *(undefined4 *)(param_1 + 0x34);
      iVar20 = 2;
      do {
        sVar13 = (short)iVar20;
        iVar20 = iVar20 + 1;
        sVar14 = (short)uVar4;
        sVar13 = sVar13 * 2 + sVar14;
        **(short **)(param_1 + 0x50) = sVar14;
        *(short *)(*(longlong *)(param_1 + 0x50) + 2) = sVar13 + -2;
        *(short *)(*(longlong *)(param_1 + 0x50) + 4) = sVar13;
        *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 6;
      } while (iVar20 < (int)uVar3);
      FUN_1e5dce00c50(*(longlong *)(param_1 + 0x38) + 0x30,uVar3);
      lVar21 = 0;
      lVar22 = (longlong)(int)uVar3;
      lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x38) + 0x38);
      if (lVar22 < 4) {
        if (0 < (int)uVar3) {
          lVar10 = (longlong)(int)(uVar3 - 1);
          goto LAB_1e5dcdfaeaf;
        }
      }
      else {
        lVar11 = lVar5 - (longlong)puVar18;
        lVar15 = (longlong)(int)(uVar3 - 1) * 8;
        pfVar9 = (float *)((longlong)puVar18 + 0xc);
        do {
          fVar27 = pfVar9[-3] - *(float *)((longlong)puVar18 + lVar15);
          fVar26 = pfVar9[-2] - *(float *)((longlong)puVar18 + lVar15 + 4);
          fVar24 = fVar26 * fVar26 + fVar27 * fVar27;
          if (0.0 < fVar24) {
            auVar25 = rsqrtss(ZEXT416((uint)fVar24),ZEXT416((uint)fVar24));
            fVar27 = fVar27 * auVar25._0_4_;
            fVar26 = fVar26 * auVar25._0_4_;
          }
          *(float *)(lVar5 + lVar15) = fVar26;
          *(float *)(lVar5 + 4 + lVar15) = -fVar27;
          fVar27 = pfVar9[-1] - pfVar9[-3];
          fVar26 = *pfVar9 - pfVar9[-2];
          fVar24 = fVar26 * fVar26 + fVar27 * fVar27;
          if (0.0 < fVar24) {
            auVar25 = rsqrtss(ZEXT416((uint)fVar24),ZEXT416((uint)fVar24));
            fVar27 = fVar27 * auVar25._0_4_;
            fVar26 = fVar26 * auVar25._0_4_;
          }
          *(float *)(lVar11 + -0xc + (longlong)pfVar9) = fVar26;
          *(float *)(lVar11 + -8 + (longlong)pfVar9) = -fVar27;
          fVar27 = pfVar9[1] - pfVar9[-1];
          fVar26 = pfVar9[2] - *pfVar9;
          fVar24 = fVar26 * fVar26 + fVar27 * fVar27;
          if (0.0 < fVar24) {
            auVar25 = rsqrtss(ZEXT416((uint)fVar24),ZEXT416((uint)fVar24));
            fVar27 = fVar27 * auVar25._0_4_;
            fVar26 = fVar26 * auVar25._0_4_;
          }
          *(float *)(lVar11 + -4 + (longlong)pfVar9) = fVar26;
          *(float *)(lVar11 + (longlong)pfVar9) = -fVar27;
          fVar27 = pfVar9[3] - pfVar9[1];
          fVar26 = pfVar9[4] - pfVar9[2];
          fVar24 = fVar26 * fVar26 + fVar27 * fVar27;
          if (0.0 < fVar24) {
            auVar25 = rsqrtss(ZEXT416((uint)fVar24),ZEXT416((uint)fVar24));
            fVar27 = fVar27 * auVar25._0_4_;
            fVar26 = fVar26 * auVar25._0_4_;
          }
          *(float *)(lVar11 + 4 + (longlong)pfVar9) = fVar26;
          lVar10 = lVar21 + 3;
          lVar15 = (longlong)pfVar9 + (0xc - (longlong)puVar18);
          *(float *)(lVar11 + 8 + (longlong)pfVar9) = -fVar27;
          lVar21 = lVar21 + 4;
          pfVar9 = pfVar9 + 8;
        } while (lVar21 < lVar22 + -3);
        if (lVar21 < lVar22) {
LAB_1e5dcdfaeaf:
          lVar10 = lVar10 * 8;
          lVar22 = lVar22 - lVar21;
          pfVar9 = (float *)(puVar18 + lVar21);
          do {
            fVar27 = *pfVar9 - *(float *)(lVar10 + (longlong)puVar18);
            fVar26 = pfVar9[1] - *(float *)(lVar10 + 4 + (longlong)puVar18);
            fVar24 = fVar27 * fVar27 + fVar26 * fVar26;
            if (0.0 < fVar24) {
              auVar25 = rsqrtss(ZEXT416((uint)fVar24),ZEXT416((uint)fVar24));
              fVar27 = fVar27 * auVar25._0_4_;
              fVar26 = fVar26 * auVar25._0_4_;
            }
            *(float *)(lVar10 + lVar5) = fVar26;
            *(float *)(lVar10 + 4 + lVar5) = -fVar27;
            lVar10 = (longlong)pfVar9 - (longlong)puVar18;
            pfVar9 = pfVar9 + 2;
            lVar22 = lVar22 + -1;
          } while (lVar22 != 0);
        }
      }
      pfVar9 = (float *)((longlong)puVar18 + 4);
      fVar23 = fVar23 * 0.5;
      iVar20 = uVar3 - 1;
      iVar16 = 0;
      do {
        fVar26 = (*(float *)(lVar5 + 4 + (longlong)iVar20 * 8) +
                 *(float *)((longlong)pfVar9 + (lVar5 - (longlong)puVar18))) * 0.5;
        fVar27 = (*(float *)((longlong)pfVar9 + (lVar5 - (longlong)puVar18) + -4) +
                 *(float *)(lVar5 + (longlong)iVar20 * 8)) * 0.5;
        fVar24 = fVar26 * fVar26 + fVar27 * fVar27;
        if (1e-06 < fVar24) {
          fVar24 = 1.0 / fVar24;
          fVar28 = 100.0;
          if (fVar24 <= 100.0) {
            fVar28 = fVar24;
          }
          fVar27 = fVar27 * fVar28;
          fVar26 = fVar26 * fVar28;
        }
        sVar13 = (short)iVar20 * 2;
        sVar7 = (short)iVar16 * 2;
        fVar27 = fVar23 * fVar27;
        fVar26 = fVar23 * fVar26;
        sVar19 = sVar14 + sVar7;
        **(float **)(param_1 + 0x48) = pfVar9[-1] - fVar27;
        *(float *)(*(longlong *)(param_1 + 0x48) + 4) = *pfVar9 - fVar26;
        lVar21 = *(longlong *)(param_1 + 0x48);
        *(undefined4 *)(lVar21 + 8) = uVar29;
        *(undefined4 *)(lVar21 + 0xc) = uVar30;
        *(uint *)(*(longlong *)(param_1 + 0x48) + 0x10) = param_4;
        *(float *)(*(longlong *)(param_1 + 0x48) + 0x14) = fVar27 + pfVar9[-1];
        fVar24 = *pfVar9;
        pfVar9 = pfVar9 + 2;
        *(float *)(*(longlong *)(param_1 + 0x48) + 0x18) = fVar26 + fVar24;
        lVar21 = *(longlong *)(param_1 + 0x48);
        *(undefined4 *)(lVar21 + 0x1c) = uVar29;
        *(undefined4 *)(lVar21 + 0x20) = uVar30;
        *(uint *)(*(longlong *)(param_1 + 0x48) + 0x24) = param_4 & 0xffffff;
        *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x28;
        **(short **)(param_1 + 0x50) = sVar19;
        *(short *)(*(longlong *)(param_1 + 0x50) + 2) = sVar14 + sVar13;
        sVar13 = sVar13 + sVar14 + 1;
        iVar17 = iVar16 + 1;
        *(short *)(*(longlong *)(param_1 + 0x50) + 4) = sVar13;
        *(short *)(*(longlong *)(param_1 + 0x50) + 6) = sVar13;
        *(short *)(*(longlong *)(param_1 + 0x50) + 8) = sVar7 + sVar14 + 1;
        *(short *)(*(longlong *)(param_1 + 0x50) + 10) = sVar19;
        *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 0xc;
        iVar20 = iVar16;
        iVar16 = iVar17;
      } while (iVar17 < (int)uVar3);
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + (uVar3 * 2 & 0xffff);
    }
  }
  pfVar8 = local_res18;
  pfVar9 = local_res10;
  iVar20 = 2;
  *(undefined4 *)(param_1 + 0x78) = 0;
  local_res10 = (float *)CONCAT44(local_res18[1],*local_res10);
  FUN_1e5dcddf1a0((uint *)(param_1 + 0x78),&local_res10);
  local_res18 = (float *)CONCAT44(pfVar8[1] - param_9,param_9 + *pfVar9);
  FUN_1e5dcdf93d0(param_1,&local_res18);
  uVar3 = *(uint *)(param_1 + 0x78);
  uVar12 = (ulonglong)uVar3;
  puVar18 = *(undefined8 **)(param_1 + 0x80);
  if (((int)uVar3 < 3) || ((param_4 & 0xff000000) == 0)) goto LAB_1e5dcdfb67e;
  uVar29 = **(undefined4 **)(param_1 + 0x38);
  uVar30 = (*(undefined4 **)(param_1 + 0x38))[1];
  if ((*(byte *)(param_1 + 0x30) & 4) == 0) {
    FUN_1e5dcdf7890(param_1,(uVar3 - 2) * 3,uVar3);
    do {
      uVar2 = *puVar18;
      puVar18 = puVar18 + 1;
      **(undefined8 **)(param_1 + 0x48) = uVar2;
      lVar5 = *(longlong *)(param_1 + 0x48);
      *(undefined4 *)(lVar5 + 8) = uVar29;
      *(undefined4 *)(lVar5 + 0xc) = uVar30;
      *(uint *)(*(longlong *)(param_1 + 0x48) + 0x10) = param_4;
      *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x14;
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
    do {
      **(undefined2 **)(param_1 + 0x50) = *(undefined2 *)(param_1 + 0x34);
      sVar13 = (short)iVar20;
      *(short *)(*(longlong *)(param_1 + 0x50) + 2) = sVar13 + -1 + *(short *)(param_1 + 0x34);
      iVar20 = iVar20 + 1;
      *(short *)(*(longlong *)(param_1 + 0x50) + 4) = sVar13 + *(short *)(param_1 + 0x34);
      *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 6;
    } while (iVar20 < (int)uVar3);
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + (uVar3 & 0xffff);
    goto LAB_1e5dcdfb67e;
  }
  fVar23 = *(float *)(param_1 + 0xc0);
  FUN_1e5dcdf7890(param_1,uVar3 * 9 + -6,uVar3 * 2);
  sVar13 = (short)*(undefined4 *)(param_1 + 0x34);
  do {
    sVar14 = (short)iVar20;
    iVar20 = iVar20 + 1;
    sVar14 = sVar14 * 2 + sVar13;
    **(short **)(param_1 + 0x50) = sVar13;
    *(short *)(*(longlong *)(param_1 + 0x50) + 2) = sVar14 + -2;
    *(short *)(*(longlong *)(param_1 + 0x50) + 4) = sVar14;
    *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 6;
  } while (iVar20 < (int)uVar3);
  FUN_1e5dce00c50(*(longlong *)(param_1 + 0x38) + 0x30);
  lVar21 = 0;
  lVar22 = (longlong)(int)uVar3;
  lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x38) + 0x38);
  if (lVar22 < 4) {
    if (0 < (int)uVar3) {
      lVar10 = (longlong)(int)(uVar3 - 1);
      goto LAB_1e5dcdfb421;
    }
  }
  else {
    lVar11 = lVar5 - (longlong)puVar18;
    lVar15 = (longlong)(int)(uVar3 - 1) * 8;
    pfVar9 = (float *)((longlong)puVar18 + 0xc);
    do {
      fVar27 = pfVar9[-3] - *(float *)(lVar15 + (longlong)puVar18);
      fVar26 = pfVar9[-2] - *(float *)(lVar15 + 4 + (longlong)puVar18);
      fVar24 = fVar26 * fVar26 + fVar27 * fVar27;
      if (0.0 < fVar24) {
        auVar25 = rsqrtss(ZEXT416((uint)fVar24),ZEXT416((uint)fVar24));
        fVar27 = fVar27 * auVar25._0_4_;
        fVar26 = fVar26 * auVar25._0_4_;
      }
      *(float *)(lVar15 + lVar5) = fVar26;
      *(float *)(lVar15 + 4 + lVar5) = -fVar27;
      fVar27 = pfVar9[-1] - pfVar9[-3];
      fVar26 = *pfVar9 - pfVar9[-2];
      fVar24 = fVar26 * fVar26 + fVar27 * fVar27;
      if (0.0 < fVar24) {
        auVar25 = rsqrtss(ZEXT416((uint)fVar24),ZEXT416((uint)fVar24));
        fVar27 = fVar27 * auVar25._0_4_;
        fVar26 = fVar26 * auVar25._0_4_;
      }
      *(float *)(lVar11 + -0xc + (longlong)pfVar9) = fVar26;
      *(float *)(lVar11 + -8 + (longlong)pfVar9) = -fVar27;
      fVar27 = pfVar9[1] - pfVar9[-1];
      fVar26 = pfVar9[2] - *pfVar9;
      fVar24 = fVar26 * fVar26 + fVar27 * fVar27;
      if (0.0 < fVar24) {
        auVar25 = rsqrtss(ZEXT416((uint)fVar24),ZEXT416((uint)fVar24));
        fVar27 = fVar27 * auVar25._0_4_;
        fVar26 = fVar26 * auVar25._0_4_;
      }
      *(float *)(lVar11 + -4 + (longlong)pfVar9) = fVar26;
      *(float *)(lVar11 + (longlong)pfVar9) = -fVar27;
      fVar27 = pfVar9[3] - pfVar9[1];
      fVar26 = pfVar9[4] - pfVar9[2];
      fVar24 = fVar26 * fVar26 + fVar27 * fVar27;
      if (0.0 < fVar24) {
        auVar25 = rsqrtss(ZEXT416((uint)fVar24),ZEXT416((uint)fVar24));
        fVar27 = fVar27 * auVar25._0_4_;
        fVar26 = fVar26 * auVar25._0_4_;
      }
      *(float *)(lVar11 + 4 + (longlong)pfVar9) = fVar26;
      lVar10 = lVar21 + 3;
      lVar15 = (0xc - (longlong)puVar18) + (longlong)pfVar9;
      *(float *)(lVar11 + 8 + (longlong)pfVar9) = -fVar27;
      lVar21 = lVar21 + 4;
      pfVar9 = pfVar9 + 8;
    } while (lVar21 < lVar22 + -3);
    if (lVar21 < lVar22) {
LAB_1e5dcdfb421:
      lVar10 = lVar10 * 8;
      lVar22 = lVar22 - lVar21;
      pfVar9 = (float *)(puVar18 + lVar21);
      do {
        fVar27 = *pfVar9 - *(float *)((longlong)puVar18 + lVar10);
        fVar26 = pfVar9[1] - *(float *)((longlong)puVar18 + lVar10 + 4);
        fVar24 = fVar26 * fVar26 + fVar27 * fVar27;
        if (0.0 < fVar24) {
          auVar25 = rsqrtss(ZEXT416((uint)fVar24),ZEXT416((uint)fVar24));
          fVar27 = fVar27 * auVar25._0_4_;
          fVar26 = fVar26 * auVar25._0_4_;
        }
        *(float *)(lVar5 + lVar10) = fVar26;
        *(float *)(lVar5 + 4 + lVar10) = -fVar27;
        lVar10 = (longlong)pfVar9 - (longlong)puVar18;
        pfVar9 = pfVar9 + 2;
        lVar22 = lVar22 + -1;
      } while (lVar22 != 0);
    }
  }
  fVar23 = fVar23 * 0.5;
  pfVar9 = (float *)((longlong)puVar18 + 4);
  iVar20 = uVar3 - 1;
  iVar16 = 0;
  do {
    fVar26 = (*(float *)(lVar5 + 4 + (longlong)iVar20 * 8) +
             *(float *)((lVar5 - (longlong)puVar18) + (longlong)pfVar9)) * 0.5;
    fVar27 = (*(float *)((lVar5 - (longlong)puVar18) + -4 + (longlong)pfVar9) +
             *(float *)(lVar5 + (longlong)iVar20 * 8)) * 0.5;
    fVar24 = fVar26 * fVar26 + fVar27 * fVar27;
    if (1e-06 < fVar24) {
      fVar24 = 1.0 / fVar24;
      fVar28 = 100.0;
      if (fVar24 <= 100.0) {
        fVar28 = fVar24;
      }
      fVar27 = fVar27 * fVar28;
      fVar26 = fVar26 * fVar28;
    }
    sVar14 = (short)iVar20 * 2;
    sVar7 = (short)iVar16 * 2;
    fVar27 = fVar23 * fVar27;
    fVar26 = fVar23 * fVar26;
    sVar19 = sVar7 + sVar13;
    **(float **)(param_1 + 0x48) = pfVar9[-1] - fVar27;
    *(float *)(*(longlong *)(param_1 + 0x48) + 4) = *pfVar9 - fVar26;
    lVar21 = *(longlong *)(param_1 + 0x48);
    *(undefined4 *)(lVar21 + 8) = uVar29;
    *(undefined4 *)(lVar21 + 0xc) = uVar30;
    *(uint *)(*(longlong *)(param_1 + 0x48) + 0x10) = param_4;
    *(float *)(*(longlong *)(param_1 + 0x48) + 0x14) = fVar27 + pfVar9[-1];
    fVar24 = *pfVar9;
    pfVar9 = pfVar9 + 2;
    *(float *)(*(longlong *)(param_1 + 0x48) + 0x18) = fVar26 + fVar24;
    lVar21 = *(longlong *)(param_1 + 0x48);
    *(undefined4 *)(lVar21 + 0x1c) = uVar29;
    *(undefined4 *)(lVar21 + 0x20) = uVar30;
    *(uint *)(*(longlong *)(param_1 + 0x48) + 0x24) = param_4 & 0xffffff;
    *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x28;
    **(short **)(param_1 + 0x50) = sVar19;
    *(short *)(*(longlong *)(param_1 + 0x50) + 2) = sVar14 + sVar13;
    sVar14 = sVar14 + sVar13 + 1;
    iVar17 = iVar16 + 1;
    *(short *)(*(longlong *)(param_1 + 0x50) + 4) = sVar14;
    *(short *)(*(longlong *)(param_1 + 0x50) + 6) = sVar14;
    *(short *)(*(longlong *)(param_1 + 0x50) + 8) = sVar7 + sVar13 + 1;
    *(short *)(*(longlong *)(param_1 + 0x50) + 10) = sVar19;
    *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 0xc;
    iVar20 = iVar16;
    iVar16 = iVar17;
  } while (iVar17 < (int)uVar3);
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + (uVar3 * 2 & 0xffff);
LAB_1e5dcdfb67e:
  *(undefined4 *)(param_1 + 0x78) = 0;
  return;
}

