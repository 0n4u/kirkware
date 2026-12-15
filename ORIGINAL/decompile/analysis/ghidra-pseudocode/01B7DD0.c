/* Ghidra decompilation of payload RVA 0x1B7DD0.
   Recorded boundary 4848 bytes; Ghidra body 4848 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_001b7dd0(undefined8 param_1,longlong param_2,longlong *param_3,longlong *param_4,float *param_5)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  longlong *plVar10;
  undefined1 *puVar11;
  longlong lVar12;
  float *pfVar13;
  longlong lVar14;
  undefined8 *puVar15;
  int *piVar16;
  int *piVar17;
  undefined8 *******pppppppuVar18;
  int iVar19;
  float fVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 uStack_268;
  float fStack_260;
  undefined8 uStack_258;
  float fStack_250;
  undefined1 *puStack_248;
  undefined8 *******pppppppuStack_240;
  undefined8 uStack_238;
  ulonglong uStack_230;
  ulonglong uStack_228;
  undefined1 auStack_220 [16];
  undefined8 uStack_210;
  ulonglong uStack_208;
  undefined8 uStack_200;
  undefined4 uStack_1f8;
  undefined8 uStack_1f0;
  undefined4 uStack_1e8;
  undefined8 uStack_1e0;
  undefined4 uStack_1d8;
  undefined8 uStack_1d0;
  undefined4 uStack_1c8;
  undefined8 *puStack_1c0;
  ulonglong uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined4 uStack_198;
  undefined8 uStack_190;
  undefined4 uStack_188;
  undefined8 uStack_180;
  undefined4 uStack_178;
  undefined8 uStack_170;
  undefined4 uStack_168;
  ulonglong auStack_160 [3];
  ulonglong uStack_148;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_118;
  float fStack_114;
  undefined4 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [192];
  
  iVar19 = 0;
  iVar8 = 0;
  if (param_2 == 0) {
    return &stack0x00000000;
  }
  puStack_1c0 = (undefined8 *)0x0;
  uStack_1b8 = 0;
  auStack_1b0 = ZEXT816(0);
  puStack_1c0 = (undefined8 *)FUN_000108e0(0x20);
  uVar2 = uRam000000000066de58;
  auStack_1b0._8_8_ = uRam0000000000683a08;
  auStack_1b0._0_8_ = _DAT_00683a00;
  *puStack_1c0 = _DAT_0066de50;
  puStack_1c0[1] = uVar2;
  *(undefined4 *)(puStack_1c0 + 2) = _DAT_0066de60;
  *(undefined2 *)((longlong)puStack_1c0 + 0x14) = _DAT_0066de64;
  *(undefined1 *)((longlong)puStack_1c0 + 0x16) = DAT_0066de66;
  *(undefined1 *)((longlong)puStack_1c0 + 0x17) = 0;
  bVar4 = false;
  plVar10 = (longlong *)FUN_00010600(0xb6e200,auStack_220,&puStack_1c0);
  if (*(char *)(*plVar10 + 0x30) == '\0') {
LAB_001b7f6e:
    bVar5 = false;
  }
  else {
    auStack_160[2] = _DAT_00683910;
    uStack_148 = uRam0000000000683918;
    auStack_160[0] = 0x766f665f65676172;
    auStack_160[1] = 0;
    bVar4 = true;
    plVar10 = (longlong *)FUN_0000fc90(0xb6caf0,auStack_220,auStack_160);
    if ((*(float *)(*plVar10 + 0x30) == _DAT_00683650) ||
       (cVar7 = FUN_001b2a60(param_3,param_2), cVar7 != '\0')) goto LAB_001b7f6e;
    bVar5 = true;
  }
  if (bVar4) {
    if (0xf < uStack_148) {
      if ((0xfff < uStack_148 + 1) &&
         (0x1f < (auStack_160[0] - *(longlong *)(auStack_160[0] - 8)) - 8)) {
        FUN_004c2024(0,0,0,0,0);
        goto LAB_001b9049;
      }
      FUN_0049c290();
    }
    auStack_160[2] = _DAT_00683890;
    uStack_148 = uRam0000000000683898;
    auStack_160[0] = auStack_160[0] & 0xffffffffffffff00;
  }
  if (0xf < (ulonglong)auStack_1b0._8_8_) {
    if ((0xfff < auStack_1b0._8_8_ + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_1c0 + (-8 - puStack_1c0[-1])))) {
LAB_001b9049:
      FUN_004c2024(0,0,0,0,0);
LAB_001b905e:
      FUN_004c2024(0,0,0,0,0);
      pcVar3 = (code *)swi(3);
      puVar11 = (undefined1 *)(*pcVar3)();
      return puVar11;
    }
    FUN_0049c290();
  }
  if (bVar5) {
    puVar11 = (undefined1 *)0x0;
  }
  else {
    plVar10 = (longlong *)(**(code **)(*param_3 + 0x28))(param_3);
    puVar11 = (undefined1 *)(**(code **)(*plVar10 + 0x48))(plVar10);
    if ((puVar11 != (undefined1 *)0x0) &&
       (puVar11 = (undefined1 *)(**(code **)(*_DAT_007ea880 + 0xe0))(_DAT_007ea880,puVar11),
       puVar11 != (undefined1 *)0x0)) {
      puStack_248 = puVar11;
      lVar12 = FUN_00006cb0(param_3,0x643880);
      fVar26 = _DAT_006835c4;
      fVar6 = _DAT_00683220;
      if (lVar12 != 0) {
        iVar8 = *(int *)(lVar12 + (longlong)param_3);
      }
      puVar1 = puStack_248 + (longlong)iVar8 * 0xc + (longlong)*(int *)(puStack_248 + 0xb0);
      puVar11 = (undefined1 *)0x0;
      if (puVar1 != (undefined1 *)0x0) {
        bVar4 = false;
        puVar11 = puStack_248;
        iVar8 = iVar19;
        do {
          while( true ) {
            if (*(int *)(puVar1 + 4) <= iVar8) {
              auStack_1b0 = _DAT_00683950;
              puStack_1c0 = _DAT_0066dc90;
              uStack_1b8 = (ulonglong)_DAT_0066dc98;
              plVar10 = (longlong *)FUN_00010600(0xb6e200,auStack_160,&puStack_1c0);
              cVar7 = *(char *)(*plVar10 + 0x30);
              if (0xf < (ulonglong)auStack_1b0._8_8_) {
                if ((0xfff < auStack_1b0._8_8_ + 1) &&
                   (0x1f < (ulonglong)((longlong)puStack_1c0 + (-8 - puStack_1c0[-1])))) {
                  FUN_004c2024(0,0,0,0,0);
                  pcVar3 = (code *)swi(3);
                  puVar11 = (undefined1 *)(*pcVar3)();
                  return puVar11;
                }
                FUN_0049c290();
              }
              if (cVar7 != '\0') {
                for (; iVar19 < *(int *)(puVar1 + 4); iVar19 = iVar19 + 1) {
                  piVar17 = (int *)(puVar1 + (longlong)iVar19 * 0x44 + *(int *)(puVar1 + 8));
                  if ((piVar17 != (int *)0x0) &&
                     (lVar12 = (longlong)*piVar17,
                     puStack_248 + *(int *)(puStack_248 + 0xa0) + lVar12 * 0xd8 != (undefined1 *)0x0
                     )) {
                    fVar25 = ((float)piVar17[5] + (float)piVar17[2]) * fVar6;
                    fVar27 = ((float)piVar17[6] + (float)piVar17[3]) * fVar6;
                    fVar26 = ((float)piVar17[7] + (float)piVar17[4]) * fVar6;
                    fVar29 = fVar27 * *(float *)(param_2 + 0x28 + lVar12 * 0x30) +
                             fVar25 * *(float *)(param_2 + 0x24 + lVar12 * 0x30) +
                             fVar26 * *(float *)(param_2 + 0x2c + lVar12 * 0x30) +
                             *(float *)(param_2 + 0x30 + lVar12 * 0x30);
                    fVar28 = fVar27 * *(float *)(param_2 + 0x38 + lVar12 * 0x30) +
                             fVar25 * *(float *)(param_2 + 0x34 + lVar12 * 0x30) +
                             fVar26 * *(float *)(param_2 + 0x3c + lVar12 * 0x30) +
                             *(float *)(param_2 + 0x40 + lVar12 * 0x30);
                    fVar26 = fVar27 * *(float *)(param_2 + 0x48 + lVar12 * 0x30) +
                             fVar25 * *(float *)(param_2 + 0x44 + lVar12 * 0x30) +
                             fVar26 * *(float *)(param_2 + 0x4c + lVar12 * 0x30) +
                             *(float *)(param_2 + 0x50 + lVar12 * 0x30);
                    if ((fVar29 != 0.0) || ((fVar28 != 0.0 || (fVar26 != 0.0)))) {
                      bVar4 = true;
                      pfVar13 = (float *)(**(code **)(*param_4 + 0x48))(param_4);
                      lVar12 = FUN_00006cb0(param_4,0x643868);
                      if (lVar12 == 0) {
                        auVar23 = ZEXT816(0);
                        fStack_260 = 0.0;
                        fVar25 = 0.0;
                      }
                      else {
                        uVar2 = *(undefined8 *)(lVar12 + (longlong)param_4);
                        fVar25 = (float)uVar2;
                        fStack_260 = *(float *)(lVar12 + 8 + (longlong)param_4);
                        auVar23._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
                        auVar23._0_4_ = auVar23._4_4_;
                        auVar23._8_4_ = auVar23._4_4_;
                        auVar23._12_4_ = auVar23._4_4_;
                        auStack_220._0_8_ = uVar2;
                      }
                      uStack_258 = CONCAT44(fVar28,fVar29);
                      auVar24._4_12_ = auVar23._4_12_;
                      auVar24._0_4_ = auVar23._0_4_ + pfVar13[1];
                      uStack_268 = CONCAT44(auVar24._0_4_,fVar25 + *pfVar13);
                      fStack_260 = fStack_260 + pfVar13[2];
                      fStack_250 = fVar26;
                      cVar7 = FUN_001b7560(auVar24._0_8_,param_4,param_3,&uStack_268,&uStack_258,1);
                      if (cVar7 != '\0') {
                        *param_5 = fVar29;
                        param_5[1] = fVar28;
                        param_5[2] = fVar26;
                        return (undefined1 *)0x1;
                      }
                    }
                  }
                }
              }
              if (!bVar4) {
                puVar15 = (undefined8 *)(**(code **)(*param_3 + 0x48))(param_3);
                uStack_258 = *puVar15;
                fVar26 = *(float *)(puVar15 + 1);
                lVar12 = FUN_00006cb0(param_3,0x643848);
                if (lVar12 == 0) {
                  fVar28 = 0.0;
                  fVar25 = 0.0;
                  fVar27 = 0.0;
                }
                else {
                  uStack_268 = *(undefined8 *)(lVar12 + (longlong)param_3);
                  fVar25 = *(float *)(lVar12 + 8 + (longlong)param_3);
                  fVar28 = (float)((ulonglong)uStack_268 >> 0x20);
                  fVar27 = (float)uStack_268;
                }
                lVar12 = FUN_00006cb0(param_3,0x643858);
                if (lVar12 == 0) {
                  fVar20 = 0.0;
                  fVar29 = 0.0;
                  fVar30 = 0.0;
                }
                else {
                  uStack_268 = *(undefined8 *)(lVar12 + (longlong)param_3);
                  fVar29 = *(float *)(lVar12 + 8 + (longlong)param_3);
                  fVar20 = (float)((ulonglong)uStack_268 >> 0x20);
                  fVar30 = (float)uStack_268;
                }
                fVar30 = (fVar30 + fVar27) * fVar6 + (float)uStack_258;
                fVar27 = (fVar20 + fVar28) * fVar6 + uStack_258._4_4_;
                fVar26 = (fVar29 + fVar25) * fVar6 + fVar26;
                puVar15 = (undefined8 *)FUN_00007470(param_4,auStack_220);
                uStack_258 = CONCAT44(fVar27,fVar30);
                uStack_268 = *puVar15;
                fStack_260 = *(float *)(puVar15 + 1);
                fStack_250 = fVar26;
                cVar7 = FUN_001b7560(uStack_268,param_4,param_3,&uStack_268,&uStack_258,1);
                if (cVar7 != '\0') {
                  *param_5 = fVar30;
                  param_5[1] = fVar27;
                  param_5[2] = fVar26;
                  return (undefined1 *)0x1;
                }
              }
              return (undefined1 *)0x0;
            }
            piVar17 = (int *)(puVar1 + (longlong)*(int *)(puVar1 + 8) + (longlong)iVar8 * 0x44);
            if ((piVar17 != (int *)0x0) &&
               (piVar16 = (int *)(puVar11 +
                                 (longlong)*(int *)(puVar11 + 0xa0) + (longlong)*piVar17 * 0xd8),
               piVar16 != (int *)0x0)) break;
LAB_001b8bf8:
            iVar8 = iVar8 + 1;
          }
          pppppppuStack_240 = (undefined8 *******)0x0;
          uStack_238 = 0;
          uStack_230 = 0;
          uStack_228 = 0;
          lVar12 = -1;
          do {
            lVar12 = lVar12 + 1;
          } while (*(char *)((longlong)piVar16 + lVar12 + *piVar16) != '\0');
          FUN_0000ca90(&pppppppuStack_240);
          if (uStack_230 != 0) {
            lVar12 = (longlong)*piVar17;
            fVar27 = ((float)piVar17[5] + (float)piVar17[2]) * fVar6;
            fVar28 = ((float)piVar17[6] + (float)piVar17[3]) * fVar6;
            fVar25 = ((float)piVar17[7] + (float)piVar17[4]) * fVar6;
            fVar30 = fVar28 * *(float *)(param_2 + 0x28 + lVar12 * 0x30) +
                     fVar27 * *(float *)(param_2 + 0x24 + lVar12 * 0x30) +
                     fVar25 * *(float *)(param_2 + 0x2c + lVar12 * 0x30) +
                     *(float *)(param_2 + 0x30 + lVar12 * 0x30);
            fVar29 = fVar28 * *(float *)(param_2 + 0x38 + lVar12 * 0x30) +
                     fVar27 * *(float *)(param_2 + 0x34 + lVar12 * 0x30) +
                     fVar25 * *(float *)(param_2 + 0x3c + lVar12 * 0x30) +
                     *(float *)(param_2 + 0x40 + lVar12 * 0x30);
            fVar25 = fVar28 * *(float *)(param_2 + 0x48 + lVar12 * 0x30) +
                     fVar27 * *(float *)(param_2 + 0x44 + lVar12 * 0x30) +
                     fVar25 * *(float *)(param_2 + 0x4c + lVar12 * 0x30) +
                     *(float *)(param_2 + 0x50 + lVar12 * 0x30);
            if (((fVar30 != 0.0) || (fVar29 != 0.0)) || (fVar25 != 0.0)) {
              bVar4 = true;
              pfVar13 = (float *)(**(code **)(*param_4 + 0x48))(param_4);
              lVar12 = FUN_00006cb0(param_4,0x643868);
              if (lVar12 == 0) {
                auVar21 = ZEXT816(0);
                fStack_120 = 0.0;
                fStack_128 = 0.0;
              }
              else {
                uVar2 = *(undefined8 *)(lVar12 + (longlong)param_4);
                fStack_128 = (float)uVar2;
                fStack_120 = *(float *)(lVar12 + 8 + (longlong)param_4);
                auVar21._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
                auVar21._0_4_ = auVar21._4_4_;
                auVar21._8_4_ = auVar21._4_4_;
                auVar21._12_4_ = auVar21._4_4_;
                auStack_220._0_8_ = uVar2;
              }
              fStack_128 = fStack_128 + *pfVar13;
              auVar22._4_12_ = auVar21._4_12_;
              auVar22._0_4_ = auVar21._0_4_ + pfVar13[1];
              fStack_120 = fStack_120 + pfVar13[2];
              fStack_138 = fVar30;
              fStack_134 = fVar29;
              fStack_130 = fVar25;
              fStack_124 = auVar22._0_4_;
              cVar7 = FUN_001b7560(auVar22._0_8_,param_4,param_3,&fStack_128,&fStack_138,1);
              if (cVar7 != '\0') {
                uStack_210 = _DAT_00683960;
                uStack_208 = uRam0000000000683968;
                auStack_220._8_4_ = _DAT_0066dc70;
                auStack_220._0_8_ = _DAT_0066dc68;
                auStack_220[0xc] = DAT_0066dc74;
                auStack_220._13_3_ = 0;
                plVar10 = (longlong *)FUN_00010150(0xb6ca70,auStack_108,auStack_220);
                iVar9 = *(int *)(*plVar10 + 0x30);
                if (0xf < uStack_208) {
                  if ((0xfff < uStack_208 + 1) &&
                     (0x1f < (auStack_220._0_8_ - *(longlong *)(auStack_220._0_8_ + -8)) - 8U))
                  goto LAB_001b905e;
                  FUN_0049c290();
                }
                if (iVar9 == 3) {
                  iVar9 = FUN_004c241c();
                  iVar9 = iVar9 + (iVar9 / 3 + (iVar9 >> 0x1f) +
                                  (int)(((longlong)iVar9 / 3 + ((longlong)iVar9 >> 0x3f) &
                                        0xffffffffU) >> 0x1f)) * -3;
                }
                if (iVar9 == 0) {
                  pppppppuVar18 = &pppppppuStack_240;
                  if (0xf < uStack_228) {
                    pppppppuVar18 = pppppppuStack_240;
                  }
                  if (((uStack_230 < 4) ||
                      (lVar12 = uStack_230 + (longlong)pppppppuVar18,
                      lVar14 = FUN_0049fbb0(pppppppuVar18,lVar12,0x6438a4), lVar14 == lVar12)) ||
                     (lVar14 - (longlong)pppppppuVar18 == -1)) {
                    pppppppuVar18 = &pppppppuStack_240;
                    if (0xf < uStack_228) {
                      pppppppuVar18 = pppppppuStack_240;
                    }
                    if (((uStack_230 < 4) ||
                        (lVar12 = uStack_230 + (longlong)pppppppuVar18,
                        lVar14 = FUN_0049fbb0(pppppppuVar18,lVar12,0x6438ac), lVar14 == lVar12)) ||
                       (lVar14 - (longlong)pppppppuVar18 == -1)) goto LAB_001b8bb7;
                  }
                  fStack_250 = 0.0;
                  if ((fVar30 - _DAT_007d4a44) * (fVar30 - _DAT_007d4a44) +
                      (fVar29 - _DAT_007d4a48) * (fVar29 - _DAT_007d4a48) < 0.0) {
                    FUN_005695e0();
                  }
                  fVar27 = (float)FUN_00566610();
                  uStack_258 = CONCAT44(uStack_258._4_4_,fVar27 * fVar26);
                  fVar27 = (float)FUN_00566610();
                  uStack_258 = CONCAT44(fVar27 * fVar26,(float)uStack_258);
                  fVar20 = (float)FUN_000063d0(&DAT_007d4a74,&uStack_258);
                  uStack_210 = _DAT_00683910;
                  uStack_208 = uRam0000000000683918;
                  auStack_220._0_9_ = ZEXT89(0x766f665f65676172);
                  auStack_220._9_7_ = 0;
                  plVar10 = (longlong *)FUN_0000fc90(0xb6caf0,auStack_160,auStack_220);
                  fVar28 = *(float *)(*plVar10 + 0x30);
                  fVar27 = *(float *)(*plVar10 + 0x30);
                  if (0xf < uStack_208) {
                    if ((0xfff < uStack_208 + 1) &&
                       (0x1f < (auStack_220._0_8_ - *(longlong *)(auStack_220._0_8_ + -8)) - 8U)) {
                      FUN_004c2024(0,0,0,0,0);
                      goto LAB_001b909d;
                    }
                    FUN_0049c290();
                  }
                  if (fVar20 < fVar27 || fVar20 == fVar28) {
                    *(ulonglong *)param_5 = CONCAT44(fVar29,fVar30);
                    param_5[2] = fVar25;
                    if (0xf < uStack_228) {
                      FUN_00011830(&pppppppuStack_240,pppppppuStack_240);
                    }
                    return (undefined1 *)0x1;
                  }
                }
                else if (iVar9 == 1) {
                  pppppppuVar18 = &pppppppuStack_240;
                  if (0xf < uStack_228) {
                    pppppppuVar18 = pppppppuStack_240;
                  }
                  if (((4 < uStack_230) &&
                      (lVar12 = uStack_230 + (longlong)pppppppuVar18,
                      lVar14 = FUN_0049fbb0(pppppppuVar18,lVar12,0x6438b4), lVar14 != lVar12)) &&
                     (lVar14 - (longlong)pppppppuVar18 != -1)) {
                    fStack_260 = 0.0;
                    if ((fVar30 - _DAT_007d4a44) * (fVar30 - _DAT_007d4a44) +
                        (fVar29 - _DAT_007d4a48) * (fVar29 - _DAT_007d4a48) < 0.0) {
                      FUN_005695e0();
                    }
                    fVar27 = (float)FUN_00566610();
                    uStack_268 = CONCAT44(uStack_268._4_4_,fVar27 * fVar26);
                    fVar27 = (float)FUN_00566610();
                    uStack_268 = CONCAT44(fVar27 * fVar26,(float)uStack_268);
                    uStack_1d0 = 0;
                    uStack_1c8 = 0;
                    uStack_1e0 = 0;
                    uStack_1d8 = 0;
                    uStack_170 = 0;
                    uStack_168 = 0;
                    uStack_180 = 0;
                    uStack_178 = 0;
                    FUN_00006020(&DAT_007d4a74,&uStack_1e0,&uStack_170,&uStack_180);
                    FUN_00006020(&uStack_268,&uStack_1d0,&uStack_170);
                    fVar20 = (float)FUN_00566180();
                    uStack_210 = _DAT_00683910;
                    uStack_208 = uRam0000000000683918;
                    auStack_220._0_9_ = ZEXT89(0x766f665f65676172);
                    auStack_220._9_7_ = 0;
                    plVar10 = (longlong *)FUN_0000fc90(0xb6caf0,&puStack_1c0,auStack_220);
                    fVar27 = *(float *)(*plVar10 + 0x30);
                    fVar28 = *(float *)(*plVar10 + 0x30);
                    FUN_00010ce0(auStack_220);
                    if (fVar20 * fVar26 < fVar28 || fVar20 * fVar26 == fVar27) {
                      *(ulonglong *)param_5 = CONCAT44(fVar29,fVar30);
                      param_5[2] = fVar25;
                      if (0xf < uStack_228) {
                        FUN_00011830(&pppppppuStack_240,pppppppuStack_240);
                      }
                      return (undefined1 *)0x1;
                    }
                  }
                }
                else if (iVar9 == 2) {
                  pppppppuVar18 = &pppppppuStack_240;
                  if (0xf < uStack_228) {
                    pppppppuVar18 = pppppppuStack_240;
                  }
                  if (((5 < uStack_230) &&
                      (lVar12 = uStack_230 + (longlong)pppppppuVar18,
                      lVar14 = FUN_0049fbb0(pppppppuVar18,lVar12,0x6438bc), lVar14 != lVar12)) &&
                     (lVar14 - (longlong)pppppppuVar18 != -1)) {
                    uStack_110 = 0;
                    if ((fVar30 - _DAT_007d4a44) * (fVar30 - _DAT_007d4a44) +
                        (fVar29 - _DAT_007d4a48) * (fVar29 - _DAT_007d4a48) < 0.0) {
                      FUN_005695e0();
                    }
                    fStack_118 = (float)FUN_00566610();
                    fStack_118 = fStack_118 * fVar26;
                    fStack_114 = (float)FUN_00566610();
                    fStack_114 = fStack_114 * fVar26;
                    uStack_1f0 = 0;
                    uStack_1e8 = 0;
                    uStack_200 = 0;
                    uStack_1f8 = 0;
                    uStack_190 = 0;
                    uStack_188 = 0;
                    uStack_1a0 = 0;
                    uStack_198 = 0;
                    FUN_00006020(&DAT_007d4a74,&uStack_200,&uStack_190,&uStack_1a0);
                    FUN_00006020(&fStack_118,&uStack_1f0,&uStack_190);
                    fVar20 = (float)FUN_00566180();
                    uStack_210 = _DAT_00683910;
                    uStack_208 = uRam0000000000683918;
                    auStack_220._0_9_ = ZEXT89(0x766f665f65676172);
                    auStack_220._9_7_ = 0;
                    plVar10 = (longlong *)FUN_0000fc90(0xb6caf0,auStack_f8,auStack_220);
                    fVar27 = *(float *)(*plVar10 + 0x30);
                    fVar28 = *(float *)(*plVar10 + 0x30);
                    if (0xf < uStack_208) {
                      if ((0xfff < uStack_208 + 1) &&
                         (0x1f < (auStack_220._0_8_ - *(longlong *)(auStack_220._0_8_ + -8)) - 8U))
                      {
                        FUN_004c2024(0,0,0,0,0);
                        pcVar3 = (code *)swi(3);
                        puVar11 = (undefined1 *)(*pcVar3)();
                        return puVar11;
                      }
                      FUN_0049c290();
                    }
                    if (fVar20 * fVar26 < fVar28 || fVar20 * fVar26 == fVar27) {
                      *(ulonglong *)param_5 = CONCAT44(fVar29,fVar30);
                      param_5[2] = fVar25;
                      if (0xf < uStack_228) {
                        FUN_00011830(&pppppppuStack_240,pppppppuStack_240);
                      }
                      return (undefined1 *)0x1;
                    }
                  }
                }
              }
LAB_001b8bb7:
              puVar11 = puStack_248;
              if (0xf < uStack_228) {
                if ((0xfff < uStack_228 + 1) &&
                   (0x1f < (ulonglong)
                           ((longlong)pppppppuStack_240 + (-8 - (longlong)pppppppuStack_240[-1]))))
                goto LAB_001b909d;
                FUN_0049c290();
                puVar11 = puStack_248;
              }
              goto LAB_001b8bf8;
            }
          }
          puVar11 = puStack_248;
          if (uStack_228 < 0x10) goto LAB_001b8bf8;
          if ((0xfff < uStack_228 + 1) &&
             (0x1f < (ulonglong)
                     ((longlong)pppppppuStack_240 + (-8 - (longlong)pppppppuStack_240[-1])))) {
LAB_001b909d:
            FUN_004c2024(0,0,0,0,0);
            pcVar3 = (code *)swi(3);
            puVar11 = (undefined1 *)(*pcVar3)();
            return puVar11;
          }
          FUN_0049c290();
          iVar8 = iVar8 + 1;
          puVar11 = puStack_248;
        } while( true );
      }
    }
  }
  return puVar11;
}

