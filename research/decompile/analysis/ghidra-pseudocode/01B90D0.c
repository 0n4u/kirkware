/* Ghidra decompilation of payload RVA 0x1B90D0.
   Recorded boundary 4725 bytes; Ghidra body 4725 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001b90d0(ulonglong param_1,longlong *param_2,longlong *param_3,undefined8 *param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  code *pcVar3;
  bool bVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  char cVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  float *pfVar13;
  undefined8 uVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  undefined8 *******pppppppuVar18;
  longlong lVar19;
  longlong lVar20;
  uint uVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float fVar26;
  float fVar27;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  undefined4 unaff_XMM7_Da;
  float fVar28;
  undefined4 unaff_XMM7_Db;
  undefined4 unaff_XMM7_Dc;
  undefined4 unaff_XMM7_Dd;
  undefined4 unaff_XMM8_Da;
  float fVar29;
  undefined4 unaff_XMM8_Db;
  undefined4 unaff_XMM8_Dc;
  undefined4 unaff_XMM8_Dd;
  undefined4 unaff_XMM9_Da;
  undefined4 unaff_XMM9_Db;
  undefined4 unaff_XMM9_Dc;
  undefined4 unaff_XMM9_Dd;
  undefined4 unaff_XMM10_Da;
  undefined4 unaff_XMM10_Db;
  undefined4 unaff_XMM10_Dc;
  undefined4 unaff_XMM10_Dd;
  undefined4 unaff_XMM11_Da;
  float fVar30;
  float fVar31;
  undefined4 unaff_XMM11_Db;
  undefined4 unaff_XMM11_Dc;
  undefined4 unaff_XMM11_Dd;
  undefined4 unaff_XMM12_Da;
  float fVar32;
  undefined4 unaff_XMM12_Db;
  undefined4 unaff_XMM12_Dc;
  undefined4 unaff_XMM12_Dd;
  undefined4 unaff_XMM13_Da;
  undefined4 unaff_XMM13_Db;
  undefined4 unaff_XMM13_Dc;
  undefined4 unaff_XMM13_Dd;
  undefined4 unaff_XMM14_Da;
  undefined4 unaff_XMM14_Db;
  undefined4 unaff_XMM14_Dc;
  undefined4 unaff_XMM14_Dd;
  undefined8 unaff_XMM15_Qa;
  undefined8 unaff_XMM15_Qb;
  undefined8 uStackX_8;
  float afStackX_10 [2];
  undefined8 uStackX_20;
  ulonglong uStack_3190;
  undefined8 *******pppppppuStack_3188;
  undefined8 uStack_3180;
  ulonglong uStack_3178;
  ulonglong uStack_3170;
  undefined8 uStack_3168;
  float fStack_3160;
  undefined8 uStack_3158;
  undefined8 uStack_3148;
  float fStack_3140;
  ulonglong auStack_3138 [3];
  ulonglong uStack_3120;
  float fStack_3118;
  float fStack_3114;
  float fStack_3110;
  float fStack_3108;
  float fStack_3104;
  float fStack_3100;
  undefined1 auStack_30f8 [16];
  undefined1 auStack_30e8 [16];
  float afStack_30d8 [3110];
  undefined8 uStack_40;
  
  uStack_40 = 0x1b90fc;
  uStackX_8 = param_1;
  uStackX_20 = param_4;
  lVar8 = FUN_0049cc80();
  lVar8 = -lVar8;
  *(undefined4 *)(&stack0x00003198 + lVar8) = unaff_XMM6_Da;
  *(undefined4 *)(&stack0x0000319c + lVar8) = unaff_XMM6_Db;
  *(undefined4 *)(&stack0x000031a0 + lVar8) = unaff_XMM6_Dc;
  *(undefined4 *)(&stack0x000031a4 + lVar8) = unaff_XMM6_Dd;
  *(undefined4 *)(&stack0x00003188 + lVar8) = unaff_XMM7_Da;
  *(undefined4 *)(&stack0x0000318c + lVar8) = unaff_XMM7_Db;
  *(undefined4 *)(&stack0x00003190 + lVar8) = unaff_XMM7_Dc;
  *(undefined4 *)(&stack0x00003194 + lVar8) = unaff_XMM7_Dd;
  *(undefined4 *)(&stack0x00003178 + lVar8) = unaff_XMM8_Da;
  *(undefined4 *)(&stack0x0000317c + lVar8) = unaff_XMM8_Db;
  *(undefined4 *)(&stack0x00003180 + lVar8) = unaff_XMM8_Dc;
  *(undefined4 *)(&stack0x00003184 + lVar8) = unaff_XMM8_Dd;
  *(undefined4 *)(&stack0x00003168 + lVar8) = unaff_XMM9_Da;
  *(undefined4 *)(&stack0x0000316c + lVar8) = unaff_XMM9_Db;
  *(undefined4 *)(&stack0x00003170 + lVar8) = unaff_XMM9_Dc;
  *(undefined4 *)(&stack0x00003174 + lVar8) = unaff_XMM9_Dd;
  *(undefined4 *)(&stack0x00003158 + lVar8) = unaff_XMM10_Da;
  *(undefined4 *)(&stack0x0000315c + lVar8) = unaff_XMM10_Db;
  *(undefined4 *)(&stack0x00003160 + lVar8) = unaff_XMM10_Dc;
  *(undefined4 *)(&stack0x00003164 + lVar8) = unaff_XMM10_Dd;
  *(undefined4 *)(&stack0x00003148 + lVar8) = unaff_XMM11_Da;
  *(undefined4 *)(&stack0x0000314c + lVar8) = unaff_XMM11_Db;
  *(undefined4 *)(&stack0x00003150 + lVar8) = unaff_XMM11_Dc;
  *(undefined4 *)(&stack0x00003154 + lVar8) = unaff_XMM11_Dd;
  *(undefined4 *)(&stack0x00003138 + lVar8) = unaff_XMM12_Da;
  *(undefined4 *)(&stack0x0000313c + lVar8) = unaff_XMM12_Db;
  *(undefined4 *)(&stack0x00003140 + lVar8) = unaff_XMM12_Dc;
  *(undefined4 *)(&stack0x00003144 + lVar8) = unaff_XMM12_Dd;
  *(undefined4 *)(&stack0x00003128 + lVar8) = unaff_XMM13_Da;
  *(undefined4 *)(&stack0x0000312c + lVar8) = unaff_XMM13_Db;
  *(undefined4 *)(&stack0x00003130 + lVar8) = unaff_XMM13_Dc;
  *(undefined4 *)(&stack0x00003134 + lVar8) = unaff_XMM13_Dd;
  *(undefined4 *)(&stack0x00003118 + lVar8) = unaff_XMM14_Da;
  *(undefined4 *)(&stack0x0000311c + lVar8) = unaff_XMM14_Db;
  *(undefined4 *)(&stack0x00003120 + lVar8) = unaff_XMM14_Dc;
  *(undefined4 *)(&stack0x00003124 + lVar8) = unaff_XMM14_Dd;
  *(undefined8 *)(&stack0x00003108 + lVar8) = unaff_XMM15_Qa;
  *(undefined8 *)(&stack0x00003110 + lVar8) = unaff_XMM15_Qb;
  uVar12 = 0;
  afStackX_10[0] = 0.0;
  pcVar3 = *(code **)(*param_2 + 0x28);
  *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b9172;
  plVar9 = (longlong *)(*pcVar3)(param_2);
  pcVar3 = *(code **)(*plVar9 + 0x48);
  *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b917f;
  lVar10 = (*pcVar3)(plVar9);
  if (lVar10 == 0) {
    return 0;
  }
  pcVar3 = *(code **)(*_DAT_007ea880 + 0xe0);
  *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b919f;
  lVar10 = (*pcVar3)(_DAT_007ea880,lVar10);
  *(longlong *)((longlong)afStackX_10 + lVar8 + -8) = lVar10;
  if (lVar10 == 0) {
    return 0;
  }
  *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b91b8;
  FUN_00007500(param_2);
  *(undefined8 *)(&stack0xffffffffffffffe8 + lVar8) = *(undefined8 *)(_DAT_007ea8b8 + 0x10);
  *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b91dc;
  cVar7 = FUN_00007160(param_2,afStack_30d8);
  if (cVar7 == '\0') {
    return 0;
  }
  *(undefined8 *)(&stack0x00000038 + lVar8) = 0;
  *(undefined8 *)(&stack0x00000040 + lVar8) = 0;
  *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b91fe;
  puVar11 = (undefined8 *)FUN_000108e0(0x20);
  uVar5 = uRam0000000000683a08;
  uVar14 = uRam000000000066de58;
  *(undefined8 **)(&stack0x00000038 + lVar8) = puVar11;
  *puVar11 = _DAT_0066de50;
  puVar11[1] = uVar14;
  *(undefined4 *)(puVar11 + 2) = _DAT_0066de60;
  *(undefined2 *)((longlong)puVar11 + 0x14) = _DAT_0066de64;
  *(undefined1 *)((longlong)puVar11 + 0x16) = DAT_0066de66;
  *(undefined1 *)((longlong)puVar11 + 0x17) = 0;
  uVar21 = 1;
  afStackX_10[0] = 1.4013e-45;
  *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b9262;
  plVar9 = (longlong *)FUN_00010600(0xb6e200,&stack0x00000018 + lVar8,&stack0x00000038 + lVar8);
  if (*(char *)(*plVar9 + 0x30) == '\0') {
LAB_001b92d8:
    bVar4 = false;
  }
  else {
    auStack_3138[2] = _DAT_00683910;
    uStack_3120 = uRam0000000000683918;
    auStack_3138[0] = 0x766f665f65676172;
    auStack_3138[1] = 0;
    uVar21 = 3;
    afStackX_10[0] = 4.2039e-45;
    *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b92b3;
    plVar9 = (longlong *)FUN_0000fc90(0xb6caf0,&stack0x00000018 + lVar8,auStack_3138);
    if (*(float *)(*plVar9 + 0x30) == _DAT_00683650) goto LAB_001b92d8;
    *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b92d0;
    cVar7 = FUN_001b2a60(param_2,0);
    if (cVar7 != '\0') goto LAB_001b92d8;
    bVar4 = true;
  }
  if ((uVar21 & 2) == 0) {
LAB_001b9330:
    if (((uVar21 & 1) != 0) && (uVar21 = uVar21 & 0xfffffffe, 0xf < uVar5)) {
      if ((0xfff < uVar5 + 1) &&
         (0x1f < (*(longlong *)(&stack0x00000038 + lVar8) -
                 *(longlong *)(*(longlong *)(&stack0x00000038 + lVar8) + -8)) - 8U))
      goto LAB_001ba2bb;
      *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b9376;
      FUN_0049c290();
    }
    if (bVar4) {
      return 0;
    }
    *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b938d;
    uVar12 = FUN_00006cb0(param_2,0x643880);
    uVar6 = uRam0000000000683968;
    uVar14 = _DAT_00683960;
    fVar23 = _DAT_006835c4;
    if (uVar12 != 0) {
      uVar12 = (ulonglong)*(uint *)(uVar12 + (longlong)param_2);
    }
    lVar1 = lVar10 + (longlong)(int)uVar12 * 0xc + (longlong)*(int *)(lVar10 + 0xb0);
    if (lVar1 == 0) {
      return 0;
    }
    uStackX_8 = uStackX_8 & 0xffffffffffffff00;
    afStackX_10[0] = 0.0;
    fVar32 = 0.0;
    fVar26 = _DAT_00683220;
    if (0 < *(int *)(lVar1 + 4)) {
      uStack_3158 = 0;
      do {
        fVar27 = afStackX_10[0];
        piVar16 = (int *)(uStack_3158 + (longlong)*(int *)(lVar1 + 8) + lVar1);
        if ((piVar16 != (int *)0x0) &&
           (piVar15 = (int *)(lVar10 + (longlong)*(int *)(lVar10 + 0xa0) + (longlong)*piVar16 * 0xd8
                             ), piVar15 != (int *)0x0)) {
          pppppppuStack_3188 = (undefined8 *******)0x0;
          uStack_3180 = 0;
          uStack_3178 = 0;
          uStack_3170 = 0;
          lVar19 = -1;
          do {
            lVar19 = lVar19 + 1;
          } while (*(char *)((longlong)piVar15 + lVar19 + *piVar15) != '\0');
          *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b9465;
          FUN_0000ca90(&pppppppuStack_3188);
          if (uStack_3178 != 0) {
            lVar19 = (longlong)*piVar16;
            fVar29 = ((float)piVar16[5] + (float)piVar16[2]) * fVar26;
            fVar31 = ((float)piVar16[6] + (float)piVar16[3]) * fVar26;
            fVar28 = ((float)piVar16[7] + (float)piVar16[4]) * fVar26;
            fVar30 = fVar31 * afStack_30d8[lVar19 * 0xc + 1] + fVar29 * afStack_30d8[lVar19 * 0xc] +
                     fVar28 * afStack_30d8[lVar19 * 0xc + 2] + afStack_30d8[lVar19 * 0xc + 3];
            fVar22 = fVar31 * afStack_30d8[lVar19 * 0xc + 5] +
                     fVar29 * afStack_30d8[lVar19 * 0xc + 4] +
                     fVar28 * afStack_30d8[lVar19 * 0xc + 6] + afStack_30d8[lVar19 * 0xc + 7];
            fVar28 = fVar31 * afStack_30d8[lVar19 * 0xc + 9] +
                     fVar29 * afStack_30d8[lVar19 * 0xc + 8] +
                     fVar28 * afStack_30d8[lVar19 * 0xc + 10] + afStack_30d8[lVar19 * 0xc + 0xb];
            if (((fVar30 != 0.0) || (fVar22 != 0.0)) || (fVar28 != 0.0)) {
              pcVar3 = *(code **)(*param_3 + 0x48);
              *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b9590;
              pfVar13 = (float *)(*pcVar3)(param_3);
              *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b95a2;
              lVar10 = FUN_00006cb0(param_3,0x643868);
              if (lVar10 == 0) {
                auVar24 = ZEXT816(0);
                fStack_3100 = 0.0;
                fStack_3108 = 0.0;
              }
              else {
                uVar2 = *(undefined8 *)(lVar10 + (longlong)param_3);
                fStack_3108 = (float)uVar2;
                fStack_3100 = *(float *)(lVar10 + 8 + (longlong)param_3);
                auVar24._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
                auVar24._0_4_ = auVar24._4_4_;
                auVar24._8_4_ = auVar24._4_4_;
                auVar24._12_4_ = auVar24._4_4_;
                *(undefined8 *)(&stack0x00000018 + lVar8) = uVar2;
              }
              fStack_3108 = fStack_3108 + *pfVar13;
              auVar25._4_12_ = auVar24._4_12_;
              auVar25._0_4_ = auVar24._0_4_ + pfVar13[1];
              fStack_3100 = fStack_3100 + pfVar13[2];
              (&stack0xfffffffffffffff0)[lVar8] = 0;
              *(float **)(&stack0xffffffffffffffe8 + lVar8) = &fStack_3118;
              *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b961b;
              fStack_3118 = fVar30;
              fStack_3114 = fVar22;
              fStack_3110 = fVar28;
              fStack_3104 = auVar25._0_4_;
              cVar7 = FUN_001b7560(auVar25._0_8_,param_3,param_2,&fStack_3108);
              *(undefined8 *)(&stack0x00000018 + lVar8) = 0;
              *(undefined8 *)((longlong)&uStackX_20 + lVar8) = 0;
              *(undefined8 *)(&stack0x00000028 + lVar8) = uVar14;
              *(undefined8 *)(&stack0x00000030 + lVar8) = uVar6;
              *(undefined8 *)(&stack0x00000018 + lVar8) = _DAT_0066dc68;
              *(undefined4 *)((longlong)&uStackX_20 + lVar8) = _DAT_0066dc70;
              *(undefined1 *)((longlong)&uStackX_20 + lVar8 + 4) = DAT_0066dc74;
              *(undefined1 *)((longlong)&uStackX_20 + lVar8 + 5) = 0;
              *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b966a;
              plVar9 = (longlong *)FUN_00010150(0xb6ca70,auStack_30f8,&stack0x00000018 + lVar8);
              iVar17 = *(int *)(*plVar9 + 0x30);
              if (0xf < *(ulonglong *)(&stack0x00000030 + lVar8)) {
                if ((0xfff < *(ulonglong *)(&stack0x00000030 + lVar8) + 1) &&
                   (0x1f < (*(longlong *)(&stack0x00000018 + lVar8) -
                           *(longlong *)(*(longlong *)(&stack0x00000018 + lVar8) + -8)) - 8U))
                goto LAB_001ba2e9;
                *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b96ad;
                FUN_0049c290();
              }
              if (iVar17 == 3) {
                *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b96b7;
                iVar17 = FUN_004c241c();
                iVar17 = iVar17 + (iVar17 / 3 + (iVar17 >> 0x1f) +
                                  (int)(((longlong)iVar17 / 3 + ((longlong)iVar17 >> 0x3f) &
                                        0xffffffffU) >> 0x1f)) * -3;
              }
              if (iVar17 == 0) {
                pppppppuVar18 = &pppppppuStack_3188;
                if (0xf < uStack_3170) {
                  pppppppuVar18 = pppppppuStack_3188;
                }
                if (uStack_3178 < 4) {
LAB_001b99b9:
                  pppppppuVar18 = &pppppppuStack_3188;
                  if (0xf < uStack_3170) {
                    pppppppuVar18 = pppppppuStack_3188;
                  }
                  fVar27 = afStackX_10[0];
                  if (3 < uStack_3178) {
                    lVar10 = (longlong)pppppppuVar18 + uStack_3178;
                    *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b99ed;
                    lVar19 = FUN_0049fbb0(pppppppuVar18,lVar10,0x6438ac,4);
                    fVar27 = afStackX_10[0];
                    if ((lVar19 != lVar10) && (lVar19 - (longlong)pppppppuVar18 != -1))
                    goto LAB_001b9a03;
                  }
                }
                else {
                  lVar10 = (longlong)pppppppuVar18 + uStack_3178;
                  *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b99a7;
                  lVar19 = FUN_0049fbb0(pppppppuVar18,lVar10,0x6438a4,4);
                  if ((lVar19 == lVar10) || (lVar19 - (longlong)pppppppuVar18 == -1))
                  goto LAB_001b99b9;
LAB_001b9a03:
                  uStackX_8 = CONCAT71(uStackX_8._1_7_,1);
                  *(undefined4 *)(&stack0x00000000 + lVar8) = 0;
                  if ((fVar30 - _DAT_007d4a44) * (fVar30 - _DAT_007d4a44) +
                      (fVar22 - _DAT_007d4a48) * (fVar22 - _DAT_007d4a48) < 0.0) {
                    *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b9a66;
                    FUN_005695e0();
                  }
                  *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b9a72;
                  fVar26 = (float)FUN_00566610();
                  *(float *)(&stack0xfffffffffffffff8 + lVar8) = fVar26 * fVar23;
                  *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b9a88;
                  fVar26 = (float)FUN_00566610();
                  *(float *)(&stack0xfffffffffffffffc + lVar8) = fVar26 * fVar23;
                  *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b9aa4;
                  fVar26 = (float)FUN_000063d0(&DAT_007d4a74,&stack0xfffffffffffffff8 + lVar8);
                  *(undefined1 (*) [16])(&stack0x00000018 + lVar8) = ZEXT816(0);
                  *(undefined8 *)(&stack0x00000028 + lVar8) = _DAT_00683910;
                  *(ulonglong *)(&stack0x00000030 + lVar8) = uRam0000000000683918;
                  *(undefined8 *)(&stack0x00000018 + lVar8) = 0x766f665f65676172;
                  *(undefined1 *)((longlong)&uStackX_20 + lVar8) = 0;
                  *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b9ae6;
                  plVar9 = (longlong *)FUN_0000fc90(0xb6caf0,auStack_3138,&stack0x00000018 + lVar8);
                  bVar4 = *(float *)(*plVar9 + 0x30) <= fVar26 &&
                          fVar26 != *(float *)(*plVar9 + 0x30);
                  if (0xf < *(ulonglong *)(&stack0x00000030 + lVar8)) {
                    if ((0xfff < *(ulonglong *)(&stack0x00000030 + lVar8) + 1) &&
                       (0x1f < (*(longlong *)(&stack0x00000018 + lVar8) -
                               *(longlong *)(*(longlong *)(&stack0x00000018 + lVar8) + -8)) - 8U)) {
                      *(undefined8 *)(&stack0xffffffffffffffe8 + lVar8) = 0;
                      *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1ba31a;
                      FUN_004c2024(0,0,0,0);
                      goto LAB_001ba31b;
                    }
                    *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b9b2d;
                    FUN_0049c290();
                  }
LAB_001b9b2d:
                  fVar26 = _DAT_00683220;
                  fVar27 = afStackX_10[0];
                  if ((!bVar4) && (cVar7 != '\0')) {
                    *uStackX_20 = CONCAT44(fVar22,fVar30);
                    *(float *)(uStackX_20 + 1) = fVar28;
                    if (0xf < uStack_3170) {
                      *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b9de8;
                      FUN_00011830(&pppppppuStack_3188,pppppppuStack_3188);
                    }
                    return 1;
                  }
                }
              }
              else if (iVar17 == 1) {
                pppppppuVar18 = &pppppppuStack_3188;
                if (0xf < uStack_3170) {
                  pppppppuVar18 = pppppppuStack_3188;
                }
                fVar27 = afStackX_10[0];
                if (4 < uStack_3178) {
                  lVar10 = (longlong)pppppppuVar18 + uStack_3178;
                  *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b9864;
                  lVar19 = FUN_0049fbb0(pppppppuVar18,lVar10,0x6438b4,5);
                  fVar27 = afStackX_10[0];
                  if ((lVar19 == lVar10) || (lVar19 - (longlong)pppppppuVar18 == -1))
                  goto LAB_001b9b48;
                  uStackX_8 = CONCAT71(uStackX_8._1_7_,1);
                  fStack_3160 = 0.0;
                  if ((fVar30 - _DAT_007d4a44) * (fVar30 - _DAT_007d4a44) +
                      (fVar22 - _DAT_007d4a48) * (fVar22 - _DAT_007d4a48) < 0.0) {
                    *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b98dc;
                    FUN_005695e0();
                  }
                  *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b98e8;
                  fVar26 = (float)FUN_00566610();
                  uStack_3168 = CONCAT44(uStack_3168._4_4_,fVar26 * fVar23);
                  *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b98fd;
                  fVar26 = (float)FUN_00566610();
                  uStack_3168 = CONCAT44(fVar26 * fVar23,(undefined4)uStack_3168);
                  *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b9917;
                  fVar26 = (float)FUN_000063d0(&DAT_007d4a74,&uStack_3168);
                  *(undefined1 (*) [16])(&stack0x00000018 + lVar8) = ZEXT816(0);
                  *(undefined8 *)(&stack0x00000028 + lVar8) = _DAT_00683910;
                  *(ulonglong *)(&stack0x00000030 + lVar8) = uRam0000000000683918;
                  *(undefined8 *)(&stack0x00000018 + lVar8) = 0x766f665f65676172;
                  *(undefined1 *)((longlong)&uStackX_20 + lVar8) = 0;
                  *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b995a;
                  plVar9 = (longlong *)
                           FUN_0000fc90(0xb6caf0,&stack0x00000038 + lVar8,&stack0x00000018 + lVar8);
                  bVar4 = *(float *)(*plVar9 + 0x30) <= fVar26 &&
                          fVar26 != *(float *)(*plVar9 + 0x30);
                  *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b996e;
                  FUN_00010ce0(&stack0x00000018 + lVar8);
                  goto LAB_001b9b2d;
                }
              }
              else if (iVar17 == 2) {
                pppppppuVar18 = &pppppppuStack_3188;
                if (0xf < uStack_3170) {
                  pppppppuVar18 = pppppppuStack_3188;
                }
                fVar27 = afStackX_10[0];
                if (5 < uStack_3178) {
                  lVar10 = (longlong)pppppppuVar18 + uStack_3178;
                  *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b971e;
                  lVar19 = FUN_0049fbb0(pppppppuVar18,lVar10,0x6438bc,6);
                  fVar27 = afStackX_10[0];
                  if ((lVar19 != lVar10) && (lVar19 - (longlong)pppppppuVar18 != -1)) {
                    uStackX_8 = CONCAT71(uStackX_8._1_7_,1);
                    fStack_3140 = 0.0;
                    if ((fVar30 - _DAT_007d4a44) * (fVar30 - _DAT_007d4a44) +
                        (fVar22 - _DAT_007d4a48) * (fVar22 - _DAT_007d4a48) < 0.0) {
                      *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b9796;
                      FUN_005695e0();
                    }
                    *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b97a2;
                    fVar26 = (float)FUN_00566610();
                    uStack_3148 = CONCAT44(uStack_3148._4_4_,fVar26 * fVar23);
                    *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b97b7;
                    fVar26 = (float)FUN_00566610();
                    uStack_3148 = CONCAT44(fVar26 * fVar23,(undefined4)uStack_3148);
                    *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b97d1;
                    fVar26 = (float)FUN_000063d0(&DAT_007d4a74,&uStack_3148);
                    *(undefined1 (*) [16])(&stack0x00000018 + lVar8) = ZEXT816(0);
                    *(undefined8 *)(&stack0x00000028 + lVar8) = _DAT_00683910;
                    *(ulonglong *)(&stack0x00000030 + lVar8) = uRam0000000000683918;
                    *(undefined8 *)(&stack0x00000018 + lVar8) = 0x766f665f65676172;
                    *(undefined1 *)((longlong)&uStackX_20 + lVar8) = 0;
                    *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b9813;
                    plVar9 = (longlong *)
                             FUN_0000fc90(0xb6caf0,auStack_30e8,&stack0x00000018 + lVar8);
                    bVar4 = *(float *)(*plVar9 + 0x30) <= fVar26 &&
                            fVar26 != *(float *)(*plVar9 + 0x30);
                    *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b9827;
                    FUN_00010ce0(&stack0x00000018 + lVar8);
                    goto LAB_001b9b2d;
                  }
                }
              }
LAB_001b9b48:
              if (0xf < uStack_3170) {
                if ((0xfff < uStack_3170 + 1) &&
                   (0x1f < (ulonglong)
                           ((longlong)pppppppuStack_3188 + (-8 - (longlong)pppppppuStack_3188[-1])))
                   ) goto LAB_001ba31b;
                *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b9b83;
                FUN_0049c290();
              }
              lVar10 = *(longlong *)((longlong)afStackX_10 + lVar8 + -8);
              goto LAB_001b9b88;
            }
          }
          if (0xf < uStack_3170) {
            if ((0xfff < uStack_3170 + 1) &&
               (0x1f < (ulonglong)
                       ((longlong)pppppppuStack_3188 + (-8 - (longlong)pppppppuStack_3188[-1])))) {
LAB_001ba31b:
              *(undefined8 *)(&stack0xffffffffffffffe8 + lVar8) = 0;
              *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1ba333;
              FUN_004c2024(0,0,0,0);
              pcVar3 = (code *)swi(3);
              uVar14 = (*pcVar3)();
              return uVar14;
            }
            *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b94ac;
            FUN_0049c290();
          }
        }
LAB_001b9b88:
        afStackX_10[0] = (float)((int)fVar27 + 1);
        uStack_3158 = uStack_3158 + 0x44;
      } while ((int)afStackX_10[0] < *(int *)(lVar1 + 4));
    }
    *(undefined8 *)(&stack0x00000038 + lVar8) = 0;
    *(undefined8 *)(&stack0x00000040 + lVar8) = 0;
    uStack_3190 = DAT_00683950._8_8_;
    *(undefined8 *)(&stack0x00000038 + lVar8) = _DAT_0066dc90;
    *(undefined4 *)(&stack0x00000040 + lVar8) = _DAT_0066dc98;
    (&stack0x00000044)[lVar8] = 0;
    afStackX_10[0] = (float)(uVar21 | 4);
    uStack_3158 = CONCAT44(uStack_3158._4_4_,uVar21) | 4;
    *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b9bfd;
    plVar9 = (longlong *)FUN_00010600(0xb6e200,auStack_3138,&stack0x00000038 + lVar8);
    cVar7 = *(char *)(*plVar9 + 0x30);
    uStack_3158 = CONCAT44(uStack_3158._4_4_,uVar21);
    if (0xf < uStack_3190) {
      if ((0xfff < uStack_3190 + 1) &&
         (0x1f < (*(longlong *)(&stack0x00000038 + lVar8) -
                 *(longlong *)(*(longlong *)(&stack0x00000038 + lVar8) + -8)) - 8U)) {
        *(undefined8 *)(&stack0xffffffffffffffe8 + lVar8) = 0;
        *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1ba2e8;
        FUN_004c2024(0,0,0,0);
LAB_001ba2e9:
        *(undefined8 *)(&stack0xffffffffffffffe8 + lVar8) = 0;
        *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1ba301;
        FUN_004c2024(0,0,0,0);
        pcVar3 = (code *)swi(3);
        uVar14 = (*pcVar3)();
        return uVar14;
      }
      *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b9c4e;
      FUN_0049c290();
    }
    if ((cVar7 != '\0') && (iVar17 = 0, 0 < *(int *)(lVar1 + 4))) {
      lVar10 = 0;
      do {
        piVar16 = (int *)(*(int *)(lVar1 + 8) + lVar10 + lVar1);
        if ((piVar16 != (int *)0x0) &&
           (lVar20 = (longlong)*piVar16, lVar19 = *(longlong *)((longlong)afStackX_10 + lVar8 + -8),
           *(int *)(lVar19 + 0xa0) + lVar19 + lVar20 * 0xd8 != 0)) {
          fVar27 = ((float)piVar16[5] + (float)piVar16[2]) * fVar26;
          fVar28 = ((float)piVar16[6] + (float)piVar16[3]) * fVar26;
          fVar26 = ((float)piVar16[7] + (float)piVar16[4]) * fVar26;
          fVar31 = fVar28 * afStack_30d8[lVar20 * 0xc + 1] + fVar27 * afStack_30d8[lVar20 * 0xc] +
                   fVar26 * afStack_30d8[lVar20 * 0xc + 2] + afStack_30d8[lVar20 * 0xc + 3];
          fVar29 = fVar28 * afStack_30d8[lVar20 * 0xc + 5] + fVar27 * afStack_30d8[lVar20 * 0xc + 4]
                   + fVar26 * afStack_30d8[lVar20 * 0xc + 6] + afStack_30d8[lVar20 * 0xc + 7];
          fVar26 = fVar28 * afStack_30d8[lVar20 * 0xc + 9] + fVar27 * afStack_30d8[lVar20 * 0xc + 8]
                   + fVar26 * afStack_30d8[lVar20 * 0xc + 10] + afStack_30d8[lVar20 * 0xc + 0xb];
          if ((fVar31 != 0.0) || ((fVar29 != 0.0 || (fVar26 != 0.0)))) {
            *(undefined4 *)(&stack0x00000000 + lVar8) = 0;
            if ((fVar29 - _DAT_007d4a48) * (fVar29 - _DAT_007d4a48) +
                (fVar31 - _DAT_007d4a44) * (fVar31 - _DAT_007d4a44) < 0.0) {
              *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b9df7;
              FUN_005695e0();
            }
            *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b9e03;
            fVar27 = (float)FUN_00566610();
            *(float *)(&stack0xfffffffffffffff8 + lVar8) = fVar27 * fVar23;
            *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b9e1a;
            fVar27 = (float)FUN_00566610();
            *(float *)(&stack0xfffffffffffffffc + lVar8) = fVar27 * fVar23;
            *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b9e36;
            fVar22 = (float)FUN_000063d0(&DAT_007d4a74,&stack0xfffffffffffffff8 + lVar8);
            uVar12 = uRam0000000000683918;
            *(undefined1 (*) [16])(&stack0x00000038 + lVar8) = ZEXT816(0);
            *(undefined8 *)(&stack0x00000038 + lVar8) = 0x766f665f65676172;
            (&stack0x00000040)[lVar8] = 0;
            *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b9e77;
            plVar9 = (longlong *)FUN_0000fc90(0xb6caf0,auStack_3138,&stack0x00000038 + lVar8);
            fVar28 = *(float *)(*plVar9 + 0x30);
            fVar27 = *(float *)(*plVar9 + 0x30);
            if (0xf < uVar12) {
              if ((0xfff < uVar12 + 1) &&
                 (0x1f < (*(longlong *)(&stack0x00000038 + lVar8) -
                         *(longlong *)(*(longlong *)(&stack0x00000038 + lVar8) + -8)) - 8U)) {
                *(undefined8 *)(&stack0xffffffffffffffe8 + lVar8) = 0;
                *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1ba34c;
                FUN_004c2024(0,0,0,0);
                pcVar3 = (code *)swi(3);
                uVar14 = (*pcVar3)();
                return uVar14;
              }
              *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b9ebd;
              FUN_0049c290();
            }
            if (fVar22 < fVar27 || fVar22 == fVar28) {
              uStackX_8 = CONCAT71(uStackX_8._1_7_,1);
              pcVar3 = *(code **)(*param_3 + 0x48);
              *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b9ed8;
              pfVar13 = (float *)(*pcVar3)(param_3);
              *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b9eea;
              lVar19 = FUN_00006cb0(param_3,0x643868);
              if (lVar19 == 0) {
                fVar27 = 0.0;
                fStack_3160 = 0.0;
                fVar28 = 0.0;
              }
              else {
                uVar14 = *(undefined8 *)(lVar19 + (longlong)param_3);
                fVar28 = (float)uVar14;
                fStack_3160 = *(float *)(lVar19 + 8 + (longlong)param_3);
                fVar27 = (float)((ulonglong)uVar14 >> 0x20);
                *(undefined8 *)(&stack0x00000018 + lVar8) = uVar14;
              }
              uStack_3148 = CONCAT44(fVar29,fVar31);
              uStack_3168 = CONCAT44(fVar27 + pfVar13[1],fVar28 + *pfVar13);
              fStack_3160 = fStack_3160 + pfVar13[2];
              (&stack0xfffffffffffffff0)[lVar8] = 0;
              *(undefined8 **)(&stack0xffffffffffffffe8 + lVar8) = &uStack_3148;
              *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b9f66;
              fStack_3140 = fVar26;
              cVar7 = FUN_001b7560();
              if (cVar7 != '\0') {
                *uStackX_20 = CONCAT44(fVar29,fVar31);
                *(float *)(uStackX_20 + 1) = fVar26;
                return 1;
              }
            }
          }
        }
        iVar17 = iVar17 + 1;
        lVar10 = lVar10 + 0x44;
        fVar26 = _DAT_00683220;
      } while (iVar17 < *(int *)(lVar1 + 4));
      uVar21 = (uint)uStack_3158;
    }
    if ((char)uStackX_8 != '\0') {
      return 0;
    }
    pcVar3 = *(code **)(*param_2 + 0x48);
    *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b9fb9;
    puVar11 = (undefined8 *)(*pcVar3)(param_2);
    *(undefined8 *)((longlong)afStackX_10 + lVar8 + -8) = *puVar11;
    *(undefined4 *)((longlong)afStackX_10 + lVar8) = *(undefined4 *)(puVar11 + 1);
    *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b9fd9;
    lVar10 = FUN_00006cb0(param_2,0x643848);
    if (lVar10 == 0) {
      fVar27 = 0.0;
      fVar28 = 0.0;
      fVar26 = 0.0;
    }
    else {
      fVar26 = *(float *)(lVar10 + 8 + (longlong)param_2);
      fVar28 = (float)((ulonglong)*(undefined8 *)(lVar10 + (longlong)param_2) >> 0x20);
      *(undefined8 *)(&stack0xfffffffffffffff8 + lVar8) =
           *(undefined8 *)(lVar10 + (longlong)param_2);
      fVar27 = *(float *)(&stack0xfffffffffffffff8 + lVar8);
    }
    *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1ba01e;
    lVar10 = FUN_00006cb0(param_2,0x643858);
    if (lVar10 == 0) {
      fVar31 = 0.0;
      fVar29 = 0.0;
    }
    else {
      fVar29 = *(float *)(lVar10 + 8 + (longlong)param_2);
      fVar31 = (float)((ulonglong)*(undefined8 *)(lVar10 + (longlong)param_2) >> 0x20);
      *(undefined8 *)(&stack0xfffffffffffffff8 + lVar8) =
           *(undefined8 *)(lVar10 + (longlong)param_2);
      fVar32 = *(float *)(&stack0xfffffffffffffff8 + lVar8);
    }
    fVar32 = *(float *)((longlong)afStackX_10 + lVar8 + -8) + (fVar32 + fVar27) * _DAT_00683220;
    *(float *)((longlong)afStackX_10 + lVar8 + -8) = fVar32;
    fVar27 = *(float *)((longlong)afStackX_10 + lVar8 + -4) + (fVar31 + fVar28) * _DAT_00683220;
    *(float *)((longlong)afStackX_10 + lVar8 + -4) = fVar27;
    *(float *)((longlong)afStackX_10 + lVar8) =
         *(float *)((longlong)afStackX_10 + lVar8) + (fVar29 + fVar26) * _DAT_00683220;
    *(undefined4 *)(&stack0x00000000 + lVar8) = 0;
    fVar32 = fVar32 - _DAT_007d4a44;
    fVar27 = fVar27 - _DAT_007d4a48;
    if (fVar27 * fVar27 + fVar32 * fVar32 < 0.0) {
      *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1ba0f5;
      FUN_005695e0();
    }
    *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1ba101;
    fVar32 = (float)FUN_00566610();
    *(float *)(&stack0xfffffffffffffff8 + lVar8) = fVar32 * fVar23;
    *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1ba117;
    fVar32 = (float)FUN_00566610();
    *(float *)(&stack0xfffffffffffffffc + lVar8) = fVar32 * fVar23;
    *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1ba133;
    fVar23 = (float)FUN_000063d0(&DAT_007d4a74,&stack0xfffffffffffffff8 + lVar8);
    uVar5 = uRam0000000000683918;
    *(undefined8 *)(&stack0x00000038 + lVar8) = 0;
    *(undefined8 *)(&stack0x00000040 + lVar8) = 0;
    *(undefined8 *)(&stack0x00000038 + lVar8) = 0x766f665f65676172;
    (&stack0x00000040)[lVar8] = 0;
    afStackX_10[0] = (float)(uVar21 | 8);
    *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1ba17f;
    plVar9 = (longlong *)FUN_0000fc90(0xb6caf0,auStack_3138,&stack0x00000038 + lVar8);
    uVar21 = *(uint *)((longlong)afStackX_10 + lVar8);
    uVar12 = (ulonglong)uVar21;
    uVar14 = *(undefined8 *)((longlong)afStackX_10 + lVar8 + -8);
    if (*(float *)(*plVar9 + 0x30) <= fVar23) {
LAB_001ba1e2:
      bVar4 = false;
    }
    else {
      *(undefined8 *)(&stack0xfffffffffffffff8 + lVar8) = uVar14;
      *(uint *)(&stack0x00000000 + lVar8) = uVar21;
      *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1ba1ad;
      puVar11 = (undefined8 *)FUN_00007470(param_3,&stack0x00000018 + lVar8);
      uStack_3168 = *puVar11;
      fStack_3160 = *(float *)(puVar11 + 1);
      (&stack0xfffffffffffffff0)[lVar8] = 0;
      *(undefined1 **)(&stack0xffffffffffffffe8 + lVar8) = &stack0xfffffffffffffff8 + lVar8;
      *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1ba1da;
      cVar7 = FUN_001b7560(uStack_3168,param_3,param_2,&uStack_3168);
      if (cVar7 == '\0') goto LAB_001ba1e2;
      bVar4 = true;
    }
    if (uVar5 < 0x10) {
LAB_001ba222:
      if (!bVar4) {
        return 0;
      }
      *uStackX_20 = uVar14;
      *(uint *)(uStackX_20 + 1) = uVar21;
      return 1;
    }
    if ((uVar5 + 1 < 0x1000) ||
       ((*(longlong *)(&stack0x00000038 + lVar8) -
        *(longlong *)(*(longlong *)(&stack0x00000038 + lVar8) + -8)) - 8U < 0x20)) {
      *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1ba222;
      FUN_0049c290();
      goto LAB_001ba222;
    }
    *(undefined8 *)(&stack0xffffffffffffffe8 + lVar8) = 0;
    *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1ba2a5;
    FUN_004c2024(0,0,0,0);
  }
  else {
    uVar21 = uVar21 & 0xfffffffd;
    if (uStack_3120 < 0x10) {
LAB_001b931f:
      auStack_3138[2] = _DAT_00683890;
      uStack_3120 = uRam0000000000683898;
      auStack_3138[0] = auStack_3138[0] & 0xffffffffffffff00;
      goto LAB_001b9330;
    }
    if ((uStack_3120 + 1 < 0x1000) ||
       ((auStack_3138[0] - *(longlong *)(auStack_3138[0] - 8)) - 8 < 0x20)) {
      *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1b931f;
      FUN_0049c290();
      goto LAB_001b931f;
    }
  }
  *(ulonglong *)(&stack0xffffffffffffffe8 + lVar8) = uVar12;
  *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1ba2ba;
  FUN_004c2024(0,0,0,0);
LAB_001ba2bb:
  *(ulonglong *)(&stack0xffffffffffffffe8 + lVar8) = uVar12;
  *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x1ba2cf;
  FUN_004c2024(0,0,0,0);
  pcVar3 = (code *)swi(3);
  uVar14 = (*pcVar3)();
  return uVar14;
}

