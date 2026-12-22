/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce5d8f0
 * RVA: 0x25D8F0
 * Ghidra symbol: FUN_1e5dce5d8f0
 * Signature: undefined FUN_1e5dce5d8f0(void)
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dce5d8f0(ulonglong param_1)

{
  int *piVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  char cVar6;
  byte bVar7;
  undefined1 uVar8;
  longlong lVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  float *pfVar15;
  longlong lVar16;
  longlong lVar17;
  longlong *plVar18;
  longlong lVar19;
  ulonglong *puVar20;
  ulonglong *puVar21;
  int iVar22;
  uint *puVar23;
  ulonglong uVar24;
  undefined8 *puVar25;
  float *pfVar26;
  longlong *plVar27;
  longlong *plVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  uint uVar31;
  ulonglong uVar32;
  longlong lVar33;
  bool bVar34;
  bool bVar35;
  bool bVar36;
  float fVar37;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_02;
  undefined8 extraout_XMM0_Qa_03;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qb_00;
  undefined8 extraout_XMM0_Qb_01;
  undefined8 extraout_XMM0_Qb_02;
  undefined8 extraout_XMM0_Qb_03;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined8 extraout_XMM0_Qb_05;
  undefined8 extraout_XMM0_Qb_06;
  undefined8 extraout_XMM0_Qb_07;
  undefined8 extraout_XMM0_Qb_08;
  undefined8 extraout_XMM0_Qb_09;
  undefined8 extraout_XMM0_Qb_10;
  undefined8 extraout_XMM0_Qb_11;
  undefined8 extraout_XMM0_Qb_12;
  undefined8 extraout_XMM0_Qb_13;
  undefined8 extraout_XMM0_Qb_14;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  undefined8 local_res8;
  float local_res10;
  float local_res18;
  float local_res20;
  ulonglong *puVar50;
  undefined4 uVar51;
  ulonglong local_218;
  undefined8 uStack_210;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  uint local_1f0;
  undefined1 local_1e8 [16];
  uint local_1d8;
  undefined4 local_1d4;
  uint local_1d0;
  int local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  longlong local_150;
  float local_148;
  float local_144;
  longlong local_140;
  float local_138;
  float local_134;
  longlong local_130;
  longlong local_128;
  float local_120;
  float local_11c;
  float local_118 [2];
  ulonglong local_110;
  undefined8 uStack_108;
  longlong local_100;
  undefined1 local_f8 [8];
  undefined1 local_f0 [176];
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_04;
  
  lVar16 = DAT_1e5dd3ea8c8;
  local_res8 = param_1;
  pfVar15 = (float *)FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),&local_res8,
                                     *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,0xbf800000
                                     ,&DAT_1e5dd27321c,0,0);
  puVar23 = &DAT_1e5dd769fec;
  _DAT_1e5dd76a220 = *pfVar15;
  DAT_1e5dd76a224 = (*(float *)(lVar16 + 0x3d80) + *(float *)(lVar16 + 0x3940)) * _DAT_1e5dd769e80;
  do {
    uVar31 = puVar23[-0x16];
    fVar43 = (float)(uVar31 & 0xff) * 0.003921569;
    fVar46 = (float)(uVar31 >> 8 & 0xff) * 0.003921569;
    fVar47 = (float)(uVar31 >> 0x10 & 0xff) * 0.003921569;
    fVar45 = (float)(uVar31 >> 0x18) * 0.003921569 * *(float *)(lVar16 + 0x38f0);
    if (0.0 <= fVar43) {
      fVar49 = 1.0;
      if (fVar43 <= 1.0) {
        fVar49 = fVar43;
      }
    }
    else {
      fVar49 = 0.0;
    }
    if (0.0 <= fVar46) {
      fVar43 = 1.0;
      if (fVar46 <= 1.0) {
        fVar43 = fVar46;
      }
    }
    else {
      fVar43 = 0.0;
    }
    if (0.0 <= fVar47) {
      fVar46 = 1.0;
      if (fVar47 <= 1.0) {
        fVar46 = fVar47;
      }
    }
    else {
      fVar46 = 0.0;
    }
    if (0.0 <= fVar45) {
      fVar47 = 1.0;
      if (fVar45 <= 1.0) {
        fVar47 = fVar45;
      }
    }
    else {
      fVar47 = 0.0;
    }
    puVar23[-1] = (int)(fVar47 * 255.0 + 0.5) << 0x18 |
                  (int)(fVar43 * 255.0 + 0.5) << 8 | (int)(fVar49 * 255.0 + 0.5) |
                  (int)(fVar46 * 255.0 + 0.5) << 0x10;
    uVar31 = puVar23[-0x15];
    fVar43 = (float)(uVar31 & 0xff) * 0.003921569;
    fVar46 = (float)(uVar31 >> 8 & 0xff) * 0.003921569;
    fVar47 = (float)(uVar31 >> 0x10 & 0xff) * 0.003921569;
    fVar45 = (float)(uVar31 >> 0x18) * 0.003921569 * *(float *)(lVar16 + 0x38f0);
    if (0.0 <= fVar43) {
      fVar49 = 1.0;
      if (fVar43 <= 1.0) {
        fVar49 = fVar43;
      }
    }
    else {
      fVar49 = 0.0;
    }
    if (0.0 <= fVar46) {
      fVar43 = 1.0;
      if (fVar46 <= 1.0) {
        fVar43 = fVar46;
      }
    }
    else {
      fVar43 = 0.0;
    }
    if (0.0 <= fVar47) {
      fVar46 = 1.0;
      if (fVar47 <= 1.0) {
        fVar46 = fVar47;
      }
    }
    else {
      fVar46 = 0.0;
    }
    if (0.0 <= fVar45) {
      fVar47 = 1.0;
      if (fVar45 <= 1.0) {
        fVar47 = fVar45;
      }
    }
    else {
      fVar47 = 0.0;
    }
    *puVar23 = (int)(fVar47 * 255.0 + 0.5) << 0x18 |
               (int)(fVar43 * 255.0 + 0.5) << 8 | (int)(fVar49 * 255.0 + 0.5) |
               (int)(fVar46 * 255.0 + 0.5) << 0x10;
    uVar31 = puVar23[-0x14];
    fVar43 = (float)(uVar31 & 0xff) * 0.003921569;
    fVar46 = (float)(uVar31 >> 8 & 0xff) * 0.003921569;
    fVar47 = (float)(uVar31 >> 0x10 & 0xff) * 0.003921569;
    fVar45 = (float)(uVar31 >> 0x18) * 0.003921569 * *(float *)(lVar16 + 0x38f0);
    if (0.0 <= fVar43) {
      fVar49 = 1.0;
      if (fVar43 <= 1.0) {
        fVar49 = fVar43;
      }
    }
    else {
      fVar49 = 0.0;
    }
    if (0.0 <= fVar46) {
      fVar43 = 1.0;
      if (fVar46 <= 1.0) {
        fVar43 = fVar46;
      }
    }
    else {
      fVar43 = 0.0;
    }
    if (0.0 <= fVar47) {
      fVar46 = 1.0;
      if (fVar47 <= 1.0) {
        fVar46 = fVar47;
      }
    }
    else {
      fVar46 = 0.0;
    }
    if (0.0 <= fVar45) {
      fVar47 = 1.0;
      if (fVar45 <= 1.0) {
        fVar47 = fVar45;
      }
    }
    else {
      fVar47 = 0.0;
    }
    puVar23[1] = (int)(fVar47 * 255.0 + 0.5) << 0x18 |
                 (int)(fVar43 * 255.0 + 0.5) << 8 | (int)(fVar49 * 255.0 + 0.5) |
                 (int)(fVar46 * 255.0 + 0.5) << 0x10;
    puVar23 = puVar23 + 3;
  } while ((longlong)puVar23 < 0x1e5dd76a040);
  lVar33 = *(longlong *)(lVar16 + 0x4048);
  local_res10 = *(float *)(lVar33 + 0x250) - *(float *)(lVar33 + 0x20);
  *(undefined1 *)(lVar33 + 0xb8) = 1;
  fVar43 = DAT_1e5dd769ee0;
  local_res20 = DAT_1e5dd769ee0;
  lVar33 = *(longlong *)(*(longlong *)(lVar16 + 0x4048) + 0x298);
  if (DAT_1e5dd769edc != '\0') {
    DAT_1e5dd769edc = '\0';
    lVar9 = *(longlong *)(lVar16 + 0x4048);
    *(undefined4 *)(lVar9 + 0x98) = 0;
    *(undefined4 *)(lVar9 + 0xa0) = 0;
    *(undefined4 *)(lVar9 + 0xa8) = 0;
  }
  fVar45 = *(float *)(*(longlong *)(lVar16 + 0x4048) + 0x100);
  _DAT_1e5dd769f90 = *(float *)(*(longlong *)(lVar16 + 0x4048) + 0x104);
  fVar46 = *(float *)(*(longlong *)(lVar16 + 0x4048) + 0x84);
  DAT_1e5dd769f8c = fVar45;
  local_res18 = fVar46;
  local_1f8 = _DAT_1e5dd769f90;
  local_100 = lVar33;
  fVar47 = (float)FUN_1e5dd1670f0(*(float *)(*(longlong *)(lVar16 + 0x4048) + 0x88) /
                                  DAT_1e5dd76a224);
  uVar31 = (uint)fVar47;
  fVar47 = (float)FUN_1e5dd1670f0();
  iVar12 = (int)(DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3) * -0x55555555 + -1;
  if ((int)((int)fVar47 + uVar31) < iVar12) {
    iVar12 = (int)fVar47 + uVar31;
  }
  iVar22 = 0;
  if (0 < iVar12) {
    iVar22 = iVar12;
  }
  FUN_1e5dcc2b4f0(local_1e8,0x10,&DAT_1e5dd275e28);
  iVar12 = DAT_1e5dd769ee4;
  lVar16 = DAT_1e5dd3ea8c8;
  pfVar15 = (float *)FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),&local_res8,
                                     *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,0xbf800000
                                     ,local_1e8,0,0);
  DAT_1e5dd769ee0 = (float)iVar12 + *pfVar15;
  if (DAT_1e5dd769e88 != DAT_1e5dd769e90) {
    puVar50 = (ulonglong *)&DAT_1e5dd261c38;
    pfVar15 = (float *)FUN_1e5dcdff070(*(undefined8 *)(lVar16 + 0x3d78),&local_128,
                                       *(undefined4 *)(lVar16 + 0x3d80),0x7f7fffff,0xbf800000,
                                       &DAT_1e5dd261c38,0,0);
    fVar47 = *pfVar15;
    fVar43 = local_res20;
    if ((int)uVar31 <= iVar22) {
      lVar16 = (longlong)(int)uVar31;
      local_208 = fVar45 + fVar46;
      auVar38 = ZEXT416((uint)local_208);
      local_128 = (longlong)iVar22;
      local_1f4 = local_208;
      do {
        fVar43 = DAT_1e5dd769ee0;
        lVar9 = DAT_1e5dd769e88;
        uVar30 = lVar16 * 3;
        local_140 = DAT_1e5dd769e88;
        fVar49 = DAT_1e5dd769ee0 + fVar45;
        fVar46 = (float)(int)uVar31 * DAT_1e5dd76a224 + local_1f8;
        local_1d8 = uVar31;
        local_130 = lVar16;
        local_110 = uVar30;
        local_1d4 = FUN_1e5dce58990(auVar38._0_8_,uVar31);
        auVar39._0_8_ = FUN_1e5dce63720(extraout_XMM0_Qa,&local_1d8);
        auVar39._8_8_ = extraout_XMM0_Qb;
        auVar40._4_12_ = auVar39._4_12_;
        auVar40._0_4_ = (float)auVar39._0_8_ + fVar43;
        if (local_res20 <= auVar40._0_4_) {
          local_res20 = auVar40._0_4_;
        }
        local_1d0 = uVar31;
        iVar12 = FUN_1e5dce58990(auVar40._0_8_,uVar31);
        fVar43 = -1.0;
        fVar37 = -1.0;
        if (DAT_1e5dd769ea0 == uVar31) {
          bVar34 = DAT_1e5dd769ea4 <= iVar12;
        }
        else {
          bVar34 = (int)DAT_1e5dd769ea0 < (int)uVar31;
        }
        local_1cc = iVar12;
        if (bVar34) {
          bVar34 = DAT_1e5dd769ea0 != uVar31;
          iVar22 = DAT_1e5dd769ea0 - uVar31;
          if (!bVar34) {
            iVar22 = DAT_1e5dd769ea4;
          }
          if ((bVar34 || DAT_1e5dd769ea4 != 0) &&
              (bVar34 && SBORROW4(DAT_1e5dd769ea0,uVar31)) == iVar22 < 0) {
            fVar43 = (float)FUN_1e5dce63720(DAT_1e5dd769ea0,&DAT_1e5dd769ea0);
          }
          else {
            fVar43 = 0.0;
          }
        }
        bVar34 = DAT_1e5dd769ea8 != uVar31;
        iVar22 = DAT_1e5dd769ea8 - uVar31;
        if (!bVar34) {
          iVar22 = DAT_1e5dd769eac;
        }
        bVar36 = (bVar34 && SBORROW4(DAT_1e5dd769ea8,uVar31)) == iVar22 < 0;
        if ((bVar34 || DAT_1e5dd769eac != 0) && bVar36) {
          bVar35 = SBORROW4(DAT_1e5dd769ea8,uVar31);
          iVar22 = DAT_1e5dd769ea8 - uVar31;
          if (DAT_1e5dd769ea8 == uVar31) {
            bVar35 = SBORROW4(DAT_1e5dd769eac,iVar12);
            iVar22 = DAT_1e5dd769eac - iVar12;
          }
          puVar23 = &local_1d0;
          if (bVar35 != iVar22 < 0) {
            puVar23 = &DAT_1e5dd769ea8;
          }
          fVar37 = (float)FUN_1e5dce63720((bVar34 || DAT_1e5dd769eac != 0) && bVar36,puVar23);
        }
        if ((int)uVar31 < (int)DAT_1e5dd769ea8) {
          fVar37 = fVar37 + _DAT_1e5dd76a220;
        }
        if (((fVar43 != -1.0) && (fVar37 != -1.0)) && (fVar43 < fVar37)) {
          puVar50 = (ulonglong *)((ulonglong)puVar50 & 0xffffffff00000000);
          local_1c8 = fVar45 + DAT_1e5dd769ee0 + fVar37;
          local_1c0 = fVar45 + DAT_1e5dd769ee0 + fVar43;
          local_1c4 = fVar46 + DAT_1e5dd76a224;
          local_1bc = fVar46;
          FUN_1e5dcdf9fb0(lVar33,&local_1c0,&local_1c8,DAT_1e5dd76a020,0,puVar50);
        }
        fVar43 = local_res18;
        uVar13 = uVar31 + 1;
        uVar24 = ((((ulonglong)(uVar13 >> 8) & 0xff ^
                   ((ulonglong)uVar13 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3) * 0x100000001b3
                  ^ (ulonglong)(uVar13 >> 0x10 & 0xff)) * 0x100000001b3 ^
                 (ulonglong)(uVar13 >> 0x18)) * 0x100000001b3 & DAT_1e5dd76a200;
        lVar19 = *(longlong *)(DAT_1e5dd76a1e8 + 8 + uVar24 * 0x10);
        lVar17 = 0;
        if (lVar19 != DAT_1e5dd76a1d8) {
          uVar14 = *(uint *)(lVar19 + 0x10);
          while ((lVar17 = lVar19, uVar13 != uVar14 &&
                 (lVar17 = 0, lVar19 != *(longlong *)(DAT_1e5dd76a1e8 + uVar24 * 0x10)))) {
            lVar19 = *(longlong *)(lVar19 + 8);
            uVar14 = *(uint *)(lVar19 + 0x10);
          }
        }
        local_204 = fVar46;
        if (lVar17 != 0) {
          puVar50 = (ulonglong *)((ulonglong)puVar50 & 0xffffffff00000000);
          local_1b8 = local_res18 + local_res18 + fVar45 + local_res10;
          local_1b4 = fVar46 + DAT_1e5dd76a224;
          FUN_1e5dcdf9fb0(lVar33,&local_208,&local_1b8,DAT_1e5dd76a028,0,puVar50);
        }
        plVar18 = (longlong *)DAT_1e5dd76a210[1];
        cVar6 = *(char *)((longlong)plVar18 + 0x19);
        plVar28 = DAT_1e5dd76a210;
        while (cVar6 == '\0') {
          plVar27 = plVar18;
          if ((int)plVar18[4] < (int)uVar13) {
            plVar18 = plVar18 + 2;
            plVar27 = plVar28;
          }
          plVar18 = (longlong *)*plVar18;
          plVar28 = plVar27;
          cVar6 = *(char *)((longlong)plVar18 + 0x19);
        }
        if ((*(char *)((longlong)plVar28 + 0x19) != '\0') || ((int)uVar13 < (int)plVar28[4])) {
          plVar28 = DAT_1e5dd76a210;
        }
        if (plVar28 != DAT_1e5dd76a210) {
          fVar48 = fVar46 + DAT_1e5dd76a224;
          fVar43 = fVar43 + fVar43 + fVar45 + local_res10;
          local_1b0 = fVar43;
          local_1ac = fVar48;
          FUN_1e5dcdf9fb0(lVar33,&local_208,&local_1b0,DAT_1e5dd76a024,0,
                          (ulonglong)puVar50 & 0xffffffff00000000);
          lVar19 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
          fVar37 = fVar45;
          if (fVar45 <= *(float *)(lVar19 + 0x238)) {
            fVar37 = *(float *)(lVar19 + 0x238);
          }
          fVar44 = fVar46;
          if (fVar46 <= *(float *)(lVar19 + 0x23c)) {
            fVar44 = *(float *)(lVar19 + 0x23c);
          }
          if (*(float *)(lVar19 + 0x240) <= fVar43) {
            fVar43 = *(float *)(lVar19 + 0x240);
          }
          if (*(float *)(lVar19 + 0x244) <= fVar48) {
            fVar48 = *(float *)(lVar19 + 0x244);
          }
          if (fVar37 - *(float *)(DAT_1e5dd3ea8c8 + 0x3954) <= *(float *)(DAT_1e5dd3ea8c8 + 0xe48))
          {
            if (((fVar44 - *(float *)(DAT_1e5dd3ea8c8 + 0x3958) <=
                  *(float *)(DAT_1e5dd3ea8c8 + 0xe4c)) &&
                (*(float *)(DAT_1e5dd3ea8c8 + 0xe48) < *(float *)(DAT_1e5dd3ea8c8 + 0x3954) + fVar43
                )) && (*(float *)(DAT_1e5dd3ea8c8 + 0xe4c) <
                       *(float *)(DAT_1e5dd3ea8c8 + 0x3958) + fVar48)) {
              FUN_1e5dcdd7b70(0);
              local_218 = 0x3e4ccccd3f800000;
              uStack_210 = 0x3f8000003e4ccccd;
              FUN_1e5dcdc7920(1,&local_218);
              FUN_1e5dce08800("Error at line %d:",(int)plVar28[4]);
              lVar19 = DAT_1e5dd3ea8c8;
              iVar12 = *(int *)(DAT_1e5dd3ea8c8 + 0x4a70);
              if (0 < iVar12) {
                puVar25 = (undefined8 *)
                          (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x10 + (longlong)iVar12 * 0x14
                          );
                uVar10 = puVar25[1];
                puVar5 = (undefined8 *)
                         (DAT_1e5dd3ea8c8 + 0x39d4 +
                         (longlong)
                         *(int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x14 +
                                 (longlong)iVar12 * 0x14) * 0x10);
                *puVar5 = *puVar25;
                puVar5[1] = uVar10;
                piVar1 = (int *)(lVar19 + 0x4a70);
                *piVar1 = *piVar1 + -1;
              }
              lVar19 = *(longlong *)(lVar19 + 0x4048);
              if (*(char *)(lVar19 + 0xbb) == '\0') {
                iVar12 = *(int *)(lVar19 + 0x1b4);
                iVar22 = 2 - (uint)(iVar12 != 0);
                if (*(longlong *)(lVar19 + 0x1a8) != 0) {
                  bVar34 = iVar12 != 0;
                  iVar12 = -iVar12;
                  iVar22 = 6 - (uint)bVar34;
                }
                FUN_1e5dce0cc40(iVar22,0x3f800000,iVar12);
              }
              local_218 = 0x3f8000003f800000;
              uStack_210 = 0x3f8000003e4ccccd;
              FUN_1e5dcdc7920(1,&local_218);
              plVar18 = plVar28 + 5;
              if (0xf < (ulonglong)plVar28[8]) {
                plVar18 = (longlong *)*plVar18;
              }
              FUN_1e5dce08800(&DAT_1e5dd24786c,plVar18);
              lVar19 = DAT_1e5dd3ea8c8;
              iVar12 = *(int *)(DAT_1e5dd3ea8c8 + 0x4a70);
              if (0 < iVar12) {
                puVar25 = (undefined8 *)
                          (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x10 + (longlong)iVar12 * 0x14
                          );
                uVar10 = puVar25[1];
                puVar5 = (undefined8 *)
                         (DAT_1e5dd3ea8c8 + 0x39d4 +
                         (longlong)
                         *(int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x14 +
                                 (longlong)iVar12 * 0x14) * 0x10);
                *puVar5 = *puVar25;
                puVar5[1] = uVar10;
                *(int *)(lVar19 + 0x4a70) = *(int *)(lVar19 + 0x4a70) + -1;
              }
              FUN_1e5dcdd2910();
            }
          }
        }
        FUN_1e5dcc2b4f0(local_1e8,0x10,&DAT_1e5dd275e0c,uVar31 + 1);
        puVar50 = (ulonglong *)local_1e8;
        pfVar15 = (float *)FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),local_f8,
                                           *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,
                                           0xbf800000,puVar50,0,0);
        local_1a4 = fVar46;
        local_1a8 = (fVar45 + DAT_1e5dd769ee0) - *pfVar15;
        auVar38 = ZEXT416((uint)local_1a8);
        if ((DAT_1e5dd76a02c & 0xff000000) != 0) {
          lVar19 = -1;
          do {
            lVar17 = lVar19;
            lVar19 = lVar17 + 1;
          } while (*(char *)((longlong)local_1e8 + lVar17 + 1) != '\0');
          puVar25 = (undefined8 *)((longlong)local_1e8 + lVar17 + 1);
          if ((undefined8 *)local_1e8 != puVar25) {
            local_218 = *(ulonglong *)(lVar33 + 0x88);
            uStack_210 = *(undefined8 *)(lVar33 + 0x90);
            puVar50 = &local_218;
            auVar38._0_8_ =
                 FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar33 + 0x38) + 8),lVar33,
                                 *(undefined4 *)(*(longlong *)(lVar33 + 0x38) + 0x10),&local_1a8,
                                 DAT_1e5dd76a02c,puVar50,local_1e8,puVar25,0,0);
            auVar38._8_8_ = extraout_XMM0_Qb_00;
          }
        }
        fVar43 = local_1f4;
        if ((uint)DAT_1e5dd769eb0 == uVar31) {
          if (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4b18) == 0) {
            bVar34 = false;
          }
          else {
            bVar34 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4b18) ==
                     *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
          }
          bVar36 = SBORROW4(DAT_1e5dd769ea8,DAT_1e5dd769ea0);
          iVar12 = DAT_1e5dd769ea8 - DAT_1e5dd769ea0;
          if (DAT_1e5dd769ea8 == DAT_1e5dd769ea0) {
            bVar36 = SBORROW4(DAT_1e5dd769eac,DAT_1e5dd769ea4);
            iVar12 = DAT_1e5dd769eac - DAT_1e5dd769ea4;
          }
          if (DAT_1e5dd769ea8 == DAT_1e5dd769ea0 && DAT_1e5dd769eac == DAT_1e5dd769ea4 ||
              bVar36 != iVar12 < 0) {
            puVar50 = (ulonglong *)((ulonglong)puVar50 & 0xffffffff00000000);
            fVar48 = fVar46 + DAT_1e5dd76a224;
            fVar37 = local_1f4 + local_res10 + local_res18;
            local_1a0 = fVar37;
            local_19c = fVar48;
            auVar38._0_8_ =
                 FUN_1e5dcdf9fb0(lVar33,&local_208,&local_1a0,
                                 *(undefined4 *)(&DAT_1e5dd76a030 + ((ulonglong)bVar34 ^ 1) * 4),0,
                                 puVar50);
            uVar13 = DAT_1e5dd76a038;
            uVar51 = (undefined4)((ulonglong)puVar50 >> 0x20);
            auVar38._8_8_ = extraout_XMM0_Qb_01;
            if ((DAT_1e5dd76a038 & 0xff000000) != 0) {
              if ((*(byte *)(lVar33 + 0x30) & 1) == 0) {
                local_148 = fVar37 - 0.49;
                local_144 = fVar48 - 0.49;
                pfVar15 = &local_148;
                pfVar26 = &local_120;
                local_120 = fVar43 + 0.5;
                local_11c = fVar46 + 0.5;
              }
              else {
                local_198 = fVar37 - 0.5;
                local_194 = fVar48 - 0.5;
                pfVar15 = &local_198;
                pfVar26 = &local_190;
                local_190 = fVar43 + 0.5;
                local_18c = fVar46 + 0.5;
              }
              FUN_1e5dcdf9a50(lVar33,pfVar26,pfVar15,0x3f800000,0);
              puVar50 = (ulonglong *)CONCAT44(uVar51,0x3f800000);
              auVar38._0_8_ =
                   FUN_1e5dcdf7b00(lVar33,*(undefined8 *)(lVar33 + 0x80),
                                   *(undefined4 *)(lVar33 + 0x78),uVar13,1,puVar50);
              auVar38._8_8_ = extraout_XMM0_Qb_02;
              *(undefined4 *)(lVar33 + 0x78) = 0;
            }
          }
          if (bVar34 != false) {
            lVar19 = _Xtime_get_ticks();
            auVar38._8_8_ = extraout_XMM0_Qb_03;
            auVar38._0_8_ = extraout_XMM0_Qa_00;
            uVar24 = lVar19 / 10000 - _DAT_1e5dd76a258;
            if (400 < uVar24) {
              fVar43 = 1.0;
              iVar12 = FUN_1e5dce58740(lVar19,&DAT_1e5dd769eb0);
              auVar41._0_8_ = FUN_1e5dce63720(extraout_XMM0_Qa_01,&DAT_1e5dd769eb0);
              auVar41._8_8_ = extraout_XMM0_Qb_04;
              fVar37 = (float)auVar41._0_8_;
              if ((DAT_1e5dd769ed4._4_1_ != '\0') &&
                 (lVar17 = *(longlong *)(lVar9 + lVar16 * 0x18),
                 iVar12 < (int)(*(longlong *)(lVar9 + 8 + lVar16 * 0x18) - lVar17 >> 2) *
                          -0x55555555)) {
                bVar7 = *(byte *)(lVar17 + (longlong)iVar12 * 0xc);
                if (bVar7 == 9) {
                  auVar42._4_12_ = auVar41._4_12_;
                  fVar48 = (float)(int)DAT_1e5dd769ed4;
                  auVar42._0_4_ = (fVar37 + 1.0) / (fVar48 * fVar47);
                  fVar43 = (float)FUN_1e5dd1670f0(auVar42._0_8_);
                  fVar43 = (fVar43 + 1.0) * fVar48 * fVar47 - fVar37;
                }
                else {
                  local_res8._0_2_ = (ushort)bVar7;
                  puVar50 = &local_res8;
                  pfVar15 = (float *)FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),
                                                     local_f0,*(undefined4 *)
                                                               (DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff
                                                     ,0xbf800000,puVar50,0,0);
                  fVar43 = *pfVar15;
                }
              }
              local_180 = fVar37 + fVar49;
              puVar50 = (ulonglong *)((ulonglong)puVar50 & 0xffffffff00000000);
              local_184 = fVar46 + DAT_1e5dd76a224;
              local_188 = local_180 + fVar43;
              local_17c = fVar46;
              auVar38._0_8_ =
                   FUN_1e5dcdf9fb0(lVar33,&local_180,&local_188,DAT_1e5dd76a01c,0,puVar50);
              auVar38._8_8_ = extraout_XMM0_Qb_05;
              if (800 < uVar24) {
                _DAT_1e5dd76a258 = lVar19 / 10000;
              }
            }
          }
        }
        uVar24 = 0;
        lVar19 = *(longlong *)(lVar9 + 8 + lVar16 * 0x18);
        lVar16 = *(longlong *)(lVar9 + lVar16 * 0x18);
        uVar13 = DAT_1e5dd769fe8;
        if (lVar16 != lVar19) {
          uVar13 = FUN_1e5dce596c0(auVar38._0_8_,lVar16);
          auVar38._8_8_ = extraout_XMM0_Qb_06;
          auVar38._0_8_ = extraout_XMM0_Qa_02;
        }
        fVar43 = 0.0;
        uVar32 = uVar24;
        fVar37 = fVar43;
        if ((lVar19 - lVar16 >> 2) * -0x5555555555555555 != 0) {
          do {
            pbVar2 = (byte *)(lVar16 + uVar24 * 0xc);
            uVar14 = FUN_1e5dce596c0(auVar38._0_8_,pbVar2);
            auVar38._8_8_ = extraout_XMM0_Qb_07;
            auVar38._0_8_ = extraout_XMM0_Qa_03;
            if ((((uVar14 != uVar13) || (*pbVar2 == 9)) || (*pbVar2 == 0x20)) &&
               (DAT_1e5dd76a248 != 0)) {
              local_178 = fVar37 + fVar49;
              puVar50 = (ulonglong *)&DAT_1e5dd76a238;
              if (0xf < DAT_1e5dd76a250) {
                puVar50 = DAT_1e5dd76a238;
              }
              local_174 = fVar46 + 0.0;
              if ((uVar13 & 0xff000000) != 0) {
                lVar16 = -1;
                do {
                  lVar9 = lVar16 + 1;
                  lVar16 = lVar16 + 1;
                } while (*(char *)((longlong)puVar50 + lVar9) != '\0');
                if (puVar50 != (ulonglong *)((longlong)puVar50 + lVar16)) {
                  local_218 = *(ulonglong *)(lVar33 + 0x88);
                  uStack_210 = *(undefined8 *)(lVar33 + 0x90);
                  FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar33 + 0x38) + 8),lVar33,
                                  *(undefined4 *)(*(longlong *)(lVar33 + 0x38) + 0x10),&local_178,
                                  uVar13,&local_218,puVar50,
                                  (ulonglong *)((longlong)puVar50 + lVar16),0,0);
                }
              }
              puVar50 = (ulonglong *)&DAT_1e5dd76a238;
              if (0xf < DAT_1e5dd76a250) {
                puVar50 = DAT_1e5dd76a238;
              }
              auVar38._0_8_ =
                   FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),local_118,
                                   *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,0xbf800000,
                                   puVar50,0,0);
              auVar38._8_8_ = extraout_XMM0_Qb_08;
              fVar37 = fVar37 + local_118[0];
              puVar20 = (ulonglong *)&DAT_1e5dd76a238;
              if (0xf < DAT_1e5dd76a250) {
                puVar20 = DAT_1e5dd76a238;
              }
              DAT_1e5dd76a248 = 0;
              *(undefined1 *)puVar20 = 0;
            }
            bVar7 = *pbVar2;
            uVar13 = uVar14;
            local_1f0 = uVar14;
            if (bVar7 == 9) {
              fVar43 = (float)(int)DAT_1e5dd769ed4;
              auVar38._0_8_ = FUN_1e5dd1670f0();
              auVar38._8_8_ = extraout_XMM0_Qb_09;
              uVar32 = (ulonglong)((int)uVar32 + 1);
              uVar24 = uVar24 + 1;
              fVar43 = ((float)auVar38._0_8_ + 1.0) * fVar43 * fVar47;
              if (DAT_1e5dd769efb != '\0') {
                local_170 = fVar37 + fVar49 + 1.0;
                local_15c = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80) * 0.2;
                local_200 = (fVar43 + fVar49) - 1.0;
                local_1fc = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80) * 0.5 + fVar46 + 0.0;
                local_168 = local_200 - local_15c;
                local_164 = local_1fc - local_15c;
                local_15c = local_1fc + local_15c;
                local_16c = local_1fc;
                local_160 = local_168;
                FUN_1e5dcdf9d50(lVar33,&local_170,&local_200,0x90909090,0x3f800000);
                FUN_1e5dcdf9d50(lVar33,&local_200,&local_168,0x90909090,0x3f800000);
                auVar38._0_8_ = FUN_1e5dcdf9d50(lVar33,&local_200,&local_160,0x90909090,0x3f800000);
                auVar38._8_8_ = extraout_XMM0_Qb_10;
              }
            }
            else if (bVar7 == 0x20) {
              if (DAT_1e5dd769efb != '\0') {
                puVar50 = (ulonglong *)CONCAT44((int)((ulonglong)puVar50 >> 0x20),3);
                local_158 = fVar37 + fVar49 + fVar47 * 0.5;
                local_154 = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80) * 0.5 + fVar46 + 0.0;
                FUN_1e5dcdf9250(lVar33,&local_158,0x3fc00000,0,0x4096cbe4,puVar50);
                auVar38._0_8_ =
                     FUN_1e5dcdf8a20(lVar33,*(undefined8 *)(lVar33 + 0x80),
                                     *(undefined4 *)(lVar33 + 0x78),0x80808080);
                auVar38._8_8_ = extraout_XMM0_Qb_11;
                *(undefined4 *)(lVar33 + 0x78) = 0;
              }
              uVar32 = (ulonglong)((int)uVar32 + 1);
              uVar24 = uVar24 + 1;
              fVar43 = fVar37 + fVar47;
            }
            else {
              if ((bVar7 & 0xfe) == 0xfc) {
                iVar12 = 6;
              }
              else if ((bVar7 & 0xfc) == 0xf8) {
                iVar12 = 5;
              }
              else if ((bVar7 & 0xf8) == 0xf0) {
                iVar12 = 4;
              }
              else if ((bVar7 & 0xf0) == 0xe0) {
                iVar12 = 3;
              }
              else {
                iVar12 = ((bVar7 & 0xe0) == 0xc0) + 1;
              }
              local_150 = uVar24 * 0xc;
              local_218 = uVar24;
              do {
                uVar11 = DAT_1e5dd76a250;
                uVar24 = DAT_1e5dd76a248;
                local_218 = local_218 + 1;
                iVar12 = iVar12 + -1;
                uVar8 = *(undefined1 *)(local_150 + *(longlong *)(local_140 + uVar30 * 8));
                local_150 = local_150 + 0xc;
                if (DAT_1e5dd76a248 < DAT_1e5dd76a250) {
                  puVar20 = (ulonglong *)&DAT_1e5dd76a238;
                  if (0xf < DAT_1e5dd76a250) {
                    puVar20 = DAT_1e5dd76a238;
                  }
                  puVar3 = (undefined1 *)(DAT_1e5dd76a248 + (longlong)puVar20);
                  DAT_1e5dd76a248 = DAT_1e5dd76a248 + 1;
                  *puVar3 = uVar8;
                  *(undefined1 *)(uVar24 + 1 + (longlong)puVar20) = 0;
                }
                else {
                  if (DAT_1e5dd76a248 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    FUN_1e5dcc05ce0();
                  }
                  uVar30 = DAT_1e5dd76a248 + 1;
                  uVar29 = uVar30 | 0xf;
                  if (uVar29 < 0x8000000000000000) {
                    if (0x7fffffffffffffff - (DAT_1e5dd76a250 >> 1) < DAT_1e5dd76a250) {
                      uVar29 = 0x7fffffffffffffff;
                    }
                    else {
                      uVar4 = DAT_1e5dd76a250 + (DAT_1e5dd76a250 >> 1);
                      if (uVar29 < uVar4) {
                        uVar29 = uVar4;
                      }
                    }
                  }
                  else {
                    uVar29 = 0x7fffffffffffffff;
                  }
                  puVar21 = (ulonglong *)FUN_1e5dcc108e0(uVar29 + 1);
                  puVar20 = DAT_1e5dd76a238;
                  DAT_1e5dd76a248 = uVar30;
                  DAT_1e5dd76a250 = uVar29;
                  if (uVar11 < 0x10) {
                    auVar38._0_8_ = FUN_1e5dd16b4d0(puVar21,&DAT_1e5dd76a238,uVar24);
                    auVar38._8_8_ = extraout_XMM0_Qb_13;
                    *(undefined1 *)((longlong)puVar21 + uVar24) = uVar8;
                    *(undefined1 *)((longlong)puVar21 + uVar24 + 1) = 0;
                    DAT_1e5dd76a238 = puVar21;
                  }
                  else {
                    FUN_1e5dd16b4d0(puVar21,DAT_1e5dd76a238,uVar24);
                    *(undefined1 *)((longlong)puVar21 + uVar24) = uVar8;
                    *(undefined1 *)((longlong)puVar21 + uVar24 + 1) = 0;
                    auVar38._0_8_ = FUN_1e5dcc11830(&DAT_1e5dd76a238,puVar20,uVar11);
                    auVar38._8_8_ = extraout_XMM0_Qb_12;
                    DAT_1e5dd76a238 = puVar21;
                  }
                }
                uVar32 = (ulonglong)((int)uVar32 + 1);
                uVar24 = local_218;
                uVar30 = local_110;
                lVar33 = local_100;
                fVar43 = fVar37;
                uVar13 = local_1f0;
              } while (0 < iVar12);
            }
            lVar16 = *(longlong *)(local_140 + uVar30 * 8);
            fVar37 = fVar43;
          } while ((ulonglong)(longlong)(int)uVar32 <
                   (ulonglong)
                   ((*(longlong *)(local_140 + 8 + uVar30 * 8) - lVar16 >> 2) * -0x5555555555555555)
                  );
        }
        if (DAT_1e5dd76a248 != 0) {
          local_138 = fVar43 + fVar49;
          local_134 = fVar46 + 0.0;
          puVar20 = (ulonglong *)&DAT_1e5dd76a238;
          if (0xf < DAT_1e5dd76a250) {
            puVar20 = DAT_1e5dd76a238;
          }
          if ((uVar13 & 0xff000000) != 0) {
            lVar16 = -1;
            do {
              lVar9 = lVar16 + 1;
              lVar16 = lVar16 + 1;
            } while (*(char *)((longlong)puVar20 + lVar9) != '\0');
            if (puVar20 != (ulonglong *)((longlong)puVar20 + lVar16)) {
              puVar50 = &local_110;
              local_110 = *(ulonglong *)(lVar33 + 0x88);
              uStack_108 = *(undefined8 *)(lVar33 + 0x90);
              auVar38._0_8_ =
                   FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar33 + 0x38) + 8),lVar33,
                                   *(undefined4 *)(*(longlong *)(lVar33 + 0x38) + 0x10),&local_138,
                                   uVar13,puVar50,puVar20,(ulonglong *)((longlong)puVar20 + lVar16),
                                   0,0);
              auVar38._8_8_ = extraout_XMM0_Qb_14;
            }
          }
          DAT_1e5dd76a248 = 0;
          puVar20 = (ulonglong *)&DAT_1e5dd76a238;
          if (0xf < DAT_1e5dd76a250) {
            puVar20 = DAT_1e5dd76a238;
          }
          *(undefined1 *)puVar20 = 0;
        }
        uVar31 = uVar31 + 1;
        lVar16 = local_130 + 1;
        fVar43 = local_res20;
        local_130 = lVar16;
      } while (lVar16 <= local_128);
    }
  }
  local_res8 = CONCAT44((float)(ulonglong)
                               ((DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3) * -0x5555555555555555) *
                        DAT_1e5dd76a224,fVar43 + 2.0);
  FUN_1e5dce0ca60(&local_res8);
  if (DAT_1e5dd769ed4._7_1_ != '\0') {
    FUN_1e5dce639a0();
    FUN_1e5dcdd2b30(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x4048),0);
    DAT_1e5dd769ed4._7_1_ = '\0';
  }
  return;
}

