/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce195f0
 * RVA: 0x2195F0
 * Ghidra symbol: FUN_1e5dce195f0
 * Signature: undefined FUN_1e5dce195f0(void)
 */

ulonglong FUN_1e5dce195f0(char *param_1,undefined1 (*param_2) [12],uint param_3,float *param_4)

{
  char *pcVar1;
  float *pfVar2;
  bool bVar3;
  bool bVar4;
  longlong lVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 *puVar14;
  int iVar15;
  char *pcVar16;
  uint uVar17;
  int *piVar18;
  longlong lVar19;
  longlong lVar20;
  int iVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  size_t _Size;
  int iVar24;
  byte bVar25;
  uint uVar26;
  int iVar27;
  undefined8 *puVar28;
  longlong lVar29;
  float fVar30;
  float fVar31;
  float extraout_XMM0_Da;
  undefined4 extraout_XMM0_Db;
  undefined4 extraout_XMM0_Dc;
  undefined4 extraout_XMM0_Dd;
  undefined4 uVar32;
  float fVar33;
  float fVar34;
  ulonglong uVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  undefined8 in_stack_fffffffffffffd88;
  undefined4 uVar44;
  undefined8 in_stack_fffffffffffffd90;
  float *pfVar45;
  ulonglong uVar46;
  undefined4 uVar47;
  undefined8 in_stack_fffffffffffffd98;
  undefined4 uVar48;
  ulonglong uVar49;
  undefined4 uVar50;
  byte local_248;
  byte local_247;
  undefined8 local_240;
  float fStack_238;
  float fStack_234;
  char local_230;
  undefined1 local_228 [16];
  float local_218;
  float local_210;
  float fStack_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  undefined8 local_1f0;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  uint local_1c8;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  undefined8 local_1b0;
  longlong local_1a8;
  undefined8 local_1a0;
  float local_198;
  float local_194;
  int local_190;
  undefined8 local_18c;
  int local_184;
  float local_180;
  float local_178;
  float local_174;
  float local_170;
  float fStack_16c;
  undefined4 uStack_168;
  float fStack_164;
  undefined8 local_160;
  undefined8 local_158;
  uint local_150;
  uint local_14c;
  uint local_148;
  int local_140;
  longlong local_138;
  float local_130;
  float local_12c;
  undefined1 local_128 [16];
  char local_118 [224];
  
  lVar29 = DAT_1e5dd3ea8c8;
  uVar9 = (undefined4)((ulonglong)in_stack_fffffffffffffd90 >> 0x20);
  uVar11 = (undefined4)((ulonglong)in_stack_fffffffffffffd88 >> 0x20);
  uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffffd98 >> 0x20);
  local_138 = DAT_1e5dd3ea8c8;
  uVar49 = *(ulonglong *)(DAT_1e5dd3ea8c8 + 0x4048);
  *(undefined1 *)(uVar49 + 0xb8) = 1;
  lVar19 = *(longlong *)(lVar29 + 0x4048);
  if (*(char *)(lVar19 + 0xbb) != '\0') {
    return uVar49 & 0xffffffffffffff00;
  }
  local_1a8 = *(longlong *)(lVar19 + 0x298);
  pcVar16 = param_1;
  fVar30 = (float)FUN_1e5dcdd6d20(param_1,param_1);
  *(undefined8 *)(lVar29 + 0x4998) = 0;
  FUN_1e5dcdd3a50(pcVar16);
  local_140 = *(int *)(lVar29 + 0x5df0);
  if (local_140 == 0) {
    *(undefined4 *)(lVar29 + 0x5df0) =
         *(undefined4 *)(*(longlong *)(lVar19 + 0xf8) + -4 + (longlong)*(int *)(lVar19 + 0xf0) * 4);
  }
  FUN_1e5dcdd6fa0();
  uVar17 = param_3 | 0x10;
  if ((param_3 >> 8 & 1) != 0) {
    uVar17 = param_3;
  }
  if ((uVar17 & 8) == 0) {
    FUN_1e5dce1d010(param_2,uVar17);
  }
  lVar20 = DAT_1e5dd3ea8c8;
  if ((uVar17 & 0x6000000) == 0) {
    uVar26 = 0xa900000;
    if ((*(uint *)(lVar29 + 0x5dec) & 0x6000000) != 0) {
      uVar26 = *(uint *)(lVar29 + 0x5dec);
    }
    uVar17 = uVar26 & 0x6000000 | uVar17;
  }
  if ((uVar17 & 0x18000000) == 0) {
    uVar26 = 0xa900000;
    if ((*(uint *)(lVar29 + 0x5dec) & 0x18000000) != 0) {
      uVar26 = *(uint *)(lVar29 + 0x5dec);
    }
    uVar17 = uVar17 | uVar26 & 0x18000000;
  }
  if ((uVar17 & 8) == 0) {
    uVar17 = uVar17 | *(uint *)(lVar29 + 0x5dec) & 0x10000;
  }
  local_1c8 = uVar17 & 2;
  if (((uVar17 >> 0x10 & 1) == 0) || (local_1c8 != 0)) {
    local_230 = '\0';
  }
  else {
    local_230 = '\x01';
  }
  local_1b0 = *(undefined8 *)(lVar19 + 0x100);
  uVar22 = 0x10;
  if (local_1c8 != 0) {
    uVar22 = 0xc;
  }
  fVar36 = *(float *)(DAT_1e5dd3ea8c8 + 0x3930) + *(float *)(DAT_1e5dd3ea8c8 + 0x3930) +
           *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
  fVar38 = fVar36 - 6.0;
  fVar30 = fVar30 - (float)(byte)(local_230 + 1) * (*(float *)(lVar29 + 0x3944) + fVar38);
  fVar37 = fVar38;
  if (fVar38 <= fVar30) {
    fVar37 = fVar30;
  }
  fVar30 = (float)local_1b0;
  local_1fc = fVar37 + fVar30 + *(float *)(lVar29 + 0x3944);
  local_200 = fVar38;
  local_1e0 = fVar37;
  local_1dc = fVar36;
  local_1a0 = local_1b0;
  FUN_1e5dd16b4d0(local_128,param_2,uVar22);
  fVar34 = local_1b0._4_4_;
  local_198 = fVar37 * 0.08;
  fStack_16c = 0.0;
  local_180 = fVar37 * 0.5;
  fVar33 = local_180 - local_198;
  local_210 = (fVar38 + fVar37) * 0.5 + fVar30;
  fStack_20c = local_180 + local_1b0._4_4_;
  local_170 = fVar33 - (float)(int)(fVar37 * 0.027);
  local_1e8 = local_170 * -0.5;
  local_1cc = local_170 * -0.866025;
  local_1e4 = local_170 * 0.866025;
  local_240 = CONCAT44(local_1cc,local_1e8);
  fVar30 = *(float *)*param_2;
  local_160 = CONCAT44(local_1e4,local_1e8);
  fVar38 = *(float *)(*param_2 + 4);
  fVar42 = *(float *)(*param_2 + 8);
  local_228 = ZEXT416((uint)fVar30);
  local_1d0 = fStack_20c;
  local_194 = local_210;
  local_178 = fVar33;
  if ((uVar17 >> 0x1b & 1) == 0) {
    fVar39 = fVar30;
    fVar40 = fVar38;
    fVar10 = fVar42;
    local_218 = fVar42;
    local_1f0._0_4_ = fVar38;
    if ((uVar17 >> 0x1c & 1) != 0) {
      uVar9 = (undefined4)((ulonglong)&local_1c0 >> 0x20);
      uVar11 = (undefined4)((ulonglong)&local_1d4 >> 0x20);
      FUN_1e5dcdc72d0();
    }
  }
  else {
    fVar31 = 0.0;
    fVar39 = fVar42;
    fVar40 = fVar38;
    if (fVar38 < fVar42) {
      fVar31 = -1.0;
      fVar39 = fVar38;
      fVar40 = fVar42;
    }
    fVar41 = fVar40;
    fVar10 = fVar30;
    if (fVar30 < fVar40) {
      fVar31 = -0.33333334 - fVar31;
      fVar41 = fVar30;
      fVar10 = fVar40;
    }
    fVar40 = fVar41;
    if (fVar39 <= fVar41) {
      fVar40 = fVar39;
    }
    fVar39 = ABS((fVar41 - fVar39) / ((fVar10 - fVar40) * 6.0 + 1e-20) + fVar31);
    fVar40 = (fVar10 - fVar40) / (fVar10 + 1e-20);
    local_228 = ZEXT416((uint)fVar39);
    local_218 = fVar10;
    local_1f0._0_4_ = fVar40;
    if (*(int *)(lVar20 + 0x5df4) == *(int *)(lVar20 + 0x5df0)) {
      local_1b4 = 0.0;
      local_1c0 = fVar30;
      local_1bc = fVar38;
      local_1b8 = fVar42;
      iVar8 = FUN_1e5dcdc7170(&local_1c0);
      if (*(int *)(lVar20 + 0x5e00) == iVar8) {
        if ((fVar40 == 0.0) || ((fVar39 == 0.0 && (*(float *)(lVar20 + 0x5df8) == 1.0)))) {
          fVar39 = *(float *)(lVar20 + 0x5df8);
          local_228 = ZEXT416((uint)fVar39);
        }
        if (fVar10 == 0.0) {
          fVar40 = *(float *)(lVar20 + 0x5dfc);
          local_1f0._0_4_ = *(float *)(lVar20 + 0x5dfc);
        }
      }
    }
  }
  piVar18 = (int *)(lVar20 + 0x4ab0);
  uVar26 = *(uint *)(lVar20 + 0x4990) | 8;
  *(uint *)(lVar20 + 0x4990) = uVar26;
  iVar8 = *(int *)(lVar20 + 0x4ab4);
  local_248 = 0;
  bVar4 = false;
  local_247 = 0;
  lVar19 = lVar20;
  if (*piVar18 == iVar8) {
    iVar21 = *piVar18 + 1;
    if (iVar8 == 0) {
      iVar8 = 8;
    }
    else {
      iVar8 = iVar8 / 2 + iVar8;
    }
    if (iVar21 < iVar8) {
      iVar21 = iVar8;
    }
    FUN_1e5dcddfd30(piVar18,iVar21);
    lVar19 = DAT_1e5dd3ea8c8;
  }
  *(uint *)(*(longlong *)(lVar20 + 0x4ab8) + (longlong)*piVar18 * 4) = uVar26;
  *piVar18 = *piVar18 + 1;
  if ((uVar17 >> 0x1a & 1) == 0) {
    if ((uVar17 >> 0x19 & 1) == 0) {
      bVar25 = 0;
    }
    else {
      local_240 = CONCAT44(fVar37,fVar37);
      FUN_1e5dce095e0(&DAT_1e5dd270880,&local_240);
      lVar19 = DAT_1e5dd3ea8c8;
      if ((*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == 0) ||
         (*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) != *(int *)(DAT_1e5dd3ea8c8 + 0x49b8))) {
        local_247 = 0;
      }
      else {
        fVar30 = (*(float *)(lVar29 + 0xe48) - (float)local_1a0) / (fVar37 - 1.0);
        if (0.0 <= fVar30) {
          fVar40 = 1.0;
          if (fVar30 <= 1.0) {
            fVar40 = fVar30;
          }
        }
        else {
          fVar40 = 0.0;
        }
        fVar30 = (*(float *)(lVar29 + 0xe4c) - fVar34) / (fVar37 - 1.0);
        if (0.0 <= fVar30) {
          fVar10 = 1.0;
          if (fVar30 <= 1.0) {
            fVar10 = fVar30;
          }
        }
        else {
          fVar10 = 0.0;
        }
        fVar10 = 1.0 - fVar10;
        local_218 = fVar10;
        local_1f0._0_4_ = fVar40;
        if (*(int *)(DAT_1e5dd3ea8c8 + 0x5df4) == *(int *)(DAT_1e5dd3ea8c8 + 0x5df0)) {
          local_240 = *(ulonglong *)*param_2;
          fStack_238 = *(float *)(*param_2 + 8);
          fStack_234 = 0.0;
          iVar8 = FUN_1e5dcdc7170(&local_240);
          if (*(int *)(lVar19 + 0x5e00) == iVar8) {
            fVar39 = *(float *)(lVar19 + 0x5df8);
            local_228 = ZEXT416((uint)fVar39);
          }
        }
        local_247 = 1;
        local_248 = 1;
      }
      if ((uVar17 & 8) == 0) {
        FUN_1e5dcdd86b0();
        lVar19 = DAT_1e5dd3ea8c8;
      }
      *(undefined1 *)(*(longlong *)(lVar19 + 0x4048) + 0xb8) = 1;
      lVar19 = *(longlong *)(lVar19 + 0x4048);
      *(float *)(lVar19 + 0x100) = local_1fc;
      local_240 = CONCAT44(fVar37,local_200);
      *(float *)(lVar19 + 0x104) = fVar34;
      *(undefined1 *)(lVar19 + 0x141) = 1;
      FUN_1e5dce095e0(&DAT_1e5dd270828,&local_240);
      lVar19 = DAT_1e5dd3ea8c8;
      bVar25 = local_247;
      if ((*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) != 0) &&
         (*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == *(int *)(DAT_1e5dd3ea8c8 + 0x49b8))) {
        fVar30 = (*(float *)(lVar29 + 0xe4c) - fVar34) / (fVar37 - 1.0);
        if (0.0 <= fVar30) {
          fVar39 = 1.0;
          if (fVar30 <= 1.0) {
            fVar39 = fVar30;
          }
        }
        else {
          fVar39 = 0.0;
        }
        local_228 = ZEXT416((uint)fVar39);
        local_248 = 1;
        bVar4 = true;
        bVar25 = 1;
      }
    }
  }
  else {
    local_1c0 = fVar37 + *(float *)(lVar29 + 0x3944) + local_200;
    local_1bc = fVar37;
    FUN_1e5dce095e0(&DAT_1e5dd26a38c,&local_1c0);
    lVar19 = DAT_1e5dd3ea8c8;
    if ((*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) != 0) &&
       (*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == *(int *)(DAT_1e5dd3ea8c8 + 0x49b8))) {
      fVar38 = *(float *)(lVar29 + 0x3818) - local_194;
      fVar42 = *(float *)(lVar29 + 0x381c) - local_1d0;
      fVar37 = *(float *)(lVar29 + 0xe48) - local_194;
      fVar36 = *(float *)(lVar29 + 0xe4c) - local_1d0;
      fVar30 = fVar42 * fVar42 + fVar38 * fVar38;
      bVar4 = false;
      if (((fVar33 - 1.0) * (fVar33 - 1.0) <= fVar30) &&
         (fVar30 <= (local_180 + 1.0) * (local_180 + 1.0))) {
        FUN_1e5dd166610();
        fVar39 = (extraout_XMM0_Da / 3.1415927) * 0.5;
        if (fVar39 < 0.0) {
          fVar39 = fVar39 + 1.0;
        }
        local_228._4_4_ = extraout_XMM0_Db;
        local_228._0_4_ = fVar39;
        local_228._8_4_ = extraout_XMM0_Dc;
        local_228._12_4_ = extraout_XMM0_Dd;
        local_248 = 1;
        bVar4 = true;
      }
      local_1f8 = (float)FUN_1e5dd166ed0();
      fVar33 = (float)FUN_1e5dd169290();
      fVar34 = local_170;
      fVar30 = local_1cc;
      fVar31 = fVar38 * local_1f8 - fVar42 * fVar33;
      local_1c0 = local_170 - local_1e8;
      local_1d4 = local_1e8 - local_1e8;
      fVar41 = fVar38 * fVar33 + fVar42 * local_1f8;
      fVar38 = 0.0 - local_1cc;
      local_1d8 = local_1cc - local_1e4;
      fVar43 = local_1e4 - 0.0;
      fVar42 = local_1e8 - local_170;
      bVar3 = (fVar31 - local_1e8) * local_1d8 - (fVar41 - local_1e4) * local_1d4 < 0.0;
      if (((fVar31 - local_1e8) * fVar38 - (fVar41 - local_1cc) * local_1c0 < 0.0 == bVar3) &&
         (bVar3 == (fVar31 - local_170) * fVar43 - (fVar41 - 0.0) * fVar42 < 0.0)) {
        fVar40 = fVar37 * local_1f8 - fVar36 * fVar33;
        fVar37 = fVar37 * fVar33 + fVar36 * local_1f8;
        local_1f0 = CONCAT44(fVar37,fVar40);
        bVar3 = (fVar40 - local_1e8) * local_1d8 - (fVar37 - local_1e4) * local_1d4 < 0.0;
        local_1f8 = fVar38;
        if (((fVar40 - local_1e8) * fVar38 - (fVar37 - local_1cc) * local_1c0 < 0.0 != bVar3) ||
           (bVar3 != (fVar40 - local_170) * fVar43 - (fVar37 - 0.0) * fVar42 < 0.0)) {
          puVar28 = &local_1f0;
          puVar14 = (undefined8 *)
                    FUN_1e5dcdc62f0(&local_1c0,&local_170,&local_240,&local_160,puVar28);
          uVar11 = (undefined4)((ulonglong)puVar28 >> 0x20);
          local_1f0 = *puVar14;
          fVar37 = (float)((ulonglong)local_1f0 >> 0x20);
          fVar40 = (float)local_1f0;
        }
        local_1f0._0_4_ = 0.0001;
        fVar38 = (fVar37 - 0.0) * fVar42;
        fVar37 = fVar43 * fVar42 - (fVar30 - 0.0) * fVar42;
        fVar36 = 1.0 - ((fVar40 - fVar34) * fVar43 - fVar38) / fVar37;
        if (0.0001 <= fVar36) {
          fVar10 = 1.0;
          if (fVar36 <= 1.0) {
            fVar10 = fVar36;
          }
        }
        else {
          fVar10 = 0.0001;
        }
        fVar30 = (fVar36 - (fVar38 - (fVar40 - fVar34) * (fVar30 - 0.0)) / fVar37) / fVar10;
        if ((0.0001 <= fVar30) && (local_1f0._0_4_ = 1.0, fVar30 <= 1.0)) {
          local_1f0._0_4_ = fVar30;
        }
        local_247 = 1;
        local_248 = 1;
        fVar40 = (float)local_1f0;
        local_218 = fVar10;
        fVar38 = local_1f8;
      }
      local_1f8 = fVar38;
      fVar36 = local_1dc;
      fVar34 = local_1b0._4_4_;
      fVar37 = local_1e0;
    }
    bVar25 = local_248;
    if ((uVar17 & 8) == 0) {
      FUN_1e5dcdd86b0();
      lVar19 = DAT_1e5dd3ea8c8;
    }
  }
  if (local_230 != '\0') {
    fVar30 = *(float *)(lVar29 + 0x3948);
    *(undefined1 *)(*(longlong *)(lVar19 + 0x4048) + 0xb8) = 1;
    lVar19 = *(longlong *)(lVar19 + 0x4048);
    *(float *)(lVar19 + 0x104) = fVar34 + fVar37 + fVar30;
    local_240 = CONCAT44(local_200,fVar37);
    fVar30 = (float)local_1a0;
    *(float *)(lVar19 + 0x100) = fVar30;
    *(undefined1 *)(lVar19 + 0x141) = 1;
    FUN_1e5dce095e0("alpha",&local_240);
    lVar19 = DAT_1e5dd3ea8c8;
    if ((*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) != 0) &&
       (*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == *(int *)(DAT_1e5dd3ea8c8 + 0x49b8))) {
      fVar30 = (*(float *)(lVar29 + 0xe48) - fVar30) / (fVar37 - 1.0);
      if (0.0 <= fVar30) {
        fVar37 = 1.0;
        if (fVar30 <= 1.0) {
          fVar37 = fVar30;
        }
      }
      else {
        fVar37 = 0.0;
      }
      bVar25 = 1;
      local_248 = 1;
      *(float *)param_2[1] = 1.0 - fVar37;
    }
  }
  iVar8 = *(int *)(lVar19 + 0x4ab0);
  *(int *)(lVar19 + 0x4ab0) = iVar8 + -1;
  *(undefined4 *)(lVar19 + 0x4990) =
       *(undefined4 *)(*(longlong *)(lVar19 + 0x4ab8) + -8 + (longlong)iVar8 * 4);
  if ((uVar17 >> 8 & 1) == 0) {
    FUN_1e5dcdd6870();
    FUN_1e5dcdd6fa0();
    lVar19 = DAT_1e5dd3ea8c8;
  }
  if ((-1 < (char)uVar17) && (pcVar16 = param_1, param_1 != &DAT_ffffffffffffffff)) {
    while (*pcVar16 != '\0') {
      pcVar1 = pcVar16 + 1;
      if (((*pcVar16 == '#') && (*pcVar1 == '#')) ||
         (pcVar16 = pcVar1, pcVar1 == &DAT_ffffffffffffffff)) break;
    }
    if (param_1 != pcVar16) {
      if ((uVar17 >> 8 & 1) != 0) {
        FUN_1e5dcdd6870();
      }
      FUN_1e5dce08010(param_1);
      lVar19 = DAT_1e5dd3ea8c8;
    }
  }
  if ((uVar17 >> 8 & 1) == 0) {
    uVar26 = *(uint *)(lVar19 + 0x4990) | 0x10;
    *(uint *)(lVar19 + 0x4990) = uVar26;
    piVar18 = (int *)(lVar19 + 0x4ab0);
    iVar8 = *(int *)(lVar19 + 0x4ab4);
    if (*piVar18 == iVar8) {
      iVar21 = *piVar18 + 1;
      if (iVar8 == 0) {
        iVar8 = 8;
      }
      else {
        iVar8 = iVar8 / 2 + iVar8;
      }
      if (iVar21 < iVar8) {
        iVar21 = iVar8;
      }
      FUN_1e5dcddfd30(piVar18,iVar21);
    }
    *(uint *)(*(longlong *)(lVar19 + 0x4ab8) + (longlong)*piVar18 * 4) = uVar26;
    *piVar18 = *piVar18 + 1;
    if ((uVar17 & 2) == 0) {
      uVar32 = *(undefined4 *)param_2[1];
    }
    else {
      uVar32 = 0x3f800000;
    }
    local_160 = *(ulonglong *)*param_2;
    local_158 = CONCAT44(uVar32,*(undefined4 *)(*param_2 + 8));
    if ((char)uVar17 < '\0') {
      FUN_1e5dce08800("Current");
    }
    local_240 = CONCAT44(fVar36 + fVar36,fVar36 * 3.0);
    FUN_1e5dce1be80("##current",&local_160,uVar17 & 0x180e0040,&local_240);
    if (param_4 != (float *)0x0) {
      FUN_1e5dce08800("Original");
      if ((uVar17 & 2) == 0) {
        local_1b4 = param_4[3];
      }
      else {
        local_1b4 = 1.0;
      }
      local_1c0 = *param_4;
      local_1bc = param_4[1];
      local_1b8 = param_4[2];
      local_240 = CONCAT44(fVar36 + fVar36,fVar36 * 3.0);
      cVar6 = FUN_1e5dce1be80("##original",&local_1c0,uVar17 & 0x180e0040,&local_240);
      if (cVar6 != '\0') {
        uVar22 = 0x10;
        if (local_1c8 != 0) {
          uVar22 = 0xc;
        }
        FUN_1e5dd16b4d0(param_2,param_4,uVar22);
        bVar25 = 1;
        local_248 = 1;
      }
    }
    lVar19 = DAT_1e5dd3ea8c8;
    iVar8 = *(int *)(DAT_1e5dd3ea8c8 + 0x4ab0);
    *(int *)(DAT_1e5dd3ea8c8 + 0x4ab0) = iVar8 + -1;
    *(undefined4 *)(lVar19 + 0x4990) =
         *(undefined4 *)(*(longlong *)(lVar19 + 0x4ab8) + -8 + (longlong)iVar8 * 4);
    FUN_1e5dcdd70e0();
  }
  FUN_1e5dcdd6fa0();
  fVar30 = *(float *)*param_2;
  fVar37 = *(float *)(*param_2 + 4);
  fVar36 = *(float *)(*param_2 + 8);
  fVar38 = *(float *)param_2[1];
  fVar42 = -0.5;
  if (fVar30 < 0.0) {
    fVar34 = -0.5;
  }
  else {
    fVar34 = 0.5;
  }
  local_190 = (int)(fVar30 * 255.0 + fVar34);
  if (fVar37 < 0.0) {
    fVar34 = -0.5;
  }
  else {
    fVar34 = 0.5;
  }
  iVar8 = (int)(fVar37 * 255.0 + fVar34);
  if (fVar36 < 0.0) {
    fVar34 = -0.5;
  }
  else {
    fVar34 = 0.5;
  }
  iVar21 = (int)(fVar36 * 255.0 + fVar34);
  local_18c = CONCAT44(iVar21,iVar8);
  if (0.0 <= fVar38) {
    fVar42 = 0.5;
  }
  local_184 = (int)(fVar38 * 255.0 + fVar42);
  if (local_184 < 0) {
    iVar15 = 0;
  }
  else {
    iVar15 = local_184;
    if (0xff < local_184) {
      iVar15 = 0xff;
    }
  }
  iVar24 = 0;
  iVar27 = 0;
  if ((-1 < iVar21) && (iVar27 = iVar21, 0xff < iVar21)) {
    iVar27 = 0xff;
  }
  if (iVar8 < 0) {
    iVar8 = 0;
  }
  else if (0xff < iVar8) {
    iVar8 = 0xff;
  }
  if ((-1 < local_190) && (iVar24 = local_190, 0xff < local_190)) {
    iVar24 = 0xff;
  }
  uVar22 = CONCAT44(uVar9,iVar27);
  FUN_1e5dcdc65b0(local_118,0x40,"#%02X%02X%02X%02X",iVar24,CONCAT44(uVar11,iVar8),uVar22,
                  CONCAT44(uVar12,iVar15));
  uVar11 = (undefined4)((ulonglong)uVar22 >> 0x20);
  local_240 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3a94);
  fStack_238 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a9c);
  fStack_234 = *(float *)(DAT_1e5dd3ea8c8 + 0x3aa0) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
  uVar9 = FUN_1e5dcdc7170(&local_240);
  FUN_1e5dcdc77f0(0xb,uVar9);
  local_240 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3aa4);
  fStack_238 = *(float *)(DAT_1e5dd3ea8c8 + 0x3aac);
  fStack_234 = *(float *)(DAT_1e5dd3ea8c8 + 0x3ab0) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
  uVar9 = FUN_1e5dcdc7170(&local_240);
  FUN_1e5dcdc77f0(0xc,uVar9);
  FUN_1e5dcdc7a40(0xd);
  uVar49 = 0;
  uVar22 = 0;
  bVar3 = false;
  local_240 = CONCAT44(DAT_1e5dd2faa50 * 24.0,DAT_1e5dd2faa50 * 65.0);
  cVar6 = FUN_1e5dce150e0("##Input",&DAT_1e5dd26a0bc,local_118,0x40,&local_240,CONCAT44(uVar11,2),0,
                          0);
  if (cVar6 == '\0') {
LAB_1e5dce1a743:
    FUN_1e5dcdc7b50(1);
    FUN_1e5dcdc79e0(2);
    if (!bVar3) goto LAB_1e5dce1a842;
  }
  else {
    bVar3 = true;
    bVar25 = 1;
    local_248 = 1;
    for (pcVar16 = local_118;
        ((cVar6 = *pcVar16, cVar6 == '#' || (cVar6 == ' ')) || (cVar6 == '\t'));
        pcVar16 = pcVar16 + 1) {
    }
    local_18c = 0;
    local_190 = 0;
    local_184 = 0xff;
    iVar8 = FUN_1e5dcdc44e0(pcVar16,"%02X%02X%02X%02X",&local_190,&local_18c,
                            (longlong)&local_18c + 4,&local_184);
    if (iVar8 < 3) goto LAB_1e5dce1a743;
    fVar30 = (float)local_190 / 255.0;
    fVar37 = (float)(int)local_18c / 255.0;
    fVar36 = (float)local_18c._4_4_ / 255.0;
    if (iVar8 == 4) {
      fVar38 = (float)local_184 / 255.0;
      FUN_1e5dcdc7b50(1);
      FUN_1e5dcdc79e0(2);
    }
    else {
      fVar38 = *(float *)param_2[1];
      FUN_1e5dcdc7b50(1);
      FUN_1e5dcdc79e0(2);
      bVar25 = 1;
    }
  }
  fVar33 = 0.0;
  fVar42 = fVar37;
  fVar34 = fVar36;
  if (fVar37 < fVar36) {
    fVar33 = -1.0;
    fVar42 = fVar36;
    fVar34 = fVar37;
  }
  fVar31 = fVar42;
  fVar41 = fVar30;
  if (fVar30 < fVar42) {
    fVar33 = -0.33333334 - fVar33;
    fVar31 = fVar30;
    fVar41 = fVar42;
  }
  fVar42 = fVar31;
  if (fVar34 <= fVar31) {
    fVar42 = fVar34;
  }
  local_240 = CONCAT44(fVar37,fVar30);
  *(undefined4 *)(lVar29 + 0x5df4) = *(undefined4 *)(lVar29 + 0x5df0);
  fStack_234 = 0.0;
  *(float *)(lVar29 + 0x5dfc) = (fVar41 - fVar42) / (fVar41 + 1e-20);
  *(float *)(lVar29 + 0x5df8) = ABS((fVar31 - fVar34) / ((fVar41 - fVar42) * 6.0 + 1e-20) + fVar33);
  fStack_238 = fVar36;
  uVar9 = FUN_1e5dcdc7170(&local_240);
  *(undefined4 *)(lVar29 + 0x5e00) = uVar9;
  *(float *)*param_2 = fVar30;
  *(float *)(*param_2 + 4) = fVar37;
  *(float *)(*param_2 + 8) = fVar36;
  *(float *)param_2[1] = fVar38;
LAB_1e5dce1a842:
  FUN_1e5dcdd70e0();
  cVar6 = FUN_1e5dce96970(&DAT_1e5dd270924);
  uVar26 = local_1c8;
  if (cVar6 != '\0') {
    uVar23 = 0x10;
    if (local_1c8 != 0) {
      uVar23 = 0xc;
    }
    FUN_1e5dd16b4d0(&DAT_1e5dd2fabd0,param_2,uVar23);
  }
  FUN_1e5dcdd6870();
  cVar6 = FUN_1e5dce96970("paste");
  if (cVar6 != '\0') {
    uVar23 = 0x10;
    if (uVar26 != 0) {
      uVar23 = 0xc;
    }
    FUN_1e5dd16b4d0(param_2,&DAT_1e5dd2fabd0,uVar23);
    bVar25 = 1;
    local_248 = 1;
  }
  if ((bVar4) || (local_247 != 0)) {
    if ((uVar17 >> 0x1b & 1) == 0) {
      if ((uVar17 >> 0x1c & 1) != 0) {
        *(float *)*param_2 = fVar39;
        *(float *)(*param_2 + 4) = fVar40;
        *(float *)(*param_2 + 8) = fVar10;
      }
    }
    else {
      FUN_1e5dcdc72d0();
      *(undefined4 *)(lVar29 + 0x5df4) = *(undefined4 *)(lVar29 + 0x5df0);
      *(float *)(lVar29 + 0x5df8) = fVar39;
      *(float *)(lVar29 + 0x5dfc) = fVar40;
      local_240 = *(ulonglong *)*param_2;
      fStack_238 = *(float *)(*param_2 + 8);
      fStack_234 = 0.0;
      uVar9 = FUN_1e5dcdc7170(&local_240);
      *(undefined4 *)(lVar29 + 0x5e00) = uVar9;
    }
  }
  bVar3 = false;
  lVar19 = DAT_1e5dd3ea8c8;
  if ((uVar17 & 0x20) == 0) {
    fVar30 = local_1fc;
    if (local_230 != '\0') {
      fVar30 = (float)local_1a0;
    }
    FUN_1e5dcdd6af0((fVar30 + local_200) - (float)local_1a0);
    uVar26 = uVar17 & 0x198e001a;
    if ((((uVar17 >> 0x14 & 1) != 0) || ((uVar17 & 0x700000) == 0)) &&
       (cVar6 = FUN_1e5dce18620("##rgb",param_2,uVar26 | 0x100004), cVar6 != '\0')) {
      if ((*(int *)(lVar29 + 0x40a8) != 0) && (*(char *)(lVar29 + 0x40b5) == '\0')) {
        bVar3 = true;
      }
      bVar25 = 1;
      local_248 = 1;
    }
    if (((uVar17 >> 0x15 & 1) != 0) || ((uVar17 & 0x700000) == 0)) {
      bVar7 = FUN_1e5dce18620("##hsv",param_2,uVar26 | 0x200004);
      bVar25 = bVar25 | bVar7;
      local_248 = bVar25;
    }
    if (((uVar17 >> 0x16 & 1) != 0) || ((uVar17 & 0x700000) == 0)) {
      bVar7 = FUN_1e5dce18620("##hex",param_2,uVar26 | 0x400004);
      bVar25 = bVar25 | bVar7;
      local_248 = bVar25;
    }
    lVar19 = DAT_1e5dd3ea8c8;
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    lVar20 = *(longlong *)(lVar19 + 0x4048);
    iVar8 = *(int *)(lVar20 + 0x1c8);
    uVar9 = *(undefined4 *)(*(longlong *)(lVar20 + 0x1d0) + -4 + (longlong)iVar8 * 4);
    *(int *)(lVar20 + 0x1c8) = iVar8 + -1;
    *(undefined4 *)(lVar20 + 0x1bc) = uVar9;
    if ((bVar3) && ((uVar17 >> 0x1b & 1) != 0)) {
      fVar30 = *(float *)(*param_2 + 8);
      fVar42 = 0.0;
      fVar37 = *(float *)(*param_2 + 4);
      fVar36 = *(float *)*param_2;
      fVar38 = fVar37;
      if (fVar37 < fVar30) {
        fVar42 = -1.0;
        fVar38 = fVar30;
        fVar30 = fVar37;
      }
      fVar37 = fVar38;
      if (fVar36 < fVar38) {
        fVar42 = -0.33333334 - fVar42;
        fVar37 = fVar36;
        fVar36 = fVar38;
      }
      fVar38 = fVar37;
      if (fVar30 <= fVar37) {
        fVar38 = fVar30;
      }
      if ((ABS((fVar37 - fVar30) / ((fVar36 - fVar38) * 6.0 + 1e-20) + fVar42) <= 0.0) &&
         (0.0 < fVar39)) {
        if ((0.0 < fVar36) || (fVar10 == fVar36)) {
          if ((fVar36 - fVar38) / (fVar36 + 1e-20) <= 0.0) {
            FUN_1e5dcdc72d0(*param_2 + 4,fVar40 * 0.5,fVar36,param_2,*param_2 + 4,*param_2 + 8);
          }
        }
        else {
          FUN_1e5dcdc72d0(*param_2 + 4,(longlong)iVar8,fVar10 * 0.5,param_2,*param_2 + 4,
                          *param_2 + 8);
        }
      }
    }
  }
  fVar30 = local_218;
  if (bVar25 != 0) {
    if ((uVar17 >> 0x1b & 1) == 0) {
      if ((uVar17 >> 0x1c & 1) != 0) {
        fVar39 = *(float *)*param_2;
        local_228 = ZEXT416((uint)fVar39);
        fVar40 = *(float *)(*param_2 + 4);
        fVar30 = *(float *)(*param_2 + 8);
        local_218 = fVar30;
        local_1f0._0_4_ = fVar40;
        FUN_1e5dcdc72d0();
      }
    }
    else {
      fVar37 = *(float *)(*param_2 + 4);
      fStack_238 = *(float *)(*param_2 + 8);
      fVar30 = *(float *)*param_2;
      local_240 = *(ulonglong *)*param_2;
      fVar36 = 0.0;
      fVar38 = fStack_238;
      if (fVar37 < fStack_238) {
        fVar36 = -1.0;
        fVar38 = fVar37;
        fVar37 = fStack_238;
      }
      fVar42 = fVar37;
      if (fVar30 < fVar37) {
        fVar36 = -0.33333334 - fVar36;
        fVar42 = fVar30;
        fVar30 = fVar37;
      }
      fVar37 = fVar42;
      if (fVar38 <= fVar42) {
        fVar37 = fVar38;
      }
      fVar40 = (fVar30 - fVar37) / (fVar30 + 1e-20);
      fVar39 = ABS((fVar42 - fVar38) / ((fVar30 - fVar37) * 6.0 + 1e-20) + fVar36);
      local_228 = ZEXT416((uint)fVar39);
      local_218 = fVar30;
      local_1f0._0_4_ = fVar40;
      if (*(int *)(lVar19 + 0x5df4) == *(int *)(lVar19 + 0x5df0)) {
        fStack_234 = 0.0;
        iVar8 = FUN_1e5dcdc7170(&local_240);
        if (*(int *)(lVar19 + 0x5e00) == iVar8) {
          if ((fVar40 == 0.0) || ((fVar39 == 0.0 && (*(float *)(lVar19 + 0x5df8) == 1.0)))) {
            fVar39 = *(float *)(lVar19 + 0x5df8);
            local_228 = ZEXT416((uint)fVar39);
          }
          if (fVar30 == 0.0) {
            fVar40 = *(float *)(lVar19 + 0x5dfc);
            local_1f0._0_4_ = fVar40;
          }
        }
      }
    }
  }
  fStack_234 = *(float *)(lVar29 + 0x38f0);
  if (0.0 <= fStack_234) {
    fVar37 = 1.0;
    if (fStack_234 <= 1.0) {
      fVar37 = fStack_234;
    }
  }
  else {
    fVar37 = 0.0;
  }
  local_240 = 0x3f8000003f800000;
  fStack_238 = 1.0;
  fVar31 = (float)((int)(fVar37 * 255.0 + 0.5) << 0x18);
  local_1f8 = (float)((uint)fVar31 | 0xffffff);
  local_148 = (uint)fVar31 | 0xff;
  local_1dc = (float)((uint)fVar31 | 0x808080);
  local_160 = CONCAT44(fVar31,fVar31) | 0xffff000000ff;
  local_158 = CONCAT44(fVar31,fVar31) | 0xffff000000ff00;
  local_150 = (uint)fVar31 | 0xff0000;
  local_1d8 = (float)((uint)fVar31 | 0xff00ff);
  pfVar45 = &fStack_238;
  uVar35 = (longlong)&local_240 + 4;
  local_1d4 = fVar31;
  local_14c = (uint)local_1d8;
  FUN_1e5dcdc72d0();
  fVar10 = (float)FUN_1e5dcdc7170(&local_240);
  fVar42 = local_178;
  fVar38 = local_194;
  fVar36 = local_198;
  lVar20 = local_1a8;
  fVar37 = local_1e0;
  uVar9 = (undefined4)(uVar35 >> 0x20);
  uVar11 = (undefined4)((ulonglong)pfVar45 >> 0x20);
  uVar12 = (undefined4)((ulonglong)uVar22 >> 0x20);
  uVar32 = (undefined4)(uVar49 >> 0x20);
  fVar34 = 0.0;
  fVar33 = 0.0;
  local_1c0 = fVar10;
  if ((uVar17 >> 0x1a & 1) == 0) {
    if ((uVar17 >> 0x19 & 1) != 0) {
      fVar36 = local_1b0._4_4_ + local_1e0;
      local_228._12_4_ = *(float *)(lVar19 + 0x3a60) * *(float *)(lVar19 + 0x38f0);
      local_228._0_12_ = *(undefined1 (*) [12])(lVar19 + 0x3a54);
      fVar38 = (float)local_1a0;
      local_210 = fVar38 + local_1e0;
      fStack_20c = fVar36;
      uVar13 = FUN_1e5dcdc7170(local_228);
      lVar20 = local_1a8;
      uVar23 = CONCAT44(uVar32,local_1f8);
      uVar22 = CONCAT44(uVar12,fVar10);
      uVar35 = CONCAT44(uVar11,fVar10);
      uVar49 = CONCAT44(uVar9,local_1f8);
      FUN_1e5dcdfa330(local_1a8,&local_1b0,&local_210,uVar13,uVar49,uVar35,uVar22,uVar23,
                      *(undefined4 *)(lVar29 + 0x3934),0xf0);
      uVar11 = (undefined4)((ulonglong)uVar22 >> 0x20);
      uVar12 = (undefined4)((ulonglong)uVar23 >> 0x20);
      local_228._12_4_ = *(float *)(DAT_1e5dd3ea8c8 + 0x3a60) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0)
      ;
      local_228._0_12_ = *(undefined1 (*) [12])(DAT_1e5dd3ea8c8 + 0x3a54);
      local_210 = fVar38 + fVar37;
      fStack_20c = fVar36;
      uVar9 = FUN_1e5dcdc7170(local_228);
      uVar23 = CONCAT44(uVar12,fVar31);
      uVar22 = CONCAT44(uVar11,fVar31);
      uVar35 = uVar35 & 0xffffffff00000000;
      uVar49 = uVar49 & 0xffffffff00000000;
      FUN_1e5dcdfa330(lVar20,&local_1b0,&local_210,uVar9,uVar49,uVar35,uVar22,uVar23,
                      *(undefined4 *)(lVar29 + 0x3934),0xf0);
      fVar37 = local_1e0;
      uVar9 = (undefined4)(uVar49 >> 0x20);
      uVar11 = (undefined4)(uVar35 >> 0x20);
      uVar12 = (undefined4)((ulonglong)uVar22 >> 0x20);
      uVar32 = (undefined4)((ulonglong)uVar23 >> 0x20);
      if (0.0 <= fVar40) {
        fVar38 = 1.0;
        if (fVar40 <= 1.0) {
          fVar38 = fVar40;
        }
      }
      else {
        fVar38 = 0.0;
      }
      fVar38 = (float)(int)(fVar38 * local_1e0 + (float)local_1a0 + 0.5);
      fVar34 = (float)local_1a0 + 2.0;
      if (((float)local_1a0 + 2.0 <= fVar38) &&
         (fVar34 = ((float)local_1a0 + local_1e0) - 2.0, fVar38 <= fVar34)) {
        fVar34 = fVar38;
      }
      fVar30 = 1.0 - fVar30;
      if (0.0 <= fVar30) {
        fVar38 = 1.0;
        if (fVar30 <= 1.0) {
          fVar38 = fVar30;
        }
      }
      else {
        fVar38 = 0.0;
      }
      fVar30 = (float)(int)(fVar38 * local_1e0 + local_1b0._4_4_ + 0.5);
      fVar33 = local_1b0._4_4_ + 2.0;
      if ((local_1b0._4_4_ + 2.0 <= fVar30) && (fVar33 = fVar36 - 2.0, fVar30 <= fVar36 - 2.0)) {
        fVar33 = fVar30;
      }
      fVar36 = local_1fc + local_200;
      fVar38 = local_1e0 / 6.0;
      local_228._12_4_ = *(float *)(DAT_1e5dd3ea8c8 + 0x3a60) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0)
      ;
      local_228._0_12_ = *(undefined1 (*) [12])(DAT_1e5dd3ea8c8 + 0x3a54);
      fStack_20c = fVar38 + local_1b0._4_4_;
      local_240 = CONCAT44(fVar38 * 0.0 + local_1b0._4_4_,local_1fc);
      local_210 = fVar36;
      uVar13 = FUN_1e5dcdc7170(local_228);
      uVar35 = CONCAT44(uVar32,fVar31) | 0xffff;
      uVar49 = CONCAT44(uVar12,fVar31) | 0xffff;
      uVar23 = CONCAT44(uVar11,(undefined4)local_160);
      uVar22 = CONCAT44(uVar9,(undefined4)local_160);
      FUN_1e5dcdfa330(lVar20,&local_240,&local_210,uVar13,uVar22,uVar23,uVar49,uVar35,
                      *(undefined4 *)(lVar29 + 0x3934),0x30);
      fVar30 = local_1b0._4_4_;
      local_240 = (ulonglong)(uint)local_1fc;
      uVar17 = (uint)fVar31 | 0xffff;
      iVar8 = 1;
      local_210 = fVar36;
      puVar28 = &local_160;
      do {
        uVar26 = *(uint *)(puVar28 + 1);
        iVar21 = iVar8 + 1;
        uVar49 = CONCAT44((int)(uVar49 >> 0x20),uVar26);
        uVar23 = CONCAT44((int)((ulonglong)uVar23 >> 0x20),uVar26);
        uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),uVar17);
        fStack_20c = (float)iVar21 * fVar38 + fVar30;
        local_240 = CONCAT44((float)iVar8 * fVar38 + fVar30,(undefined4)local_240);
        FUN_1e5dcdfa160(lVar20,&local_240,&local_210,uVar17,uVar22,uVar23,uVar49);
        uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
        uVar11 = (undefined4)((ulonglong)uVar23 >> 0x20);
        uVar12 = (undefined4)(uVar49 >> 0x20);
        uVar32 = (undefined4)(uVar35 >> 0x20);
        uVar17 = uVar26;
        iVar8 = iVar21;
        puVar28 = (undefined8 *)((longlong)puVar28 + 4);
      } while (iVar21 < 5);
      fStack_20c = (fVar37 / 6.0) * 6.0 + fVar30;
      local_228._12_4_ = *(float *)(DAT_1e5dd3ea8c8 + 0x3a60) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0)
      ;
      local_228._0_12_ = *(undefined1 (*) [12])(DAT_1e5dd3ea8c8 + 0x3a54);
      local_210 = local_1fc + local_200;
      local_240 = CONCAT44((fVar37 / 6.0) * 5.0 + fVar30,local_1fc);
      uVar13 = FUN_1e5dcdc7170(local_228);
      uVar49 = CONCAT44(uVar32,(undefined4)local_160);
      uVar22 = CONCAT44(uVar12,(undefined4)local_160);
      uVar46 = CONCAT44(uVar11,local_1d8);
      uVar35 = CONCAT44(uVar9,local_1d8);
      FUN_1e5dcdfa330(lVar20,&local_240,&local_210,uVar13,uVar35,uVar46,uVar22,uVar49,
                      *(undefined4 *)(lVar29 + 0x3934),0xc0);
      uVar11 = (undefined4)((ulonglong)uVar22 >> 0x20);
      fVar36 = *(float *)(lVar29 + 0x38f0);
      local_210 = local_1fc + local_200;
      local_228._8_4_ = 0x3f800000;
      local_228._0_8_ = 0x3f8000003f800000;
      fVar30 = (float)(int)(fVar39 * fVar37 + fVar30 + 0.5);
      local_240 = CONCAT44(fVar30,local_1fc);
      fVar30 = fVar30 + 4.0;
      local_228._12_4_ = fVar36 * 0.2;
      fStack_20c = fVar30;
      local_1fc = local_210;
      uVar9 = FUN_1e5dcdc7170(local_228);
      uVar46 = uVar46 & 0xffffffff00000000;
      uVar35 = uVar35 & 0xffffffff00000000;
      FUN_1e5dcdf9fb0(lVar20,&local_240,&local_210,uVar9,uVar35,uVar46);
      local_210 = local_1fc;
      local_228._0_12_ = ZEXT812(0);
      local_228._12_4_ = fVar36 * 0.8;
      fStack_20c = fVar30;
      uVar9 = FUN_1e5dcdc7170(local_228);
      uVar22 = CONCAT44(uVar11,0x3f800000);
      pfVar45 = (float *)(uVar46 & 0xffffffff00000000);
      uVar35 = uVar35 & 0xffffffff00000000;
      FUN_1e5dcdf9eb0(lVar20,&local_240,&local_210,uVar9,uVar35,pfVar45,uVar22);
      uVar12 = (undefined4)((ulonglong)uVar22 >> 0x20);
    }
  }
  else {
    puVar28 = &local_160;
    fVar30 = local_178 + local_180;
    fVar37 = 0.5 / local_180;
    iVar8 = (int)local_180 / 0xc;
    if (iVar8 < 5) {
      iVar8 = 4;
    }
    iVar21 = 0;
    uVar9 = (undefined4)local_160;
    do {
      uVar13 = (undefined4)((ulonglong)uVar22 >> 0x20);
      uVar11 = *(undefined4 *)(lVar20 + 0x20);
      uVar22 = CONCAT44((int)((ulonglong)pfVar45 >> 0x20),iVar8);
      fVar34 = (float)iVar21 / 6.0;
      fVar33 = ((float)iVar21 + 1.0) / 6.0;
      uVar35 = CONCAT44((int)(uVar35 >> 0x20),(fVar33 + fVar33) * 3.1415927 + fVar37);
      FUN_1e5dcdf93d0(lVar20,&local_210,fVar30 * 0.5,(fVar34 + fVar34) * 3.1415927 - fVar37,uVar35,
                      uVar22);
      uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),fVar36);
      FUN_1e5dcdf7b00(lVar20,*(undefined8 *)(lVar20 + 0x80),*(undefined4 *)(lVar20 + 0x78),local_1f8
                      ,uVar35 & 0xffffffff00000000,uVar22);
      uVar12 = (undefined4)((ulonglong)uVar22 >> 0x20);
      *(undefined4 *)(lVar20 + 0x78) = 0;
      fVar33 = (float)FUN_1e5dd166ed0();
      fVar34 = (float)FUN_1e5dd169290();
      fVar10 = fVar34 * fVar42 + local_1d0;
      fVar39 = (float)FUN_1e5dd166ed0();
      fVar40 = (float)FUN_1e5dd169290();
      fVar34 = local_1d0;
      puVar28 = (undefined8 *)((longlong)puVar28 + 4);
      uVar32 = *(undefined4 *)puVar28;
      uVar22 = CONCAT44(uVar13,uVar32);
      pfVar45 = (float *)CONCAT44(uVar12,uVar9);
      uVar35 = CONCAT44(fVar40 * fVar42 + local_1d0,fVar39 * fVar42 + fVar38);
      FUN_1e5dcdfc6e0(lVar20,uVar11,*(undefined4 *)(lVar20 + 0x20),
                      CONCAT44(fVar10,fVar33 * fVar42 + fVar38),uVar35,pfVar45,uVar22);
      uVar12 = (undefined4)((ulonglong)uVar22 >> 0x20);
      uVar13 = (undefined4)((ulonglong)pfVar45 >> 0x20);
      uVar11 = (undefined4)(uVar35 >> 0x20);
      iVar21 = iVar21 + 1;
      uVar9 = uVar32;
    } while (iVar21 < 6);
    fVar37 = (float)FUN_1e5dd166ed0();
    fVar36 = (float)FUN_1e5dd169290();
    fVar30 = local_194;
    local_174 = (fVar42 + local_180) * fVar36 * 0.5 + fVar34;
    local_178 = (fVar42 + local_180) * fVar37 * 0.5 + local_194;
    if (bVar4) {
      fVar38 = local_198 * 0.65;
    }
    else {
      fVar38 = local_198 * 0.55;
    }
    uVar9 = FUN_1e5dcdf75c0(lVar20);
    fVar34 = local_1c0;
    uVar22 = CONCAT44(uVar11,uVar9);
    FUN_1e5dcdfba30(lVar20,&local_178,fVar38,local_1c0,uVar22);
    uVar23 = CONCAT44(uVar13,0x3f800000);
    uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),uVar9);
    FUN_1e5dcdfb950(lVar20,&local_178,fVar38 + 1.0,local_1dc,uVar22,uVar23);
    fVar42 = local_1f8;
    pfVar45 = (float *)CONCAT44((int)((ulonglong)uVar23 >> 0x20),0x3f800000);
    uVar35 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),uVar9);
    FUN_1e5dcdfb950(lVar20,&local_178,fVar38,local_1f8,uVar35,pfVar45);
    fVar33 = (fVar37 * local_170 - fVar36 * 0.0) + fVar30;
    fVar40 = local_1cc * fVar37 + fVar36 * local_1e8 + local_1d0;
    fVar10 = fVar36 * local_170 + fVar37 * 0.0 + local_1d0;
    uVar9 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d88);
    fVar38 = local_1e4 * fVar36;
    uVar11 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d8c);
    fVar39 = (fVar37 * local_1e8 - local_1cc * fVar36) + fVar30;
    local_1e4 = local_1e4 * fVar37 + fVar36 * local_1e8 + local_1d0;
    local_240 = CONCAT44(fVar40,fVar39);
    fVar30 = (fVar37 * local_1e8 - fVar38) + fVar30;
    local_210 = fVar33;
    fStack_20c = fVar10;
    local_170 = fVar30;
    fStack_16c = local_1e4;
    FUN_1e5dcdf7890(lVar20,3,3);
    lVar29 = local_138;
    lVar5 = local_1a8;
    fVar37 = (float)local_1f0;
    uVar32 = (undefined4)(uVar35 >> 0x20);
    uVar13 = (undefined4)((ulonglong)pfVar45 >> 0x20);
    **(undefined2 **)(lVar20 + 0x50) = *(undefined2 *)(lVar20 + 0x34);
    *(longlong *)(lVar20 + 0x50) = *(longlong *)(lVar20 + 0x50) + 2;
    pfVar2 = *(float **)(lVar20 + 0x48);
    *pfVar2 = fVar33;
    pfVar2[1] = fVar10;
    lVar19 = *(longlong *)(lVar20 + 0x48);
    *(undefined4 *)(lVar19 + 8) = uVar9;
    *(undefined4 *)(lVar19 + 0xc) = uVar11;
    *(float *)(*(longlong *)(lVar20 + 0x48) + 0x10) = fVar34;
    *(longlong *)(lVar20 + 0x48) = *(longlong *)(lVar20 + 0x48) + 0x14;
    *(int *)(lVar20 + 0x34) = *(int *)(lVar20 + 0x34) + 1;
    **(undefined2 **)(lVar20 + 0x50) = (short)*(undefined4 *)(lVar20 + 0x34);
    pfVar2 = *(float **)(lVar20 + 0x48);
    *(longlong *)(lVar20 + 0x50) = *(longlong *)(lVar20 + 0x50) + 2;
    *pfVar2 = fVar39;
    pfVar2[1] = fVar40;
    lVar19 = *(longlong *)(lVar20 + 0x48);
    *(undefined4 *)(lVar19 + 8) = uVar9;
    *(undefined4 *)(lVar19 + 0xc) = uVar11;
    *(float *)(*(longlong *)(lVar20 + 0x48) + 0x10) = local_1d4;
    *(longlong *)(lVar20 + 0x48) = *(longlong *)(lVar20 + 0x48) + 0x14;
    *(int *)(lVar20 + 0x34) = *(int *)(lVar20 + 0x34) + 1;
    **(undefined2 **)(lVar20 + 0x50) = (short)*(undefined4 *)(lVar20 + 0x34);
    pfVar2 = *(float **)(lVar20 + 0x48);
    *(longlong *)(lVar20 + 0x50) = *(longlong *)(lVar20 + 0x50) + 2;
    *pfVar2 = fVar30;
    pfVar2[1] = local_1e4;
    lVar19 = *(longlong *)(lVar20 + 0x48);
    *(undefined4 *)(lVar19 + 8) = uVar9;
    *(undefined4 *)(lVar19 + 0xc) = uVar11;
    *(float *)(*(longlong *)(lVar20 + 0x48) + 0x10) = fVar42;
    *(longlong *)(lVar20 + 0x48) = *(longlong *)(lVar20 + 0x48) + 0x14;
    *(int *)(lVar20 + 0x34) = *(int *)(lVar20 + 0x34) + 1;
    if (((uint)local_1dc & 0xff000000) != 0) {
      iVar8 = *(int *)(local_1a8 + 0x7c);
      if (*(int *)(local_1a8 + 0x78) == iVar8) {
        iVar21 = *(int *)(local_1a8 + 0x78) + 1;
        if (iVar8 == 0) {
          iVar8 = 8;
        }
        else {
          iVar8 = iVar8 / 2 + iVar8;
        }
        if (iVar21 < iVar8) {
          iVar21 = iVar8;
        }
        FUN_1e5dcddf040(local_1a8 + 0x78,iVar21);
      }
      *(ulonglong *)(*(longlong *)(lVar5 + 0x80) + (longlong)*(int *)(lVar5 + 0x78) * 8) =
           CONCAT44(fStack_20c,local_210);
      iVar8 = *(int *)(lVar5 + 0x78);
      iVar15 = iVar8 + 1;
      *(int *)(lVar5 + 0x78) = iVar15;
      iVar21 = *(int *)(lVar5 + 0x7c);
      if (iVar15 == iVar21) {
        iVar8 = iVar8 + 2;
        if (iVar21 == 0) {
          iVar21 = 8;
        }
        else {
          iVar21 = iVar21 / 2 + iVar21;
        }
        if (iVar8 < iVar21) {
          iVar8 = iVar21;
        }
        FUN_1e5dcddf040(lVar5 + 0x78,iVar8);
      }
      *(ulonglong *)(*(longlong *)(lVar5 + 0x80) + (longlong)*(int *)(lVar5 + 0x78) * 8) = local_240
      ;
      iVar8 = *(int *)(lVar5 + 0x78);
      iVar15 = iVar8 + 1;
      *(int *)(lVar5 + 0x78) = iVar15;
      iVar21 = *(int *)(lVar5 + 0x7c);
      if (iVar15 == iVar21) {
        iVar8 = iVar8 + 2;
        if (iVar21 == 0) {
          iVar21 = 8;
        }
        else {
          iVar21 = iVar21 / 2 + iVar21;
        }
        if (iVar8 < iVar21) {
          iVar8 = iVar21;
        }
        FUN_1e5dcddf040(lVar5 + 0x78,iVar8);
      }
      *(ulonglong *)(*(longlong *)(lVar5 + 0x80) + (longlong)*(int *)(lVar5 + 0x78) * 8) =
           CONCAT44(fStack_16c,local_170);
      *(int *)(lVar5 + 0x78) = *(int *)(lVar5 + 0x78) + 1;
      pfVar45 = (float *)CONCAT44(uVar13,0x3fc00000);
      uVar35 = CONCAT44(uVar32,1);
      FUN_1e5dcdf7b00(lVar5,*(undefined8 *)(lVar5 + 0x80),*(undefined4 *)(lVar5 + 0x78),local_1dc,
                      uVar35,pfVar45);
      *(undefined4 *)(lVar5 + 0x78) = 0;
    }
    fVar30 = 1.0 - local_218;
    if (0.0 <= fVar30) {
      fVar36 = 1.0;
      if (fVar30 <= 1.0) {
        fVar36 = fVar30;
      }
    }
    else {
      fVar36 = 0.0;
    }
    if (0.0 <= fVar37) {
      fVar30 = 1.0;
      if (fVar37 <= 1.0) {
        fVar30 = fVar37;
      }
    }
    else {
      fVar30 = 0.0;
    }
    fVar34 = (fVar33 - local_170) * fVar30 + local_170;
    fVar33 = (fVar10 - local_1e4) * fVar30 + local_1e4;
    fVar34 = (fVar39 - fVar34) * fVar36 + fVar34;
    fVar33 = (fVar40 - fVar33) * fVar36 + fVar33;
    lVar20 = local_1a8;
  }
  local_228._8_4_ = 0x3f800000;
  local_228._0_8_ = 0x3f8000003f800000;
  local_228._12_4_ = *(float *)(lVar29 + 0x38f0) * 0.2;
  local_240 = CONCAT44(fVar33 - 2.0,fVar34 - 2.0);
  local_210 = fVar34 + 2.0;
  fStack_20c = fVar33 + 2.0;
  uVar9 = FUN_1e5dcdc7170(local_228);
  uVar46 = (ulonglong)pfVar45 & 0xffffffff00000000;
  uVar35 = uVar35 & 0xffffffff00000000;
  FUN_1e5dcdf9fb0(lVar20,&local_240,&local_210,uVar9,uVar35,uVar46);
  local_240 = CONCAT44(fVar33 - 2.0,fVar34 - 2.0);
  local_228._0_12_ = ZEXT812(0);
  local_228._12_4_ = *(float *)(lVar29 + 0x38f0) * 0.8;
  local_210 = fVar34 + 2.0;
  fStack_20c = fVar33 + 2.0;
  uVar9 = FUN_1e5dcdc7170(local_228);
  uVar22 = CONCAT44(uVar12,0x3f800000);
  uVar35 = uVar35 & 0xffffffff00000000;
  FUN_1e5dcdf9eb0(lVar20,&local_240,&local_210,uVar9,uVar35,uVar46 & 0xffffffff00000000,uVar22);
  fVar30 = local_1e0;
  if (local_230 != '\0') {
    fVar37 = *(float *)param_2[1];
    if (0.0 <= fVar37) {
      fVar36 = 1.0;
      if (fVar37 <= 1.0) {
        fVar36 = fVar37;
      }
    }
    else {
      fVar36 = 0.0;
    }
    fVar42 = (float)local_1a0;
    fVar37 = local_1e0 + *(float *)(lVar29 + 0x3948);
    uVar49 = uVar49 & 0xffffffff00000000;
    uVar23 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),*(undefined4 *)(lVar29 + 0x3934));
    fVar38 = fVar37 + local_1b0._4_4_;
    fVar37 = fVar37 + local_200 + local_1b0._4_4_;
    uVar47 = 0;
    uVar22 = CONCAT44((int)(uVar35 >> 0x20),0x40c00000);
    local_160 = CONCAT44(fVar38,fVar42 + 0.0);
    local_158 = CONCAT44(fVar37,fVar42 + local_1e0);
    FUN_1e5dce002c0(lVar20,local_160,CONCAT44(fVar37,fVar42 + local_1e0),0,uVar22,0,uVar23,uVar49);
    uVar44 = (undefined4)((ulonglong)uVar22 >> 0x20);
    uVar48 = (undefined4)((ulonglong)uVar23 >> 0x20);
    uVar50 = (undefined4)(uVar49 >> 0x20);
    local_210 = *(float *)*param_2;
    fStack_20c = *(float *)(*param_2 + 4);
    local_240 = *(ulonglong *)*param_2;
    local_138 = *(longlong *)*param_2;
    fStack_238 = *(float *)(*param_2 + 8);
    fStack_234 = *(float *)(lVar29 + 0x38f0);
    local_204 = fStack_234 * 0.0;
    local_170 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a54);
    fStack_16c = *(float *)(DAT_1e5dd3ea8c8 + 0x3a58);
    uStack_168 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a5c);
    fStack_164 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a60) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
    local_228._12_4_ = fStack_234;
    local_228._0_12_ = *param_2;
    local_208 = fStack_238;
    local_130 = fStack_238;
    local_12c = local_204;
    uVar9 = FUN_1e5dcdc7170(local_228);
    uVar11 = FUN_1e5dcdc7170(&local_138);
    uVar12 = FUN_1e5dcdc7170(&local_210);
    uVar32 = FUN_1e5dcdc7170(&local_240);
    uVar13 = FUN_1e5dcdc7170(&local_170);
    uVar22 = CONCAT44(uVar48,uVar11);
    uVar35 = CONCAT44(uVar47,uVar12);
    uVar49 = CONCAT44(uVar44,uVar32);
    FUN_1e5dcdfa330(lVar20,&local_160,&local_158,uVar13,uVar49,uVar35,uVar22,CONCAT44(uVar50,uVar9),
                    *(undefined4 *)(lVar29 + 0x3934),0xf0);
    lVar19 = DAT_1e5dd3ea8c8;
    uVar11 = (undefined4)((ulonglong)uVar22 >> 0x20);
    fVar37 = *(float *)(lVar29 + 0x38f0);
    local_228._8_4_ = 0x3f800000;
    local_228._0_8_ = 0x3f8000003f800000;
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    fVar30 = (float)(int)((1.0 - fVar36) * fVar30 + fVar42 + 0.5) - 1.0;
    uVar22 = *(undefined8 *)(*(longlong *)(lVar19 + 0x4048) + 0x298);
    fVar36 = fVar30 + 4.0;
    local_240 = CONCAT44(fVar38,fVar30);
    fVar38 = fVar38 + local_200;
    local_228._12_4_ = fVar37 * 0.2;
    local_210 = fVar36;
    fStack_20c = fVar38;
    uVar9 = FUN_1e5dcdc7170(local_228);
    uVar35 = uVar35 & 0xffffffff00000000;
    uVar49 = uVar49 & 0xffffffff00000000;
    FUN_1e5dcdf9fb0(uVar22,&local_240,&local_210,uVar9,uVar49,uVar35);
    local_228._0_12_ = ZEXT812(0);
    local_228._12_4_ = fVar37 * 0.8;
    local_210 = fVar36;
    fStack_20c = fVar38;
    uVar9 = FUN_1e5dcdc7170(local_228);
    FUN_1e5dcdf9eb0(uVar22,&local_240,&local_210,uVar9,uVar49 & 0xffffffff00000000,
                    uVar35 & 0xffffffff00000000,CONCAT44(uVar11,0x3f800000));
  }
  FUN_1e5dcdd70e0();
  lVar19 = DAT_1e5dd3ea8c8;
  if (local_248 != 0) {
    _Size = 0x10;
    if (local_1c8 != 0) {
      _Size = 0xc;
    }
    iVar8 = memcmp(local_128,param_2,_Size);
    if (iVar8 == 0) {
      local_248 = 0;
    }
    else if ((*(int *)(lVar29 + 0x49b8) != 0) && (*(short *)(lVar19 + 0x5e62) < 1)) {
      if ((*(int *)(lVar19 + 0x40a8) == *(int *)(lVar29 + 0x49b8)) ||
         (*(int *)(lVar19 + 0x40a8) == 0)) {
        *(undefined2 *)(lVar19 + 0x40b8) = 0x101;
      }
      *(uint *)(lVar19 + 0x49c0) = *(uint *)(lVar19 + 0x49c0) | 4;
    }
  }
  if (local_140 == 0) {
    *(undefined4 *)(lVar29 + 0x5df0) = 0;
  }
  piVar18 = (int *)(*(longlong *)(lVar19 + 0x4048) + 0xf0);
  *piVar18 = *piVar18 + -1;
  return (ulonglong)local_248;
}

