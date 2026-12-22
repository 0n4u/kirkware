/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdcec80
 * RVA: 0x1CEC80
 * Ghidra symbol: FUN_1e5dcdcec80
 * Signature: undefined FUN_1e5dcdcec80(void)
 */

undefined1 *
FUN_1e5dcdcec80(longlong param_1,undefined8 param_2,uint *param_3,int param_4,undefined4 *param_5,
               undefined8 *param_6)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  float *pfVar7;
  longlong lVar8;
  int iVar9;
  uint uVar10;
  char cVar11;
  longlong lVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float local_res8;
  float local_resc;
  undefined8 local_res10;
  uint *local_res18;
  int local_res20;
  float *in_stack_fffffffffffffe98;
  char local_158;
  char local_157;
  byte local_156;
  char local_155 [5];
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  float local_138;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  undefined8 local_120;
  ulonglong local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  longlong local_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  float fStack_ec;
  
  lVar12 = DAT_1e5dd3ea8c8;
  local_100 = DAT_1e5dd3ea8c8;
  if (((((*(uint *)(param_1 + 0x14) & 0x42) != 0) || ('\0' < *(char *)(param_1 + 0xd0))) ||
      ('\0' < *(char *)(param_1 + 0xd1))) || (*(char *)(param_1 + 0xb7) == '\0')) {
    return &stack0x00000000;
  }
  fVar18 = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80) * 1.35;
  cVar11 = *(char *)(DAT_1e5dd3ea8c8 + 0x5e);
  local_156 = 0;
  fVar14 = *(float *)(param_1 + 0x58) + 1.0 + *(float *)(DAT_1e5dd3ea8c8 + 0x3d80) * 0.2;
  if (fVar18 <= fVar14) {
    fVar18 = fVar14;
  }
  fVar18 = (float)(int)((float)(int)fVar18 * 0.75);
  if (cVar11 == '\0') {
    local_140 = (ulonglong)(uint)local_140._4_4_ << 0x20;
  }
  else {
    local_140 = CONCAT44(local_140._4_4_,0x40800000);
  }
  local_110 = *param_6;
  uStack_108 = param_6[1];
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  local_157 = cVar11;
  if ((*(char *)(DAT_1e5dd3ea8c8 + 0x5f) == '\0') || ((*(uint *)(param_1 + 0x14) & 1) != 0)) {
    local_110._4_4_ = (float)((ulonglong)local_110 >> 0x20);
    local_res8 = (float)((uint)local_res8._1_3_ << 8);
    fVar14 = local_110._4_4_;
  }
  else {
    local_res8 = (float)CONCAT31(local_res8._1_3_,1);
    fVar14 = (float)FUN_1e5dcdc58f0(param_1);
    fVar14 = local_110._4_4_ - fVar14;
  }
  fVar16 = 3.4028235e+38;
  local_128 = 3.4028235e+38;
  local_130 = 3.4028235e+38;
  local_124 = 3.4028235e+38;
  local_12c = 3.4028235e+38;
  *(undefined4 *)(param_1 + 0x158) = 1;
  local_138 = fVar14;
  FUN_1e5dcdd3a50("#RESIZE");
  iVar9 = 0;
  lVar8 = DAT_1e5dd3ea8c8;
  fVar19 = fVar16;
  fVar20 = (float)local_110;
  if (0 < param_4) {
    pfVar13 = (float *)&DAT_1e5dd2563ec;
    fVar19 = (float)local_140;
    local_120 = param_5;
    do {
      uVar5 = (undefined4)((ulonglong)in_stack_fffffffffffffe98 >> 0x20);
      fVar22 = 3.4028235e+38;
      fVar20 = *(float *)(param_1 + 0x20);
      fVar15 = *(float *)(param_1 + 0x24);
      fVar20 = ((fVar20 + *(float *)(param_1 + 0x28)) - fVar20) * pfVar13[-3] + fVar20;
      fVar23 = pfVar13[-1] * fVar18 + fVar20;
      fVar20 = fVar20 - pfVar13[-1] * fVar19;
      fVar15 = ((fVar15 + *(float *)(param_1 + 0x2c)) - fVar15) * pfVar13[-2] + fVar15;
      fVar21 = *pfVar13 * fVar18 + fVar15;
      fVar15 = fVar15 - *pfVar13 * fVar19;
      fVar17 = fVar20;
      if (fVar23 < fVar20) {
        fVar17 = fVar23;
        fVar23 = fVar20;
      }
      fVar20 = fVar15;
      if (fVar21 < fVar15) {
        fVar20 = fVar21;
        fVar21 = fVar15;
      }
      uStack_148 = CONCAT44(fVar21,fVar23);
      local_150 = CONCAT44(fVar20,fVar17);
      uVar4 = FUN_1e5dcdc9fd0(param_1,iVar9);
      FUN_1e5dcdd66b0(&local_150,uVar4,0,8);
      in_stack_fffffffffffffe98 = (float *)CONCAT44(uVar5,0x40800);
      FUN_1e5dce08a90(&local_150,uVar4,&local_158,local_155,in_stack_fffffffffffffe98);
      cVar3 = local_155[0];
      cVar11 = local_158;
      if (local_155[0] == '\0') {
LAB_1e5dcdcf123:
        if (iVar9 == 0) goto LAB_1e5dcdcefce;
        if (cVar3 != '\0') goto LAB_1e5dcdcefd6;
        lVar8 = DAT_1e5dd3ea8c8;
        if (cVar11 != '\0') goto LAB_1e5dcdcf141;
      }
      else {
        if ((*(short *)(lVar12 + 0x3872) != 2) || (iVar9 != 0)) {
          fVar16 = pfVar13[-2];
          if ((fVar16 != 1.0) && ((fVar16 != 0.0 || (local_res8._0_1_ == '\0')))) {
            fVar14 = -3.4028235e+38;
          }
          fVar20 = pfVar13[-3];
          if (fVar20 == 1.0) {
            fVar15 = (float)local_110;
          }
          else {
            fVar15 = -3.4028235e+38;
          }
          fVar17 = fVar22;
          if (fVar16 == 0.0) {
            fVar17 = uStack_108._4_4_;
          }
          if (fVar20 == 0.0) {
            fVar22 = (float)uStack_108;
          }
          fVar21 = *pfVar13 * fVar19;
          fVar23 = pfVar13[-1] * fVar19;
          fVar16 = (*(float *)(lVar12 + 0xe4c) - *(float *)(lVar12 + 0x40c0)) +
                   (-fVar18 * *pfVar13 - fVar21) * fVar16 + fVar21;
          fVar20 = (*(float *)(lVar12 + 0xe48) - *(float *)(lVar12 + 0x40bc)) +
                   (-fVar18 * pfVar13[-1] - fVar23) * fVar20 + fVar23;
          if ((fVar14 <= fVar16) && (fVar14 = fVar17, fVar16 <= fVar17)) {
            fVar14 = fVar16;
          }
          if ((fVar15 <= fVar20) && (fVar15 = fVar22, fVar20 <= fVar22)) {
            fVar15 = fVar20;
          }
          in_stack_fffffffffffffe98 = &local_130;
          local_140 = CONCAT44(fVar14,fVar15);
          FUN_1e5dcdceb40(param_1,&local_140,pfVar13 + -3,&local_128,in_stack_fffffffffffffe98);
          fVar16 = local_130;
          goto LAB_1e5dcdcf123;
        }
        pfVar7 = (float *)FUN_1e5dcdce590(&local_118,param_1,local_res10);
        local_156 = 1;
        fVar16 = *pfVar7;
        local_12c = pfVar7[1];
        local_130 = fVar16;
        FUN_1e5dcdca250(0,0);
LAB_1e5dcdcefce:
        if (cVar3 == '\0') {
LAB_1e5dcdcf141:
          lVar8 = (ulonglong)(cVar11 != '\0') + 0x22;
        }
        else {
LAB_1e5dcdcefd6:
          lVar8 = 0x24;
        }
        puVar2 = (undefined4 *)(DAT_1e5dd3ea8c8 + 0x39d4 + lVar8 * 0x10);
        local_f8 = *puVar2;
        uStack_f4 = puVar2[1];
        uStack_f0 = puVar2[2];
        fStack_ec = (float)puVar2[3] * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
        lVar8 = DAT_1e5dd3ea8c8;
        uVar5 = FUN_1e5dcdc7170(&local_f8);
        *local_120 = uVar5;
      }
      local_120 = local_120 + 1;
      iVar9 = iVar9 + 1;
      pfVar13 = pfVar13 + 6;
      fVar14 = local_138;
    } while (iVar9 < local_res20);
    fVar19 = local_128;
    fVar20 = (float)local_110;
    cVar11 = local_157;
  }
  fVar14 = local_138;
  uVar10 = 0;
  uVar6 = -(uint)(cVar11 != '\0') & 4;
  local_118 = (ulonglong)uVar6;
  if (uVar6 != 0) {
    pfVar13 = (float *)&DAT_1e5dd256214;
    fVar16 = (float)uStack_108;
    do {
      uVar5 = (undefined4)((ulonglong)in_stack_fffffffffffffe98 >> 0x20);
      fVar19 = *(float *)(param_1 + 0x20);
      fVar15 = *(float *)(param_1 + 0x24);
      fVar17 = fVar19 + *(float *)(param_1 + 0x28);
      fVar23 = fVar15 + *(float *)(param_1 + 0x2c);
      if (uVar10 < 2) {
        pfVar7 = (float *)&local_140;
        lVar12 = 0xe48;
        lVar8 = 0x40bc;
        if (uVar10 == 0) {
          local_150 = CONCAT44(fVar15 + fVar18,fVar19 - 4.0);
          uStack_148 = CONCAT44(fVar23 - fVar18,fVar19 + 4.0);
        }
        else {
          if (uVar10 != 1) goto LAB_1e5dcdcf250;
          local_150 = CONCAT44(fVar15 + fVar18,fVar17 - 4.0);
          uStack_148 = CONCAT44(fVar23 - fVar18,fVar17 + 4.0);
        }
      }
      else {
        lVar12 = 0xe4c;
        pfVar7 = (float *)((longlong)&local_140 + 4);
        lVar8 = 0x40c0;
LAB_1e5dcdcf250:
        if (uVar10 == 2) {
          local_150 = CONCAT44(fVar15 - 4.0,fVar19 + fVar18);
          uStack_148 = CONCAT44(fVar15 + 4.0,fVar17 - fVar18);
        }
        else if (uVar10 == 3) {
          local_150 = CONCAT44(fVar23 - 4.0,fVar19 + fVar18);
          uStack_148 = CONCAT44(fVar23 + 4.0,fVar17 - fVar18);
        }
        else {
          local_150 = 0;
          uStack_148 = 0;
        }
      }
      uVar4 = FUN_1e5dcdc9fd0(param_1,uVar10 + 4);
      FUN_1e5dcdd66b0(&local_150,uVar4,0,8);
      in_stack_fffffffffffffe98 = (float *)CONCAT44(uVar5,0x40800);
      FUN_1e5dce08a90(&local_150,uVar4,&local_157,&local_158,in_stack_fffffffffffffe98);
      if (local_158 != '\0') {
        *local_res18 = uVar10;
        fVar19 = fVar14;
        if ((uVar10 != 3) && ((uVar10 != 2 || (local_res8._0_1_ == '\0')))) {
          fVar19 = -3.4028235e+38;
        }
        fVar23 = 3.4028235e+38;
        fVar15 = fVar20;
        fVar17 = fVar23;
        if (uVar10 == 1) {
LAB_1e5dcdcf3e2:
          fVar21 = fVar15;
          fVar22 = fVar23;
        }
        else {
          fVar15 = -3.4028235e+38;
          if (uVar10 == 2) {
            fVar17 = uStack_108._4_4_;
            goto LAB_1e5dcdcf3e2;
          }
          fVar21 = -3.4028235e+38;
          fVar22 = fVar16;
          if (uVar10 != 0) goto LAB_1e5dcdcf3e2;
        }
        local_140 = *(undefined8 *)(param_1 + 0x20);
        *pfVar7 = (*(float *)(lVar12 + local_100) - *(float *)(local_100 + lVar8)) + 4.0;
        if ((fVar19 <= local_140._4_4_) && (fVar19 = fVar17, local_140._4_4_ <= fVar17)) {
          fVar19 = local_140._4_4_;
        }
        if ((fVar21 <= (float)local_140) && (fVar21 = fVar22, (float)local_140 <= fVar22)) {
          fVar21 = (float)local_140;
        }
        in_stack_fffffffffffffe98 = &local_130;
        fVar15 = pfVar13[-3];
        if (pfVar13[-1] <= pfVar13[-3]) {
          fVar15 = pfVar13[-1];
        }
        fVar17 = pfVar13[-2];
        if (*pfVar13 <= pfVar13[-2]) {
          fVar17 = *pfVar13;
        }
        local_140 = CONCAT44(fVar19,fVar21);
        local_120 = (undefined4 *)CONCAT44(fVar17,fVar15);
        FUN_1e5dcdceb40(param_1,&local_140,&local_120,&local_128,in_stack_fffffffffffffe98);
      }
      uVar10 = uVar10 + 1;
      pfVar13 = pfVar13 + 7;
      local_118 = local_118 - 1;
    } while (local_118 != 0);
    local_118 = 0;
    lVar8 = DAT_1e5dd3ea8c8;
    lVar12 = local_100;
    fVar16 = local_130;
    fVar19 = local_128;
  }
  piVar1 = (int *)(*(longlong *)(lVar8 + 0x4048) + 0xf0);
  *piVar1 = *piVar1 + -1;
  *(undefined4 *)(param_1 + 0x158) = 0;
  if ((*(longlong *)(lVar12 + 0x4cf8) != 0) &&
     (*(longlong *)(*(longlong *)(lVar12 + 0x4cf8) + 0x378) == param_1)) {
    if (*(int *)(lVar12 + 0x4b4c) == 2) {
      if (*(char *)(lVar12 + 0xe65) == '\0') goto LAB_1e5dcdcf736;
      fVar15 = *(float *)(lVar8 + 0x2e98) - *(float *)(lVar8 + 0x2e88);
      fVar18 = *(float *)(lVar8 + 0x2eb8) - *(float *)(lVar8 + 0x2ea8);
    }
    else {
      if (*(int *)(lVar12 + 0x4b4c) != 3) goto LAB_1e5dcdcf736;
      fVar15 = *(float *)(lVar8 + 0x3658) - *(float *)(lVar8 + 0x3648);
      fVar18 = *(float *)(lVar8 + 0x3678) - *(float *)(lVar8 + 0x3668);
    }
    if ((fVar15 != 0.0) || (fVar18 != 0.0)) {
      fVar17 = *(float *)(lVar12 + 0x50);
      if (*(float *)(lVar12 + 0x54) <= *(float *)(lVar12 + 0x50)) {
        fVar17 = *(float *)(lVar12 + 0x54);
      }
      fVar17 = fVar17 * *(float *)(lVar12 + 0x18) * 600.0;
      fVar18 = fVar17 * fVar18 + *(float *)(lVar12 + 0x4d28);
      fVar15 = fVar17 * fVar15 + *(float *)(lVar12 + 0x4d24);
      *(float *)(lVar12 + 0x4d28) = fVar18;
      *(float *)(lVar12 + 0x4d24) = fVar15;
      fVar14 = (fVar14 - *(float *)(param_1 + 0x24)) - *(float *)(param_1 + 0x2c);
      fVar20 = (fVar20 - *(float *)(param_1 + 0x20)) - *(float *)(param_1 + 0x28);
      *(undefined1 *)(lVar12 + 0x4d18) = 0;
      *(undefined1 *)(lVar12 + 0x4b63) = 1;
      if (fVar18 <= fVar14) {
        fVar18 = fVar14;
      }
      if (fVar15 <= fVar20) {
        fVar15 = fVar20;
      }
      *(float *)(lVar12 + 0x4d28) = fVar18;
      *(float *)(lVar12 + 0x4d24) = fVar15;
      local_f8 = *(undefined4 *)(lVar8 + 0x3c14);
      uStack_f4 = *(undefined4 *)(lVar8 + 0x3c18);
      uStack_f0 = *(undefined4 *)(lVar8 + 0x3c1c);
      fStack_ec = *(float *)(lVar8 + 0x3c20) * *(float *)(lVar8 + 0x38f0);
      uVar5 = FUN_1e5dcdc7170(&local_f8);
      *param_5 = uVar5;
      fVar14 = (float)(int)*(float *)(lVar12 + 0x4d24);
      fVar18 = (float)(int)*(float *)(lVar12 + 0x4d28);
      if ((fVar14 != 0.0) || (fVar18 != 0.0)) {
        local_res8 = fVar14 + *(float *)(param_1 + 0x30);
        local_resc = fVar18 + *(float *)(param_1 + 0x34);
        pfVar13 = (float *)FUN_1e5dcdce590(&local_118,param_1,&local_res8);
        lVar8 = DAT_1e5dd3ea8c8;
        local_12c = pfVar13[1];
        fVar16 = *pfVar13;
        *(float *)(lVar12 + 0x4d24) = *(float *)(lVar12 + 0x4d24) - fVar14;
        *(float *)(lVar12 + 0x4d28) = *(float *)(lVar12 + 0x4d28) - fVar18;
      }
    }
  }
LAB_1e5dcdcf736:
  if (fVar16 != 3.4028235e+38) {
    *(float *)(param_1 + 0x34) = local_12c;
    *(float *)(param_1 + 0x30) = fVar16;
    if (((*(uint *)(param_1 + 0x14) & 0x100) == 0) && (*(float *)(lVar8 + 0x5f14) <= 0.0)) {
      *(undefined4 *)(lVar8 + 0x5f14) = *(undefined4 *)(lVar8 + 0x1c);
    }
  }
  if (fVar19 != 3.4028235e+38) {
    *(float *)(param_1 + 0x20) = (float)(int)fVar19;
    *(float *)(param_1 + 0x24) = (float)(int)local_124;
    if (((*(uint *)(param_1 + 0x14) & 0x100) == 0) && (*(float *)(lVar8 + 0x5f14) <= 0.0)) {
      *(undefined4 *)(lVar8 + 0x5f14) = *(undefined4 *)(lVar8 + 0x1c);
    }
  }
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_1 + 0x30);
  return (undefined1 *)(ulonglong)local_156;
}

