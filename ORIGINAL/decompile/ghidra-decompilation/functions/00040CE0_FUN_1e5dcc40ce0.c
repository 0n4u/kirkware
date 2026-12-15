/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc40ce0
 * RVA: 0x40CE0
 * Ghidra symbol: FUN_1e5dcc40ce0
 * Signature: undefined FUN_1e5dcc40ce0(void)
 */

void FUN_1e5dcc40ce0(longlong param_1,float *param_2,float *param_3,float *param_4,
                    undefined8 param_5,undefined8 param_6)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 *puVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
  longlong lVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  longlong lVar16;
  longlong *plVar17;
  ulonglong uVar18;
  longlong unaff_GS_OFFSET;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float local_res8 [2];
  float local_198 [2];
  undefined8 local_190;
  float local_188;
  undefined8 local_180;
  float local_178;
  undefined8 local_170;
  float local_168;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_148;
  float local_144;
  float local_140;
  float local_138;
  float local_134;
  float local_130;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  undefined1 local_110 [16];
  float local_100;
  float local_fc;
  float local_f8;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  float local_cc;
  
  if (param_1 != 0) {
    if (DAT_1e5dd43c64a == '\0') {
      DAT_1e5dd43c64a = '\x01';
      DAT_1e5dd43c649 = FUN_1e5dcc3f020(&DAT_1e5dd247ac0,0xd7d8);
    }
    if ((DAT_1e5dd43c649 != '\0') && (DAT_1e5dd76b268 != DAT_1e5dd76b270)) {
      local_198[0] = *param_4 - *param_3;
      local_res8[0] = param_4[1] - param_3[1];
      fVar21 = param_4[2] - param_3[2];
      if (fVar21 < 1.0) {
        fVar21 = 72.0;
      }
      if (local_198[0] < 1.0) {
        local_198[0] = 32.0;
      }
      if (local_res8[0] < 1.0) {
        local_res8[0] = 32.0;
      }
      pfVar12 = local_res8;
      if (local_res8[0] <= local_198[0]) {
        pfVar12 = local_198;
      }
      fVar22 = *pfVar12;
      if (*pfVar12 <= fVar21) {
        fVar22 = fVar21;
      }
      fVar21 = (*param_4 + *param_3) * 0.5 + *param_2;
      fVar22 = fVar22 * 0.92;
      fVar23 = (param_4[1] + param_3[1]) * 0.5 + param_2[1];
      fVar24 = (param_4[2] + param_3[2]) * 0.5 + param_2[2];
      FUN_1e5dcc07870(&local_180);
      local_188 = local_178 - fVar24;
      local_190 = CONCAT44(local_180._4_4_ - fVar23,(float)local_180 - fVar21);
      FUN_1e5dcc3e820(local_110,&local_190);
      uVar18 = (ulonglong)_tls_index;
      lVar6 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar18 * 8);
      uVar4 = *(uint *)(lVar6 + 0x148);
      if ((uVar4 & 1) == 0) {
        *(uint *)(lVar6 + 0x148) = uVar4 | 1;
        FUN_1e5dd09c50c(FUN_1e5dd18a380);
      }
      lVar6 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar18 * 8);
      plVar17 = (longlong *)(lVar6 + 0x130);
      lVar7 = *plVar17;
      lVar16 = *(longlong *)(lVar6 + 0x138);
      if (lVar7 != *(longlong *)(lVar6 + 0x138)) {
        *(longlong *)(lVar6 + 0x138) = lVar7;
        lVar16 = lVar7;
      }
      if ((ulonglong)((*(longlong *)(lVar6 + 0x140) - lVar7 >> 3) * -0x3333333333333333) < 0x400) {
        lVar13 = FUN_1e5dd09bee4();
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        uVar14 = lVar13 + 0x27U & 0xffffffffffffffe0;
        *(longlong *)(uVar14 - 8) = lVar13;
        FUN_1e5dd16b4d0(uVar14,*plVar17,*(longlong *)(lVar6 + 0x138) - *plVar17);
        FUN_1e5dcc48fb0(plVar17,uVar14,(lVar16 - lVar7 >> 3) * -0x3333333333333333,0x400);
      }
      uVar4 = *(uint *)(param_1 + 0x30);
      *(uint *)(param_1 + 0x30) = uVar4 | 5;
      pfVar9 = DAT_1e5dd76b270;
      pfVar12 = DAT_1e5dd76b268;
      local_15c = (float)(byte)param_6 / 255.0;
      local_160 = (float)param_6._1_1_ / 255.0;
      local_198[0] = (float)param_6._2_1_ / 255.0;
      local_res8[0] = (float)param_6._3_1_ / 255.0;
      if (DAT_1e5dd76b268 != DAT_1e5dd76b270) {
        fVar19 = (float)FUN_1e5dd169290();
        fVar20 = (float)FUN_1e5dd166ed0();
        pfVar12 = pfVar12 + 2;
        do {
          local_180 = 0;
          local_178 = 0.0;
          local_170 = 0;
          local_168 = 0.0;
          local_190 = 0;
          local_188 = 0.0;
          local_158 = (fVar22 * pfVar12[-2] * fVar20 - fVar22 * pfVar12[-1] * fVar19) + fVar21;
          local_150 = fVar22 * *pfVar12 + fVar24;
          local_154 = fVar22 * pfVar12[-1] * fVar20 + fVar22 * pfVar12[-2] * fVar19 + fVar23;
          local_148 = (fVar20 * fVar22 * pfVar12[1] - fVar19 * fVar22 * pfVar12[2]) + fVar21;
          local_140 = fVar22 * pfVar12[3] + fVar24;
          local_144 = fVar20 * fVar22 * pfVar12[2] + fVar19 * fVar22 * pfVar12[1] + fVar23;
          local_138 = (fVar20 * fVar22 * pfVar12[4] - fVar19 * fVar22 * pfVar12[5]) + fVar21;
          local_130 = fVar22 * pfVar12[6] + fVar24;
          local_134 = fVar20 * fVar22 * pfVar12[5] + fVar19 * fVar22 * pfVar12[4] + fVar23;
          FUN_1e5dcc07930(&local_158,&local_180,0);
          FUN_1e5dcc07930(&local_148,&local_170);
          FUN_1e5dcc07930(&local_138,&local_190);
          fVar11 = local_168;
          fVar10 = local_188;
          if (((0.001 <= local_178) && (0.001 <= local_168)) && (0.001 <= local_188)) {
            if ((local_190._4_4_ - local_180._4_4_) * ((float)local_170 - (float)local_180) -
                (local_170._4_4_ - local_180._4_4_) * ((float)local_190 - (float)local_180) < 0.0) {
              local_e4 = local_170._4_4_;
              local_e0 = (float)local_190;
              local_ec = local_180._4_4_;
              local_f0 = (float)local_180;
              local_e8 = (float)local_170;
              local_dc = local_190._4_4_;
              uVar14 = (ulonglong)
                       (((((int)((float)*(byte *)((longlong)pfVar12 + 0x43) * local_res8[0]) & 0xffU
                          ) << 8 | (int)((float)*(byte *)((longlong)pfVar12 + 0x42) * local_198[0])
                                   & 0xffU) << 8 |
                        (int)((float)*(byte *)((longlong)pfVar12 + 0x41) * local_160) & 0xffU) << 8
                       | (int)((float)*(byte *)(pfVar12 + 0x10) * local_15c) & 0xffU);
              local_124 = pfVar12[8] * fVar20 + pfVar12[7] * fVar19;
              local_128 = pfVar12[7] * fVar20 - pfVar12[8] * fVar19;
              local_120 = pfVar12[9];
              local_d8 = FUN_1e5dcc40b80(&local_128,local_110,uVar14);
              local_11c = pfVar12[10] * fVar20 - pfVar12[0xb] * fVar19;
              local_114 = pfVar12[0xc];
              local_118 = pfVar12[0xb] * fVar20 + pfVar12[10] * fVar19;
              local_d4 = FUN_1e5dcc40b80(&local_11c,local_110,uVar14 & 0xffffffff);
              local_100 = pfVar12[0xd] * fVar20 - pfVar12[0xe] * fVar19;
              local_f8 = pfVar12[0xf];
              local_fc = pfVar12[0xe] * fVar20 + pfVar12[0xd] * fVar19;
              local_d0 = FUN_1e5dcc40b80(&local_100,local_110);
              local_cc = (fVar11 + local_178 + fVar10) * 0.33333334;
              FUN_1e5dcc44920(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar18 * 8) +
                              0x130,&local_f0);
            }
          }
          pfVar1 = pfVar12 + 0x11;
          pfVar12 = pfVar12 + 0x13;
        } while (pfVar1 != pfVar9);
      }
      lVar6 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar18 * 8);
      lVar7 = *(longlong *)(lVar6 + 0x138);
      lVar6 = *(longlong *)(lVar6 + 0x130);
      FUN_1e5dcc44540(lVar6,lVar7,(lVar7 - lVar6 >> 3) * -0x3333333333333333,local_res8[0]._0_1_);
      uVar2 = **(undefined4 **)(param_1 + 0x38);
      uVar3 = (*(undefined4 **)(param_1 + 0x38))[1];
      lVar6 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar18 * 8);
      puVar8 = *(undefined8 **)(lVar6 + 0x138);
      for (puVar15 = *(undefined8 **)(lVar6 + 0x130); puVar15 != puVar8; puVar15 = puVar15 + 5) {
        FUN_1e5dcdf7890(param_1,3,3);
        **(undefined2 **)(param_1 + 0x50) = *(undefined2 *)(param_1 + 0x34);
        *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 2;
        **(short **)(param_1 + 0x50) = *(short *)(param_1 + 0x34) + 1;
        *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 2;
        **(short **)(param_1 + 0x50) = *(short *)(param_1 + 0x34) + 2;
        *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 2;
        uVar5 = *(undefined4 *)(puVar15 + 3);
        **(undefined8 **)(param_1 + 0x48) = *puVar15;
        lVar6 = *(longlong *)(param_1 + 0x48);
        *(undefined4 *)(lVar6 + 8) = uVar2;
        *(undefined4 *)(lVar6 + 0xc) = uVar3;
        *(undefined4 *)(*(longlong *)(param_1 + 0x48) + 0x10) = uVar5;
        *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x14;
        *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
        uVar5 = *(undefined4 *)((longlong)puVar15 + 0x1c);
        **(undefined8 **)(param_1 + 0x48) = puVar15[1];
        lVar6 = *(longlong *)(param_1 + 0x48);
        *(undefined4 *)(lVar6 + 8) = uVar2;
        *(undefined4 *)(lVar6 + 0xc) = uVar3;
        *(undefined4 *)(*(longlong *)(param_1 + 0x48) + 0x10) = uVar5;
        *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x14;
        *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
        uVar5 = *(undefined4 *)(puVar15 + 4);
        **(undefined8 **)(param_1 + 0x48) = puVar15[2];
        lVar6 = *(longlong *)(param_1 + 0x48);
        *(undefined4 *)(lVar6 + 8) = uVar2;
        *(undefined4 *)(lVar6 + 0xc) = uVar3;
        *(undefined4 *)(*(longlong *)(param_1 + 0x48) + 0x10) = uVar5;
        *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x14;
        *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
      }
      *(uint *)(param_1 + 0x30) = uVar4;
    }
  }
  return;
}

