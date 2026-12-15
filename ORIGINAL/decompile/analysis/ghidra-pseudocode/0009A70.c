/* Ghidra decompilation of payload RVA 0x9A70.
   Recorded boundary 5311 bytes; Ghidra body 5311 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_00009a70(longlong param_1,longlong *param_2,longlong *param_3,undefined8 *param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  ulonglong uVar11;
  float *pfVar12;
  undefined1 *puVar13;
  undefined8 *puVar14;
  int *piVar15;
  ulonglong uVar16;
  int *piVar17;
  uint uVar18;
  uint uVar19;
  undefined1 *puVar20;
  longlong lVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined4 unaff_XMM6_Da;
  float fVar26;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  undefined4 unaff_XMM7_Da;
  float fVar27;
  undefined4 unaff_XMM7_Db;
  undefined4 unaff_XMM7_Dc;
  undefined4 unaff_XMM7_Dd;
  undefined4 unaff_XMM8_Da;
  float fVar28;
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
  undefined4 unaff_XMM11_Db;
  undefined4 unaff_XMM11_Dc;
  undefined4 unaff_XMM11_Dd;
  undefined4 unaff_XMM12_Da;
  float fVar30;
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
  undefined4 unaff_XMM15_Da;
  undefined4 unaff_XMM15_Db;
  undefined4 unaff_XMM15_Dc;
  undefined4 unaff_XMM15_Dd;
  longlong lStackX_8;
  undefined8 uStackX_10;
  undefined8 uStack_30;
  
  uStack_30 = 0x9a92;
  lStackX_8 = param_1;
  lVar8 = FUN_0049cc80();
  lVar8 = -lVar8;
  *(undefined4 *)(&stack0x00003228 + lVar8) = unaff_XMM6_Da;
  *(undefined4 *)(&stack0x0000322c + lVar8) = unaff_XMM6_Db;
  *(undefined4 *)(&stack0x00003230 + lVar8) = unaff_XMM6_Dc;
  *(undefined4 *)(&stack0x00003234 + lVar8) = unaff_XMM6_Dd;
  *(undefined4 *)(&stack0x00003218 + lVar8) = unaff_XMM7_Da;
  *(undefined4 *)(&stack0x0000321c + lVar8) = unaff_XMM7_Db;
  *(undefined4 *)(&stack0x00003220 + lVar8) = unaff_XMM7_Dc;
  *(undefined4 *)(&stack0x00003224 + lVar8) = unaff_XMM7_Dd;
  *(undefined4 *)(&stack0x00003208 + lVar8) = unaff_XMM8_Da;
  *(undefined4 *)(&stack0x0000320c + lVar8) = unaff_XMM8_Db;
  *(undefined4 *)(&stack0x00003210 + lVar8) = unaff_XMM8_Dc;
  *(undefined4 *)(&stack0x00003214 + lVar8) = unaff_XMM8_Dd;
  *(undefined4 *)(&stack0x000031f8 + lVar8) = unaff_XMM9_Da;
  *(undefined4 *)(&stack0x000031fc + lVar8) = unaff_XMM9_Db;
  *(undefined4 *)(&stack0x00003200 + lVar8) = unaff_XMM9_Dc;
  *(undefined4 *)(&stack0x00003204 + lVar8) = unaff_XMM9_Dd;
  *(undefined4 *)(&stack0x000031e8 + lVar8) = unaff_XMM10_Da;
  *(undefined4 *)(&stack0x000031ec + lVar8) = unaff_XMM10_Db;
  *(undefined4 *)(&stack0x000031f0 + lVar8) = unaff_XMM10_Dc;
  *(undefined4 *)(&stack0x000031f4 + lVar8) = unaff_XMM10_Dd;
  *(undefined4 *)(&stack0x000031d8 + lVar8) = unaff_XMM11_Da;
  *(undefined4 *)(&stack0x000031dc + lVar8) = unaff_XMM11_Db;
  *(undefined4 *)(&stack0x000031e0 + lVar8) = unaff_XMM11_Dc;
  *(undefined4 *)(&stack0x000031e4 + lVar8) = unaff_XMM11_Dd;
  *(undefined4 *)(&stack0x000031c8 + lVar8) = unaff_XMM12_Da;
  *(undefined4 *)(&stack0x000031cc + lVar8) = unaff_XMM12_Db;
  *(undefined4 *)(&stack0x000031d0 + lVar8) = unaff_XMM12_Dc;
  *(undefined4 *)(&stack0x000031d4 + lVar8) = unaff_XMM12_Dd;
  *(undefined4 *)(&stack0x000031b8 + lVar8) = unaff_XMM13_Da;
  *(undefined4 *)(&stack0x000031bc + lVar8) = unaff_XMM13_Db;
  *(undefined4 *)(&stack0x000031c0 + lVar8) = unaff_XMM13_Dc;
  *(undefined4 *)(&stack0x000031c4 + lVar8) = unaff_XMM13_Dd;
  *(undefined4 *)(&stack0x000031a8 + lVar8) = unaff_XMM14_Da;
  *(undefined4 *)(&stack0x000031ac + lVar8) = unaff_XMM14_Db;
  *(undefined4 *)(&stack0x000031b0 + lVar8) = unaff_XMM14_Dc;
  *(undefined4 *)(&stack0x000031b4 + lVar8) = unaff_XMM14_Dd;
  *(undefined4 *)(&stack0x00003198 + lVar8) = unaff_XMM15_Da;
  *(undefined4 *)(&stack0x0000319c + lVar8) = unaff_XMM15_Db;
  *(undefined4 *)(&stack0x000031a0 + lVar8) = unaff_XMM15_Dc;
  *(undefined4 *)(&stack0x000031a4 + lVar8) = unaff_XMM15_Dd;
  *(undefined4 *)(&stack0x00003270 + lVar8) = 0;
  *(undefined4 *)(&stack0x00000038 + lVar8) = 0;
  if (param_2 == (longlong *)0x0) {
    return 0;
  }
  pcVar3 = *(code **)(*param_2 + 0x28);
  *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0x9b18;
  plVar9 = (longlong *)(*pcVar3)(param_2);
  pcVar3 = *(code **)(*plVar9 + 0x48);
  *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0x9b24;
  lVar10 = (*pcVar3)(plVar9);
  if (lVar10 == 0) {
    return 0;
  }
  pcVar3 = *(code **)(*_DAT_007ea880 + 0xe0);
  *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0x9b44;
  lVar10 = (*pcVar3)(_DAT_007ea880,lVar10);
  *(longlong *)(&stack0x00000040 + lVar8) = lVar10;
  if (lVar10 == 0) {
    return 0;
  }
  *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0x9b5d;
  FUN_00007500(param_2);
  *(undefined8 *)(&stack0xfffffffffffffff8 + lVar8) = *(undefined8 *)(_DAT_007ea8b8 + 0x10);
  *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0x9b85;
  cVar5 = FUN_00007160(param_2,&stack0x00000188 + lVar8);
  if (cVar5 == '\0') {
    return 0;
  }
  *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0x9b9c;
  uVar11 = FUN_00006cb0(param_2,0x643880);
  fVar23 = _DAT_006835c4;
  fVar29 = _DAT_00683220;
  if (uVar11 != 0) {
    uVar11 = (ulonglong)*(uint *)(uVar11 + (longlong)param_2);
  }
  lVar1 = *(int *)(lVar10 + 0xb0) + lVar10 + (longlong)(int)uVar11 * 0xc;
  if (lVar1 == 0) {
    return 0;
  }
  (&stack0x00003268)[lVar8] = 0;
  iVar7 = 0;
  fVar30 = 0.0;
LAB_00009bec:
  do {
    *(int *)(&stack0x00000038 + lVar8) = iVar7;
    if (*(int *)(lVar1 + 4) <= iVar7) break;
    piVar17 = (int *)((longlong)*(int *)(lVar1 + 8) + (longlong)iVar7 * 0x44 + lVar1);
    if ((piVar17 != (int *)0x0) &&
       (piVar15 = (int *)(*(int *)(lVar10 + 0xa0) + lVar10 + (longlong)*piVar17 * 0xd8),
       piVar15 != (int *)0x0)) {
      iVar7 = *piVar15;
      *(undefined8 *)(&stack0x00000050 + lVar8) = 0;
      *(undefined8 *)(&stack0x00000058 + lVar8) = 0;
      *(undefined8 *)(&stack0x00000060 + lVar8) = 0;
      *(undefined8 *)(&stack0x00000068 + lVar8) = 0;
      lVar21 = -1;
      do {
        lVar21 = lVar21 + 1;
      } while (*(char *)((longlong)piVar15 + lVar21 + iVar7) != '\0');
      *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0x9c74;
      FUN_0000ca90(&stack0x00000050 + lVar8);
      if (*(longlong *)(&stack0x00000060 + lVar8) != 0) {
        lVar21 = (longlong)*piVar17;
        fVar26 = ((float)piVar17[5] + (float)piVar17[2]) * fVar29;
        fVar25 = ((float)piVar17[6] + (float)piVar17[3]) * fVar29;
        fVar24 = ((float)piVar17[7] + (float)piVar17[4]) * fVar29;
        fVar28 = fVar25 * *(float *)(&stack0x0000018c + lVar21 * 0x30 + lVar8) +
                 fVar26 * *(float *)(&stack0x00000188 + lVar21 * 0x30 + lVar8) +
                 fVar24 * *(float *)(&stack0x00000190 + lVar21 * 0x30 + lVar8) +
                 *(float *)(&stack0x00000194 + lVar21 * 0x30 + lVar8);
        fVar27 = fVar26 * *(float *)(&stack0x00000198 + lVar21 * 0x30 + lVar8) +
                 fVar25 * *(float *)(&stack0x0000019c + lVar21 * 0x30 + lVar8) +
                 fVar24 * *(float *)(&stack0x000001a0 + lVar21 * 0x30 + lVar8) +
                 *(float *)(&stack0x000001a4 + lVar21 * 0x30 + lVar8);
        fVar24 = fVar26 * *(float *)(&stack0x000001a8 + lVar21 * 0x30 + lVar8) +
                 fVar25 * *(float *)(&stack0x000001ac + lVar21 * 0x30 + lVar8) +
                 fVar24 * *(float *)(&stack0x000001b0 + lVar21 * 0x30 + lVar8) +
                 *(float *)(&stack0x000001b4 + lVar21 * 0x30 + lVar8);
        if (((fVar28 != 0.0) || (fVar27 != 0.0)) || (fVar24 != 0.0)) {
          pcVar3 = *(code **)(*param_3 + 0x48);
          *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0x9dc9;
          pfVar12 = (float *)(*pcVar3)(param_3);
          *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0x9ddb;
          lVar10 = FUN_00006cb0(param_3,0x643868);
          if (lVar10 == 0) {
            fVar26 = 0.0;
            fVar25 = 0.0;
            fVar22 = 0.0;
          }
          else {
            uVar2 = *(undefined8 *)(lVar10 + (longlong)param_3);
            fVar22 = (float)uVar2;
            fVar25 = *(float *)(lVar10 + 8 + (longlong)param_3);
            fVar26 = (float)((ulonglong)uVar2 >> 0x20);
            *(undefined8 *)(&stack0x00000138 + lVar8) = uVar2;
          }
          *(float *)(&stack0x00000118 + lVar8) = fVar28;
          *(float *)(&stack0x0000011c + lVar8) = fVar27;
          *(float *)(&stack0x00000120 + lVar8) = fVar24;
          *(float *)(&stack0x00000128 + lVar8) = fVar22 + *pfVar12;
          *(float *)(&stack0x0000012c + lVar8) = fVar26 + pfVar12[1];
          *(float *)(&stack0x00000130 + lVar8) = fVar25 + pfVar12[2];
          *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0x9e6b;
          cVar5 = FUN_00008f20(param_3,param_2,&stack0x00000128 + lVar8);
          *(undefined8 *)((longlong)&lStackX_8 + lVar8) = 0;
          *(undefined8 *)((longlong)&uStackX_10 + lVar8) = 0;
          *(undefined8 *)(&stack0x00000018 + lVar8) = _DAT_00683970;
          *(undefined8 *)(&stack0x00000020 + lVar8) = uRam0000000000683978;
          *(undefined8 *)((longlong)&lStackX_8 + lVar8) = _DAT_006435c0;
          *(undefined4 *)((longlong)&uStackX_10 + lVar8) = _DAT_006435c8;
          *(undefined2 *)((longlong)&uStackX_10 + lVar8 + 4) = _DAT_006435cc;
          *(undefined1 *)((longlong)&uStackX_10 + lVar8 + 6) = 0;
          *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0x9ec6;
          plVar9 = (longlong *)
                   FUN_00010150(0xb6ca70,&stack0x00000158 + lVar8,(longlong)&lStackX_8 + lVar8);
          iVar7 = *(int *)(*plVar9 + 0x30);
          if (0xf < *(ulonglong *)(&stack0x00000020 + lVar8)) {
            if ((0xfff < *(ulonglong *)(&stack0x00000020 + lVar8) + 1) &&
               (0x1f < (*(longlong *)((longlong)&lStackX_8 + lVar8) -
                       *(longlong *)(*(longlong *)((longlong)&lStackX_8 + lVar8) + -8)) - 8U)) {
              *(undefined8 *)(&stack0xfffffffffffffff8 + lVar8) = 0;
              *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xaeb7;
              FUN_004c2024(0,0,0,0);
              pcVar3 = (code *)swi(3);
              uVar6 = (*pcVar3)();
              return uVar6;
            }
            *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0x9f09;
            FUN_0049c290();
          }
          if (iVar7 == 3) {
            *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0x9f13;
            iVar7 = FUN_004c241c();
            iVar7 = iVar7 + (iVar7 / 3 + (iVar7 >> 0x1f) +
                            (int)(((longlong)iVar7 / 3 + ((longlong)iVar7 >> 0x3f) & 0xffffffffU) >>
                                 0x1f)) * -3;
          }
          if (iVar7 == 0) {
            puVar13 = *(undefined1 **)(&stack0x00000050 + lVar8);
            uVar11 = *(ulonglong *)(&stack0x00000068 + lVar8);
            puVar20 = &stack0x00000050 + lVar8;
            if (0xf < uVar11) {
              puVar20 = puVar13;
            }
            uVar16 = *(ulonglong *)(&stack0x00000060 + lVar8);
            if (uVar16 < 4) {
LAB_0000a537:
              puVar20 = &stack0x00000050 + lVar8;
              if (0xf < uVar11) {
                puVar20 = puVar13;
              }
              if (uVar16 < 4) goto LAB_0000a710;
              *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa56a;
              puVar13 = (undefined1 *)FUN_0049fbb0(puVar20,puVar20 + uVar16,0x6438ac);
              if ((puVar13 == puVar20 + uVar16) || ((longlong)puVar13 - (longlong)puVar20 == -1))
              goto LAB_0000a703;
            }
            else {
              *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa514;
              puVar13 = (undefined1 *)FUN_0049fbb0(puVar20,puVar20 + uVar16,0x6438a4);
              if ((puVar13 == puVar20 + uVar16) || ((longlong)puVar13 - (longlong)puVar20 == -1)) {
                uVar11 = *(ulonglong *)(&stack0x00000068 + lVar8);
                uVar16 = *(ulonglong *)(&stack0x00000060 + lVar8);
                puVar13 = *(undefined1 **)(&stack0x00000050 + lVar8);
                goto LAB_0000a537;
              }
            }
            (&stack0x00003268)[lVar8] = 1;
            *(undefined4 *)(&stack0x00000030 + lVar8) = 0;
            if ((fVar28 - _DAT_007d4a44) * (fVar28 - _DAT_007d4a44) +
                (fVar27 - _DAT_007d4a48) * (fVar27 - _DAT_007d4a48) < 0.0) {
              *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa5ea;
              FUN_005695e0();
            }
            *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa5f6;
            fVar25 = (float)FUN_00566610();
            *(float *)(&stack0x00000028 + lVar8) = fVar25 * fVar23;
            *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa60e;
            fVar25 = (float)FUN_00566610();
            *(float *)(&stack0x0000002c + lVar8) = fVar25 * fVar23;
            *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa62b;
            fVar22 = (float)FUN_000063d0(*(undefined8 *)(&stack0x00003288 + lVar8),
                                         &stack0x00000028 + lVar8);
            *(undefined8 *)((longlong)&lStackX_8 + lVar8) = 0;
            *(undefined8 *)((longlong)&uStackX_10 + lVar8) = 0;
            *(undefined8 *)(&stack0x00000018 + lVar8) = _DAT_00683920;
            *(undefined8 *)(&stack0x00000020 + lVar8) = uRam0000000000683928;
            *(undefined8 *)((longlong)&lStackX_8 + lVar8) = _DAT_00643580;
            *(undefined1 *)((longlong)&uStackX_10 + lVar8) = DAT_00643588;
            *(undefined1 *)((longlong)&uStackX_10 + lVar8 + 1) = 0;
            *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa67c;
            plVar9 = (longlong *)
                     FUN_0000fc90(0xb6caf0,&stack0x00000148 + lVar8,(longlong)&lStackX_8 + lVar8);
            fVar25 = *(float *)(*plVar9 + 0x30);
            fVar26 = *(float *)(*plVar9 + 0x30);
            if (0xf < *(ulonglong *)(&stack0x00000020 + lVar8)) {
              if ((0xfff < *(ulonglong *)(&stack0x00000020 + lVar8) + 1) &&
                 (0x1f < (*(longlong *)((longlong)&lStackX_8 + lVar8) -
                         *(longlong *)(*(longlong *)((longlong)&lStackX_8 + lVar8) + -8)) - 8U)) {
                *(undefined8 *)(&stack0xfffffffffffffff8 + lVar8) = 0;
                *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xaed0;
                FUN_004c2024(0,0,0,0);
                goto LAB_0000aed1;
              }
              *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa6c4;
              FUN_0049c290();
            }
            if ((fVar22 < fVar26 || fVar22 == fVar25) && (cVar5 != '\0')) {
              *param_4 = CONCAT44(fVar27,fVar28);
              *(float *)(param_4 + 1) = fVar24;
              if (0xf < *(ulonglong *)(&stack0x00000068 + lVar8)) {
                *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa6fc;
                FUN_00011830(&stack0x00000050 + lVar8,*(undefined8 *)(&stack0x00000050 + lVar8));
              }
              return 1;
            }
LAB_0000a703:
            uVar11 = *(ulonglong *)(&stack0x00000068 + lVar8);
            puVar13 = *(undefined1 **)(&stack0x00000050 + lVar8);
          }
          else {
            if (iVar7 != 1) {
              if (iVar7 == 2) {
                puVar13 = *(undefined1 **)(&stack0x00000050 + lVar8);
                uVar11 = *(ulonglong *)(&stack0x00000068 + lVar8);
                puVar20 = &stack0x00000050 + lVar8;
                if (0xf < uVar11) {
                  puVar20 = puVar13;
                }
                uVar16 = *(ulonglong *)(&stack0x00000060 + lVar8);
                if (uVar16 < 6) goto LAB_0000a710;
                *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0x9f8a;
                puVar13 = (undefined1 *)FUN_0049fbb0(puVar20,puVar20 + uVar16,0x6438bc);
                if ((puVar13 != puVar20 + uVar16) && ((longlong)puVar13 - (longlong)puVar20 != -1))
                {
                  (&stack0x00003268)[lVar8] = 1;
                  *(undefined4 *)(&stack0x000000d0 + lVar8) = 0;
                  if ((fVar28 - _DAT_007d4a44) * (fVar28 - _DAT_007d4a44) +
                      (fVar27 - _DAT_007d4a48) * (fVar27 - _DAT_007d4a48) < 0.0) {
                    *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa00d;
                    FUN_005695e0();
                  }
                  *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa019;
                  fVar25 = (float)FUN_00566610();
                  *(float *)(&stack0x000000c8 + lVar8) = fVar25 * fVar23;
                  *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa034;
                  fVar25 = (float)FUN_00566610();
                  *(float *)(&stack0x000000cc + lVar8) = fVar25 * fVar23;
                  *(undefined8 *)(&stack0x00000098 + lVar8) = 0;
                  *(undefined4 *)(&stack0x000000a0 + lVar8) = 0;
                  *(undefined8 *)(&stack0x00000088 + lVar8) = 0;
                  *(undefined4 *)(&stack0x00000090 + lVar8) = 0;
                  *(undefined8 *)(&stack0x000000e8 + lVar8) = 0;
                  *(undefined4 *)(&stack0x000000f0 + lVar8) = 0;
                  *(undefined8 *)(&stack0x000000d8 + lVar8) = 0;
                  *(undefined4 *)(&stack0x000000e0 + lVar8) = 0;
                  *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa0c3;
                  FUN_00006020(*(undefined8 *)(&stack0x00003288 + lVar8),&stack0x00000088 + lVar8,
                               &stack0x000000e8 + lVar8,&stack0x000000d8 + lVar8);
                  *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa0e8;
                  FUN_00006020(&stack0x000000c8 + lVar8,&stack0x00000098 + lVar8,
                               &stack0x000000e8 + lVar8);
                  *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa14f;
                  fVar22 = (float)FUN_00566180();
                  *(undefined8 *)((longlong)&lStackX_8 + lVar8) = 0;
                  *(undefined8 *)((longlong)&uStackX_10 + lVar8) = 0;
                  *(undefined8 *)(&stack0x00000018 + lVar8) = _DAT_00683920;
                  *(undefined8 *)(&stack0x00000020 + lVar8) = uRam0000000000683928;
                  *(undefined8 *)((longlong)&lStackX_8 + lVar8) = _DAT_00643580;
                  *(undefined1 *)((longlong)&uStackX_10 + lVar8) = DAT_00643588;
                  *(undefined1 *)((longlong)&uStackX_10 + lVar8 + 1) = 0;
                  *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa1a5;
                  plVar9 = (longlong *)
                           FUN_0000fc90(0xb6caf0,&stack0x00000168 + lVar8,
                                        (longlong)&lStackX_8 + lVar8);
                  fVar25 = *(float *)(*plVar9 + 0x30);
                  fVar26 = *(float *)(*plVar9 + 0x30);
                  *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa1ba;
                  FUN_00010ce0((longlong)&lStackX_8 + lVar8);
                  if ((fVar22 * fVar23 < fVar26 || fVar22 * fVar23 == fVar25) && (cVar5 != '\0')) {
                    *param_4 = CONCAT44(fVar27,fVar28);
                    *(float *)(param_4 + 1) = fVar24;
                    if (0xf < *(ulonglong *)(&stack0x00000068 + lVar8)) {
                      *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa1fa;
                      FUN_00011830(&stack0x00000050 + lVar8,
                                   *(undefined8 *)(&stack0x00000050 + lVar8));
                    }
                    return 1;
                  }
                }
              }
              goto LAB_0000a703;
            }
            puVar13 = *(undefined1 **)(&stack0x00000050 + lVar8);
            uVar11 = *(ulonglong *)(&stack0x00000068 + lVar8);
            puVar20 = &stack0x00000050 + lVar8;
            if (0xf < uVar11) {
              puVar20 = puVar13;
            }
            uVar16 = *(ulonglong *)(&stack0x00000060 + lVar8);
            if (4 < uVar16) {
              *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa249;
              puVar13 = (undefined1 *)FUN_0049fbb0(puVar20,puVar20 + uVar16,0x6438b4);
              if ((puVar13 != puVar20 + uVar16) && ((longlong)puVar13 - (longlong)puVar20 != -1)) {
                (&stack0x00003268)[lVar8] = 1;
                *(undefined4 *)(&stack0x00000080 + lVar8) = 0;
                if ((fVar28 - _DAT_007d4a44) * (fVar28 - _DAT_007d4a44) +
                    (fVar27 - _DAT_007d4a48) * (fVar27 - _DAT_007d4a48) < 0.0) {
                  *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa2cc;
                  FUN_005695e0();
                }
                *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa2d8;
                fVar25 = (float)FUN_00566610();
                *(float *)(&stack0x00000078 + lVar8) = fVar25 * fVar23;
                *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa2f3;
                fVar25 = (float)FUN_00566610();
                *(float *)(&stack0x0000007c + lVar8) = fVar25 * fVar23;
                *(undefined8 *)(&stack0x000000b8 + lVar8) = 0;
                *(undefined4 *)(&stack0x000000c0 + lVar8) = 0;
                *(undefined8 *)(&stack0x000000a8 + lVar8) = 0;
                *(undefined4 *)(&stack0x000000b0 + lVar8) = 0;
                *(undefined8 *)(&stack0x00000108 + lVar8) = 0;
                *(undefined4 *)(&stack0x00000110 + lVar8) = 0;
                *(undefined8 *)(&stack0x000000f8 + lVar8) = 0;
                *(undefined4 *)(&stack0x00000100 + lVar8) = 0;
                *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa382;
                FUN_00006020(*(undefined8 *)(&stack0x00003288 + lVar8),&stack0x000000a8 + lVar8,
                             &stack0x00000108 + lVar8,&stack0x000000f8 + lVar8);
                *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa3a7;
                FUN_00006020(&stack0x00000078 + lVar8,&stack0x000000b8 + lVar8,
                             &stack0x00000108 + lVar8);
                *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa40e;
                fVar22 = (float)FUN_00566180();
                *(undefined8 *)((longlong)&lStackX_8 + lVar8) = 0;
                *(undefined8 *)((longlong)&uStackX_10 + lVar8) = 0;
                *(undefined8 *)(&stack0x00000018 + lVar8) = _DAT_00683920;
                *(undefined8 *)(&stack0x00000020 + lVar8) = uRam0000000000683928;
                *(undefined8 *)((longlong)&lStackX_8 + lVar8) = _DAT_00643580;
                *(undefined1 *)((longlong)&uStackX_10 + lVar8) = DAT_00643588;
                *(undefined1 *)((longlong)&uStackX_10 + lVar8 + 1) = 0;
                *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa464;
                plVar9 = (longlong *)
                         FUN_0000fc90(0xb6caf0,&stack0x00000178 + lVar8,(longlong)&lStackX_8 + lVar8
                                     );
                fVar25 = *(float *)(*plVar9 + 0x30);
                fVar26 = *(float *)(*plVar9 + 0x30);
                if (0xf < *(ulonglong *)(&stack0x00000020 + lVar8)) {
                  *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa489;
                  FUN_00011830((longlong)&lStackX_8 + lVar8,
                               *(undefined8 *)((longlong)&lStackX_8 + lVar8));
                }
                if ((fVar22 * fVar23 < fVar26 || fVar22 * fVar23 == fVar25) && (cVar5 != '\0')) {
                  *param_4 = CONCAT44(fVar27,fVar28);
                  *(float *)(param_4 + 1) = fVar24;
                  if (0xf < *(ulonglong *)(&stack0x00000068 + lVar8)) {
                    *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa4c9;
                    FUN_00011830(&stack0x00000050 + lVar8,*(undefined8 *)(&stack0x00000050 + lVar8))
                    ;
                  }
                  return 1;
                }
              }
              goto LAB_0000a703;
            }
          }
LAB_0000a710:
          if (0xf < uVar11) {
            if ((0xfff < uVar11 + 1) &&
               ((undefined1 *)0x1f < puVar13 + (-8 - *(longlong *)(puVar13 + -8))))
            goto LAB_0000aed1;
            *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa744;
            FUN_0049c290();
          }
          lVar10 = *(longlong *)(&stack0x00000040 + lVar8);
          goto LAB_0000a749;
        }
      }
      if (0xf < *(ulonglong *)(&stack0x00000068 + lVar8)) {
        if ((0xfff < *(ulonglong *)(&stack0x00000068 + lVar8) + 1) &&
           (0x1f < (*(longlong *)(&stack0x00000050 + lVar8) -
                   *(longlong *)(*(longlong *)(&stack0x00000050 + lVar8) + -8)) - 8U)) {
LAB_0000aed1:
          *(undefined8 *)(&stack0xfffffffffffffff8 + lVar8) = 0;
          *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xaee9;
          FUN_004c2024(0,0,0,0);
          pcVar3 = (code *)swi(3);
          uVar6 = (*pcVar3)();
          return uVar6;
        }
        *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0x9cc4;
        FUN_0049c290();
        iVar7 = *(int *)(&stack0x00000038 + lVar8) + 1;
        goto LAB_00009bec;
      }
    }
LAB_0000a749:
    iVar7 = *(int *)(&stack0x00000038 + lVar8) + 1;
  } while( true );
  *(undefined8 *)((longlong)&lStackX_8 + lVar8) = 0;
  *(undefined8 *)((longlong)&uStackX_10 + lVar8) = 0;
  *(undefined1 (*) [16])(&stack0x00000018 + lVar8) = _DAT_00683960;
  *(undefined8 *)((longlong)&lStackX_8 + lVar8) = _DAT_006435b0;
  *(undefined4 *)((longlong)&uStackX_10 + lVar8) = _DAT_006435b8;
  *(undefined1 *)((longlong)&uStackX_10 + lVar8 + 4) = DAT_006435bc;
  *(undefined1 *)((longlong)&uStackX_10 + lVar8 + 5) = 0;
  uVar19 = *(uint *)(&stack0x00003270 + lVar8);
  uVar18 = uVar19 | 1;
  *(uint *)(&stack0x00003270 + lVar8) = uVar18;
  *(uint *)(&stack0x00000038 + lVar8) = uVar18;
  *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa7c0;
  plVar9 = (longlong *)FUN_00010600(0xb6e200,&stack0x00000148 + lVar8,(longlong)&lStackX_8 + lVar8);
  cVar5 = *(char *)(*plVar9 + 0x30);
  uVar19 = uVar19 & 0xfffffffe;
  *(uint *)(&stack0x00003270 + lVar8) = uVar19;
  if (0xf < *(ulonglong *)(&stack0x00000020 + lVar8)) {
    if ((0xfff < *(ulonglong *)(&stack0x00000020 + lVar8) + 1) &&
       (0x1f < (*(longlong *)((longlong)&lStackX_8 + lVar8) -
               *(longlong *)(*(longlong *)((longlong)&lStackX_8 + lVar8) + -8)) - 8U)) {
      *(undefined8 *)(&stack0xfffffffffffffff8 + lVar8) = 0;
      *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xaf02;
      FUN_004c2024(0,0,0,0);
      pcVar3 = (code *)swi(3);
      uVar6 = (*pcVar3)();
      return uVar6;
    }
    *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa817;
    FUN_0049c290();
  }
  if (cVar5 != '\0') {
    for (iVar7 = 0; iVar7 < *(int *)(lVar1 + 4); iVar7 = iVar7 + 1) {
      piVar17 = (int *)((longlong)*(int *)(lVar1 + 8) + (longlong)iVar7 * 0x44 + lVar1);
      if ((piVar17 != (int *)0x0) &&
         (lVar21 = (longlong)*piVar17, lVar21 * 0xd8 + *(int *)(lVar10 + 0xa0) + lVar10 != 0)) {
        fVar26 = ((float)piVar17[5] + (float)piVar17[2]) * fVar29;
        fVar25 = ((float)piVar17[6] + (float)piVar17[3]) * fVar29;
        fVar24 = ((float)piVar17[7] + (float)piVar17[4]) * fVar29;
        fVar28 = fVar25 * *(float *)(&stack0x0000018c + lVar21 * 0x30 + lVar8) +
                 fVar26 * *(float *)(&stack0x00000188 + lVar21 * 0x30 + lVar8) +
                 fVar24 * *(float *)(&stack0x00000190 + lVar21 * 0x30 + lVar8) +
                 *(float *)(&stack0x00000194 + lVar21 * 0x30 + lVar8);
        fVar27 = fVar26 * *(float *)(&stack0x00000198 + lVar21 * 0x30 + lVar8) +
                 fVar25 * *(float *)(&stack0x0000019c + lVar21 * 0x30 + lVar8) +
                 fVar24 * *(float *)(&stack0x000001a0 + lVar21 * 0x30 + lVar8) +
                 *(float *)(&stack0x000001a4 + lVar21 * 0x30 + lVar8);
        fVar24 = fVar26 * *(float *)(&stack0x000001a8 + lVar21 * 0x30 + lVar8) +
                 fVar25 * *(float *)(&stack0x000001ac + lVar21 * 0x30 + lVar8) +
                 fVar24 * *(float *)(&stack0x000001b0 + lVar21 * 0x30 + lVar8) +
                 *(float *)(&stack0x000001b4 + lVar21 * 0x30 + lVar8);
        if ((fVar28 != 0.0) || ((fVar27 != 0.0 || (fVar24 != 0.0)))) {
          *(undefined4 *)(&stack0x00000030 + lVar8) = 0;
          if ((fVar28 - _DAT_007d4a44) * (fVar28 - _DAT_007d4a44) +
              (fVar27 - _DAT_007d4a48) * (fVar27 - _DAT_007d4a48) < 0.0) {
            *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa9b4;
            FUN_005695e0();
          }
          *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa9c0;
          fVar25 = (float)FUN_00566610();
          *(float *)(&stack0x00000028 + lVar8) = fVar25 * fVar23;
          *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa9d8;
          fVar25 = (float)FUN_00566610();
          *(float *)(&stack0x0000002c + lVar8) = fVar25 * fVar23;
          *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xa9f5;
          fVar22 = (float)FUN_000063d0(*(undefined8 *)(&stack0x00003288 + lVar8),
                                       &stack0x00000028 + lVar8);
          *(undefined8 *)((longlong)&lStackX_8 + lVar8) = 0;
          *(undefined8 *)((longlong)&uStackX_10 + lVar8) = 0;
          *(undefined8 *)(&stack0x00000018 + lVar8) = _DAT_00683920;
          *(undefined8 *)(&stack0x00000020 + lVar8) = uRam0000000000683928;
          *(undefined8 *)((longlong)&lStackX_8 + lVar8) = _DAT_00643580;
          *(undefined1 *)((longlong)&uStackX_10 + lVar8) = DAT_00643588;
          *(undefined1 *)((longlong)&uStackX_10 + lVar8 + 1) = 0;
          *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xaa46;
          plVar9 = (longlong *)
                   FUN_0000fc90(0xb6caf0,&stack0x00000148 + lVar8,(longlong)&lStackX_8 + lVar8);
          fVar26 = *(float *)(*plVar9 + 0x30);
          fVar25 = *(float *)(*plVar9 + 0x30);
          if (0xf < *(ulonglong *)(&stack0x00000020 + lVar8)) {
            if ((0xfff < *(ulonglong *)(&stack0x00000020 + lVar8) + 1) &&
               (0x1f < (*(longlong *)((longlong)&lStackX_8 + lVar8) -
                       *(longlong *)(*(longlong *)((longlong)&lStackX_8 + lVar8) + -8)) - 8U)) {
              *(undefined8 *)(&stack0xfffffffffffffff8 + lVar8) = 0;
              *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xaf1b;
              FUN_004c2024(0,0,0,0);
              pcVar3 = (code *)swi(3);
              uVar6 = (*pcVar3)();
              return uVar6;
            }
            *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xaa8f;
            FUN_0049c290();
          }
          if (fVar22 < fVar25 || fVar22 == fVar26) {
            (&stack0x00003268)[lVar8] = 1;
            pcVar3 = *(code **)(*param_3 + 0x48);
            *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xaaac;
            pfVar12 = (float *)(*pcVar3)(param_3);
            *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xaabe;
            lVar10 = FUN_00006cb0(param_3,0x643868);
            if (lVar10 == 0) {
              fVar26 = 0.0;
              fVar25 = 0.0;
              fVar22 = 0.0;
            }
            else {
              uVar2 = *(undefined8 *)(lVar10 + (longlong)param_3);
              fVar22 = (float)uVar2;
              fVar25 = *(float *)(lVar10 + 8 + (longlong)param_3);
              fVar26 = (float)((ulonglong)uVar2 >> 0x20);
              *(undefined8 *)(&stack0x00000138 + lVar8) = uVar2;
            }
            *(ulonglong *)(&stack0x000000c8 + lVar8) = CONCAT44(fVar27,fVar28);
            *(float *)(&stack0x000000d0 + lVar8) = fVar24;
            *(float *)(&stack0x00000078 + lVar8) = fVar22 + *pfVar12;
            *(float *)(&stack0x0000007c + lVar8) = fVar26 + pfVar12[1];
            *(float *)(&stack0x00000080 + lVar8) = fVar25 + pfVar12[2];
            *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xab51;
            cVar5 = FUN_00008f20(param_3,param_2,&stack0x00000078 + lVar8);
            if (cVar5 != '\0') {
              *param_4 = CONCAT44(fVar27,fVar28);
              *(float *)(param_4 + 1) = fVar24;
              return 1;
            }
          }
          lVar10 = *(longlong *)(&stack0x00000040 + lVar8);
        }
      }
    }
    uVar19 = *(uint *)(&stack0x00003270 + lVar8);
  }
  if ((&stack0x00003268)[lVar8] != '\0') {
    return 0;
  }
  pcVar3 = *(code **)(*param_2 + 0x48);
  *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xab95;
  puVar14 = (undefined8 *)(*pcVar3)(param_2);
  *(undefined8 *)(&stack0x00000040 + lVar8) = *puVar14;
  *(undefined4 *)(&stack0x00000048 + lVar8) = *(undefined4 *)(puVar14 + 1);
  *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xabb5;
  lVar10 = FUN_00006cb0(param_2,0x643848);
  if (lVar10 == 0) {
    fVar25 = 0.0;
    fVar26 = 0.0;
    fVar24 = 0.0;
  }
  else {
    fVar24 = *(float *)(lVar10 + 8 + (longlong)param_2);
    fVar26 = (float)((ulonglong)*(undefined8 *)(lVar10 + (longlong)param_2) >> 0x20);
    *(undefined8 *)(&stack0x00000028 + lVar8) = *(undefined8 *)(lVar10 + (longlong)param_2);
    fVar25 = *(float *)(&stack0x00000028 + lVar8);
  }
  *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xabfa;
  lVar10 = FUN_00006cb0(param_2,0x643858);
  if (lVar10 == 0) {
    fVar28 = 0.0;
    fVar27 = 0.0;
  }
  else {
    fVar27 = *(float *)(lVar10 + 8 + (longlong)param_2);
    fVar28 = (float)((ulonglong)*(undefined8 *)(lVar10 + (longlong)param_2) >> 0x20);
    *(undefined8 *)(&stack0x00000028 + lVar8) = *(undefined8 *)(lVar10 + (longlong)param_2);
    fVar30 = *(float *)(&stack0x00000028 + lVar8);
  }
  fVar30 = *(float *)(&stack0x00000040 + lVar8) + (fVar30 + fVar25) * fVar29;
  *(float *)(&stack0x00000040 + lVar8) = fVar30;
  fVar25 = *(float *)(&stack0x00000044 + lVar8) + (fVar28 + fVar26) * fVar29;
  *(float *)(&stack0x00000044 + lVar8) = fVar25;
  fVar29 = *(float *)(&stack0x00000048 + lVar8) + (fVar27 + fVar24) * fVar29;
  *(float *)(&stack0x00000048 + lVar8) = fVar29;
  *(undefined4 *)(&stack0x00000030 + lVar8) = 0;
  if ((fVar25 - _DAT_007d4a48) * (fVar25 - _DAT_007d4a48) +
      (fVar30 - _DAT_007d4a44) * (fVar30 - _DAT_007d4a44) < 0.0) {
    *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xacdd;
    FUN_005695e0();
  }
  *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xace9;
  fVar24 = (float)FUN_00566610();
  *(float *)(&stack0x00000028 + lVar8) = fVar24 * fVar23;
  *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xad01;
  fVar24 = (float)FUN_00566610();
  *(float *)(&stack0x0000002c + lVar8) = fVar24 * fVar23;
  *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xad1e;
  fVar23 = (float)FUN_000063d0(*(undefined8 *)(&stack0x00003288 + lVar8),&stack0x00000028 + lVar8);
  *(undefined8 *)((longlong)&lStackX_8 + lVar8) = 0;
  *(undefined8 *)((longlong)&uStackX_10 + lVar8) = 0;
  *(undefined8 *)(&stack0x00000018 + lVar8) = _DAT_00683920;
  *(undefined8 *)(&stack0x00000020 + lVar8) = uRam0000000000683928;
  *(undefined8 *)((longlong)&lStackX_8 + lVar8) = _DAT_00643580;
  *(undefined1 *)((longlong)&uStackX_10 + lVar8) = DAT_00643588;
  *(undefined1 *)((longlong)&uStackX_10 + lVar8 + 1) = 0;
  *(uint *)(&stack0x00000038 + lVar8) = uVar19 | 2;
  *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xad76;
  plVar9 = (longlong *)FUN_0000fc90(0xb6caf0,&stack0x00000148 + lVar8,(longlong)&lStackX_8 + lVar8);
  if (*(float *)(*plVar9 + 0x30) <= fVar23) {
    fVar29 = *(float *)(&stack0x00000048 + lVar8);
    fVar30 = (float)*(undefined8 *)(&stack0x00000040 + lVar8);
    fVar25 = (float)((ulonglong)*(undefined8 *)(&stack0x00000040 + lVar8) >> 0x20);
  }
  else {
    *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xad94;
    puVar14 = (undefined8 *)FUN_00007470(param_3,&stack0x00000138 + lVar8);
    *(ulonglong *)(&stack0x00000028 + lVar8) = CONCAT44(fVar25,fVar30);
    *(float *)(&stack0x00000030 + lVar8) = fVar29;
    *(undefined8 *)(&stack0x00000078 + lVar8) = *puVar14;
    *(undefined4 *)(&stack0x00000080 + lVar8) = *(undefined4 *)(puVar14 + 1);
    *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xaddb;
    cVar5 = FUN_00008f20(param_3,param_2,&stack0x00000078 + lVar8,&stack0x00000028 + lVar8);
    if (cVar5 != '\0') {
      bVar4 = true;
      goto LAB_0000adf1;
    }
  }
  bVar4 = false;
LAB_0000adf1:
  if (0xf < *(ulonglong *)(&stack0x00000020 + lVar8)) {
    if ((0xfff < *(ulonglong *)(&stack0x00000020 + lVar8) + 1) &&
       (0x1f < (*(longlong *)((longlong)&lStackX_8 + lVar8) -
               *(longlong *)(*(longlong *)((longlong)&lStackX_8 + lVar8) + -8)) - 8U)) {
      *(undefined8 *)(&stack0xfffffffffffffff8 + lVar8) = 0;
      *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xaf34;
      FUN_004c2024(0,0,0,0);
      pcVar3 = (code *)swi(3);
      uVar6 = (*pcVar3)();
      return uVar6;
    }
    *(undefined8 *)((longlong)&uStack_30 + lVar8) = 0xae34;
    FUN_0049c290();
  }
  if (!bVar4) {
    return 0;
  }
  *param_4 = CONCAT44(fVar25,fVar30);
  *(float *)(param_4 + 1) = fVar29;
  return 1;
}

