/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce35c80
 * RVA: 0x235C80
 * Ghidra symbol: FUN_1e5dce35c80
 * Signature: undefined FUN_1e5dce35c80(void)
 */

undefined8 * FUN_1e5dce35c80(longlong param_1,undefined8 *param_2,char param_3)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  bool bVar8;
  bool bVar9;
  char cVar10;
  undefined1 uVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  longlong *plVar16;
  longlong *plVar17;
  longlong lVar18;
  uint uVar19;
  byte *pbVar20;
  longlong lVar21;
  ulonglong uVar22;
  longlong *plVar23;
  longlong *plVar24;
  longlong lVar25;
  longlong *plVar26;
  bool bVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  int local_178;
  undefined8 local_170;
  longlong *local_168;
  int local_160 [2];
  undefined8 local_158;
  float local_150;
  float local_14c;
  undefined1 local_148 [4];
  undefined1 auStack_144 [8];
  float fStack_13c;
  float local_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  int *local_128 [2];
  ulonglong local_118;
  undefined8 uStack_110;
  longlong local_108;
  ulonglong local_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 local_e8 [8];
  undefined1 local_e0 [8];
  ulonglong local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  ulonglong local_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  
  lVar18 = DAT_1e5dd3ea8c8;
  *(undefined2 *)(param_1 + 0x76) = 0;
  lVar25 = *(longlong *)(lVar18 + 0x4050);
  lVar21 = *(longlong *)(lVar18 + 0x4048);
  if (lVar25 == 0) {
    bVar9 = false;
  }
  else if (lVar25 == lVar21) {
    if ((((((*(longlong *)(lVar18 + 0x4b18) == 0) ||
           (lVar15 = *(longlong *)(*(longlong *)(lVar18 + 0x4b18) + 0x378), lVar15 == 0)) ||
          (*(char *)(lVar15 + 0xb7) == '\0')) ||
         (lVar14 = *(longlong *)(lVar25 + 0x378), lVar15 == lVar14)) ||
        (((*(uint *)(lVar15 + 0x14) >> 0x1b & 1) == 0 &&
         ((*(uint *)(lVar15 + 0x14) >> 0x1a & 1) == 0)))) ||
       (*(longlong *)(lVar14 + 0x378) == lVar15)) {
LAB_1e5dce35d33:
      if (((*(int *)(lVar18 + 0x40a8) == 0) || (*(char *)(lVar18 + 0x40b5) != '\0')) ||
         (*(int *)(lVar18 + 0x40a8) == *(int *)(lVar25 + 0x7c))) {
        bVar9 = true;
      }
      else {
        bVar9 = false;
      }
    }
    else {
      do {
        if (lVar14 == lVar15) goto LAB_1e5dce35d33;
        lVar14 = *(longlong *)(lVar14 + 0x370);
      } while (lVar14 != 0);
      bVar9 = false;
    }
  }
  else {
    bVar9 = false;
  }
  plVar23 = (longlong *)0x0;
  if ((param_3 != '\0') || (bVar9)) {
    uVar6 = *(undefined8 *)(lVar18 + 0xe48);
    local_170._4_4_ = (float)((ulonglong)uVar6 >> 0x20);
    fVar34 = local_170._4_4_;
    fVar30 = *(float *)*(undefined1 (*) [16])(param_1 + 0x378);
    fVar31 = *(float *)(param_1 + 0x37c);
    fVar33 = *(float *)(param_1 + 0x380);
    fVar32 = *(float *)(param_1 + 900);
    _local_148 = *(undefined1 (*) [16])(param_1 + 0x378);
    if (param_3 == '\0') goto LAB_1e5dce35def;
    local_170._0_4_ = (float)uVar6;
    fVar35 = (float)local_170;
    if ((((fVar30 <= (float)local_170) && (fVar31 <= local_170._4_4_)) &&
        ((float)local_170 < fVar33)) && (local_170._4_4_ < fVar32)) goto LAB_1e5dce35df6;
    bVar9 = true;
    iVar12 = (int)local_170._4_4_;
    if ((local_170._4_4_ < 0.0) && ((float)iVar12 != local_170._4_4_)) {
      iVar12 = iVar12 + -1;
    }
    iVar13 = (int)(float)local_170;
    if (((float)local_170 < 0.0) && ((float)iVar13 != (float)local_170)) {
      iVar13 = iVar13 + -1;
    }
    fVar29 = (float)iVar13;
    fVar28 = (float)iVar12;
    if (fVar29 < fVar30) {
      local_148 = (undefined1  [4])fVar29;
      fVar30 = fVar29;
    }
    if (fVar28 < fVar31) {
      auStack_144._0_4_ = fVar28;
      fVar31 = fVar28;
    }
    if (fVar33 < fVar29) {
      auStack_144._4_4_ = fVar29;
      fVar33 = fVar29;
    }
    if (fVar32 < fVar28) {
      fStack_13c = fVar28;
      fVar32 = fVar28;
    }
    local_170 = uVar6;
    fVar28 = (float)FUN_1e5dd0d37f0();
    fVar29 = (float)FUN_1e5dd0d37f0();
    local_138 = fVar30;
    if (fVar28 < fVar30) {
      local_148 = (undefined1  [4])fVar28;
      local_138 = fVar28;
    }
    fStack_134 = fVar31;
    if (fVar29 < fVar31) {
      auStack_144._0_4_ = fVar29;
      fStack_134 = fVar29;
    }
    if (fVar33 < fVar28) {
      auStack_144._4_4_ = fVar28;
      fVar33 = fVar28;
    }
    if (fVar32 < fVar29) {
      fStack_13c = fVar29;
      fVar32 = fVar29;
    }
    *(undefined1 *)(lVar21 + 0xb8) = 1;
    lVar25 = *(longlong *)(lVar18 + 0x4048);
    fStack_130 = local_138;
    if (local_138 <= fVar33) {
      fStack_130 = fVar33;
    }
    fStack_12c = fStack_134;
    if (fStack_134 <= fVar32) {
      fStack_12c = fVar32;
    }
    lVar21 = *(longlong *)(lVar25 + 0x298);
    iVar12 = *(int *)(lVar21 + 0x5c);
    if (*(int *)(lVar21 + 0x58) == iVar12) {
      iVar13 = *(int *)(lVar21 + 0x58) + 1;
      if (iVar12 == 0) {
        iVar12 = 8;
      }
      else {
        iVar12 = iVar12 / 2 + iVar12;
      }
      if (iVar13 < iVar12) {
        iVar13 = iVar12;
      }
      FUN_1e5dcddfca0(lVar21 + 0x58,iVar13);
    }
    puVar2 = (undefined8 *)(*(longlong *)(lVar21 + 0x60) + (longlong)*(int *)(lVar21 + 0x58) * 0x10)
    ;
    *puVar2 = CONCAT44(fStack_134,local_138);
    puVar2[1] = CONCAT44(fStack_12c,fStack_130);
    *(int *)(lVar21 + 0x58) = *(int *)(lVar21 + 0x58) + 1;
    *(ulonglong *)(lVar21 + 0x88) = CONCAT44(fStack_134,local_138);
    *(ulonglong *)(lVar21 + 0x90) = CONCAT44(fStack_12c,fStack_130);
    FUN_1e5dcdf7450(lVar21);
    lVar18 = (longlong)*(int *)(*(longlong *)(lVar25 + 0x298) + 0x58);
    lVar21 = *(longlong *)(*(longlong *)(lVar25 + 0x298) + 0x60);
    uVar3 = *(undefined4 *)(lVar21 + -0xc + lVar18 * 0x10);
    uVar4 = *(undefined4 *)(lVar21 + -8 + lVar18 * 0x10);
    uVar5 = *(undefined4 *)(lVar21 + -4 + lVar18 * 0x10);
    *(undefined4 *)(lVar25 + 0x238) = *(undefined4 *)(lVar21 + -0x10 + lVar18 * 0x10);
    *(undefined4 *)(lVar25 + 0x23c) = uVar3;
    *(undefined4 *)(lVar25 + 0x240) = uVar4;
    *(undefined4 *)(lVar25 + 0x244) = uVar5;
  }
  else {
    cVar10 = FUN_1e5dcdd4650(param_1 + 0x378,param_1 + 0x380,1);
    if (cVar10 == '\0') goto LAB_1e5dce36673;
    _local_148 = *(undefined1 (*) [16])(param_1 + 0x378);
    fVar34 = (float)((ulonglong)*(undefined8 *)(lVar18 + 0xe48) >> 0x20);
    uVar6 = *(undefined8 *)(lVar18 + 0xe48);
LAB_1e5dce35def:
    local_170 = uVar6;
    uVar6 = local_170;
LAB_1e5dce35df6:
    local_170 = uVar6;
    bVar9 = false;
    fVar35 = (float)local_170;
  }
  lVar21 = *(longlong *)(param_1 + 0x270);
  local_128[0] = local_160;
  lVar25 = *(longlong *)(param_1 + 0x278);
  local_160[0] = 0;
  local_168 = (longlong *)0x0;
  local_178 = 1;
  plVar24 = plVar23;
  plVar17 = plVar23;
  local_108 = lVar21;
  if (lVar25 == lVar21) {
LAB_1e5dce36312:
    plVar24 = (longlong *)0x0;
    lVar21 = *(longlong *)(param_1 + 0x2a8);
    for (lVar25 = *(longlong *)(param_1 + 0x2a0); lVar25 != lVar21; lVar25 = lVar25 + 0x10) {
      lVar18 = *(longlong *)(lVar25 + 8);
      if (*(char *)(lVar18 + 0x10) != '\0') {
        FUN_1e5dce31250(lVar18,&local_158);
        local_158._0_4_ = (float)local_158 + -5.0;
        local_158._4_4_ = local_158._4_4_ - 5.0;
        local_150 = local_150 + 5.0;
        local_14c = local_14c + 5.0;
        if (((((float)local_158 <= fVar35) && (local_158._4_4_ <= fVar34)) && (fVar35 < local_150))
           && (fVar34 < local_14c)) {
          FUN_1e5dce30e20(lVar18,&local_f8);
          lVar15 = FUN_1e5dce2d510(&local_118,&local_170,&local_f8,&uStack_f0,local_e8,local_e0);
          if (*(float *)(lVar15 + 0xc) <= *(float *)(lVar18 + 0x38) + 5.0) {
            plVar24 = *(longlong **)(lVar25 + 8);
            break;
          }
        }
      }
    }
  }
  else {
    do {
      plVar16 = *(longlong **)(lVar25 + -8);
      lVar25 = lVar25 + -0x10;
      local_158 = lVar25;
      if ((char)plVar16[2] != '\0') {
        plVar26 = plVar17;
        for (plVar7 = (longlong *)plVar16[8]; plVar7 != (longlong *)0x0;
            plVar7 = (longlong *)plVar7[10]) {
          plVar17 = plVar26;
          if ((char)plVar7[2] != '\0') {
            local_118 = plVar7[3];
            uStack_d0 = 3;
            uStack_110 = CONCAT44(uStack_cc,3);
            local_d8 = local_118;
            iVar12 = FUN_1e5dce367a0(local_128,&local_118,plVar7 + 6,7);
            plVar17 = plVar7;
            if (iVar12 < 0) {
              plVar17 = plVar26;
            }
            if (((plVar23 == (longlong *)0x0) &&
                (cVar10 = FUN_1e5dcdd45c0(*(undefined4 *)(param_1 + 0x54)), cVar10 != '\0')) &&
               (cVar10 = FUN_1e5dcdca450(0), cVar10 != '\0')) {
              plVar23 = plVar7;
            }
            if ((plVar24 == (longlong *)0x0) && (cVar10 = FUN_1e5dcdca450(0x80), cVar10 != '\0')) {
              plVar24 = plVar7;
            }
            if ((*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) != 0) &&
               (*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == *(int *)(DAT_1e5dd3ea8c8 + 0x49b8))) {
              local_168 = plVar7;
            }
          }
          lVar21 = local_108;
          plVar26 = plVar17;
        }
        if ((int)plVar16[4] == 1) {
          FUN_1e5dcdd3ad0(plVar16[3]);
          pbVar20 = &DAT_1e5dd271610;
          lVar25 = DAT_1e5dd3ea8c8;
          do {
            uVar22 = (ulonglong)*pbVar20;
            FUN_1e5dce304a0(plVar16,&local_138);
            if ((local_138 < fStack_130) && (fStack_134 < fStack_12c)) {
              uStack_c0 = 1;
              uStack_110 = CONCAT44(uStack_bc,1);
              local_118 = uVar22;
              local_c8 = uVar22;
              iVar12 = FUN_1e5dce367a0(local_128,&local_118,&local_138,7);
              if (-1 < iVar12) {
                plVar26 = plVar16;
              }
              if (((plVar23 == (longlong *)0x0) &&
                  (cVar10 = FUN_1e5dcdd45c0(*(undefined4 *)(param_1 + 0x54)), cVar10 != '\0')) &&
                 (cVar10 = FUN_1e5dcdca450(0), cVar10 != '\0')) {
                plVar23 = plVar16;
              }
              if ((plVar24 == (longlong *)0x0) && (cVar10 = FUN_1e5dcdca450(0x80), cVar10 != '\0'))
              {
                plVar24 = plVar16;
              }
              lVar25 = DAT_1e5dd3ea8c8;
              if ((*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) != 0) &&
                 (*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == *(int *)(DAT_1e5dd3ea8c8 + 0x49b8))) {
                local_168 = plVar16;
              }
            }
            pbVar20 = pbVar20 + 1;
          } while (pbVar20 != &DAT_1e5dd271619);
          piVar1 = (int *)(*(longlong *)(lVar25 + 0x4048) + 0xf0);
          *piVar1 = *piVar1 + -1;
          lVar25 = local_158;
          lVar21 = local_108;
          plVar17 = plVar26;
        }
        else {
          local_118 = plVar16[3];
          uStack_f0 = 1;
          uStack_110 = CONCAT44(uStack_ec,1);
          local_f8 = local_118;
          iVar12 = FUN_1e5dce367a0(local_128,&local_118,(longlong)plVar16 + 0x24,7);
          plVar17 = plVar16;
          if (iVar12 < 0) {
            plVar17 = plVar26;
          }
          if (((plVar23 == (longlong *)0x0) &&
              (cVar10 = FUN_1e5dcdd45c0(*(undefined4 *)(param_1 + 0x54)), cVar10 != '\0')) &&
             (cVar10 = FUN_1e5dcdca450(0), cVar10 != '\0')) {
            plVar23 = plVar16;
          }
          if ((plVar24 == (longlong *)0x0) && (cVar10 = FUN_1e5dcdca450(0x80), cVar10 != '\0')) {
            plVar24 = plVar16;
          }
          if ((*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) != 0) &&
             (*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == *(int *)(DAT_1e5dd3ea8c8 + 0x49b8))) {
            local_168 = plVar16;
          }
        }
      }
    } while (lVar25 != lVar21);
    if (plVar24 == (longlong *)0x0) goto LAB_1e5dce36312;
  }
  iVar12 = *(int *)(param_1 + 0x54);
  uVar19 = 0;
  if (((iVar12 == 0) || (*(int *)(param_1 + 0x58) == 0)) || (*(int *)(param_1 + 0x5c) == 0)) {
    uVar19 = 1;
  }
  if (((iVar12 == 1) || (*(int *)(param_1 + 0x58) == 1)) || (*(int *)(param_1 + 0x5c) == 1)) {
    uVar19 = uVar19 | 2;
  }
  if (((iVar12 == 2) || (*(int *)(param_1 + 0x58) == 2)) || (*(int *)(param_1 + 0x5c) == 2)) {
    uVar19 = uVar19 | 4;
  }
  local_f8 = 0;
  uStack_f0 = 1;
  uStack_110 = CONCAT44(uStack_ec,1);
  local_118 = 0;
  iVar12 = FUN_1e5dce367a0(local_128,&local_118,local_148,uVar19);
  if ((plVar23 == (longlong *)0x0) && (cVar10 = FUN_1e5dcdca450(0), cVar10 != '\0')) {
    if (((uVar19 & 1) == 0) || (cVar10 = FUN_1e5dcdd45c0(0), cVar10 == '\0')) {
      if ((uVar19 & 2) != 0) {
        iVar13 = 2;
        local_178 = 2;
        cVar10 = FUN_1e5dcdd45c0(2);
        if (cVar10 != '\0') goto LAB_1e5dce36500;
      }
      if ((uVar19 & 4) != 0) {
        iVar13 = 4;
        local_178 = 4;
        cVar10 = FUN_1e5dcdd45c0(4);
        if (cVar10 != '\0') goto LAB_1e5dce36500;
      }
      goto LAB_1e5dce364f4;
    }
    iVar13 = 1;
  }
  else {
LAB_1e5dce364f4:
    iVar13 = -1;
    local_178 = -1;
  }
LAB_1e5dce36500:
  if (*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == 0) {
    bVar27 = false;
  }
  else {
    bVar27 = *(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == *(int *)(DAT_1e5dd3ea8c8 + 0x49b8);
  }
  if ((((*(char *)(DAT_1e5dd3ea8c8 + 0xe50) != '\0') &&
       (1.0 <= *(float *)(DAT_1e5dd3ea8c8 + 0x38c0))) ||
      ((*(char *)(DAT_1e5dd3ea8c8 + 0xe51) != '\0' && (1.0 <= *(float *)(DAT_1e5dd3ea8c8 + 0x38c4)))
      )) || ((*(char *)(DAT_1e5dd3ea8c8 + 0xe52) != '\0' &&
             (1.0 <= *(float *)(DAT_1e5dd3ea8c8 + 0x38c8))))) {
    bVar8 = true;
  }
  else {
    bVar8 = false;
  }
  if (-1 < iVar13) {
    iVar12 = -1;
  }
  if (bVar9) {
    FUN_1e5dcdcc8e0();
  }
  if (plVar24 == (longlong *)0x0) {
    plVar16 = (longlong *)0x0;
  }
  else {
    plVar16 = (longlong *)(**(code **)(*plVar24 + 0x78))(plVar24);
  }
  lVar25 = DAT_1e5dd3ea8c8;
  if (bVar27 == false) {
    if (*(longlong *)(param_1 + 0x2f0) != 0) {
      *(undefined8 *)(param_1 + 0x2f0) = 0;
    }
  }
  else {
    if (((!bVar8) && (plVar16 != (longlong *)0x0)) && (*(longlong *)(param_1 + 0x2f0) == 0)) {
      *(longlong **)(param_1 + 0x2f0) = plVar16;
    }
    if (*(longlong **)(param_1 + 0x2f0) != (longlong *)0x0) {
      bVar27 = false;
      local_168 = *(longlong **)(param_1 + 0x2f0);
    }
  }
  if (!bVar8) {
    if ((-1 < iVar12) && (plVar16 != (longlong *)0x0)) {
      iVar12 = -1;
      plVar17 = plVar16;
    }
    if ((-1 < local_178) && (plVar16 != (longlong *)0x0)) {
      local_178 = -1;
      plVar23 = plVar16;
    }
  }
  if (local_160[0] != 0) {
    *(int *)(param_1 + 0x70) = local_160[0];
  }
  if ((*(int *)(lVar25 + 0x40a8) == 0) || (*(int *)(lVar25 + 0x40a8) == *(int *)(param_1 + 0x70))) {
    uVar11 = FUN_1e5dcdca450(0x3a0);
    *(undefined1 *)(param_1 + 0x76) = uVar11;
    cVar10 = FUN_1e5dcdca450(0);
    *(char *)(param_1 + 0x77) = cVar10;
    lVar25 = DAT_1e5dd3ea8c8;
    if ((param_3 != '\0') || (*(char *)(param_1 + 0x76) != '\0')) {
      if (((cVar10 != '\0') && (iVar13 = *(int *)(DAT_1e5dd3ea8c8 + 0x49b8), iVar13 != 0)) &&
         ((*(int *)(DAT_1e5dd3ea8c8 + 0x4094) == iVar13 ||
          (*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == iVar13)))) {
        *(int *)(DAT_1e5dd3ea8c8 + 0x47f0) = iVar13;
        *(int *)(lVar25 + 0x47ec) = iVar13;
        *(undefined2 *)(lVar25 + 0x47f4) = 0;
      }
      FUN_1e5dce2ee90(param_2,plVar24,local_168,plVar17,plVar23,plVar24 == (longlong *)0x0,bVar27,
                      iVar12,local_178);
      return param_2;
    }
  }
LAB_1e5dce36673:
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  *(undefined2 *)(param_2 + 0x10) = 0;
  *(undefined8 *)((longlong)param_2 + 0x84) = 0xffffffffffffffff;
  return param_2;
}

