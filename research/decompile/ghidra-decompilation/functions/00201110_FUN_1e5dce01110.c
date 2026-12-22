/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce01110
 * RVA: 0x201110
 * Ghidra symbol: FUN_1e5dce01110
 * Signature: undefined FUN_1e5dce01110(void)
 */

void FUN_1e5dce01110(undefined8 param_1,uint *param_2,uint *param_3,uint param_4,byte *param_5)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  byte bVar4;
  undefined1 auVar5 [13];
  undefined1 auVar6 [13];
  undefined1 auVar7 [13];
  undefined1 auVar8 [13];
  undefined1 auVar9 [13];
  undefined1 auVar10 [13];
  undefined1 auVar11 [13];
  undefined1 auVar12 [13];
  uint7 uVar13;
  undefined1 auVar14 [13];
  undefined1 auVar15 [13];
  undefined1 auVar16 [13];
  undefined1 auVar17 [13];
  uint5 uVar18;
  uint *puVar19;
  byte *pbVar20;
  byte bVar21;
  uint uVar22;
  ulonglong uVar23;
  uint *puVar24;
  byte bVar25;
  longlong lVar26;
  uint uVar27;
  uint *puVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  uint uVar31;
  uint *puVar32;
  ulonglong uVar33;
  byte bVar34;
  float fVar35;
  int iVar36;
  
  cVar1 = *(char *)((longlong)param_2 + 0x1a);
  uVar2 = param_2[1];
  uVar31 = *param_2;
  uVar33 = (ulonglong)uVar31;
  puVar32 = *(uint **)(param_2 + 4);
  uVar29 = (ulonglong)param_2[2];
  if (cVar1 == '\x01') {
    if (param_5 == (byte *)0x0) {
      bVar25 = 0;
      bVar34 = 0xff;
    }
    else {
      bVar25 = *param_5;
      bVar34 = param_5[0xff];
    }
    if (uVar31 != 0) {
      do {
        bVar21 = 0;
        uVar31 = 0;
        puVar24 = param_3;
        puVar28 = puVar32;
        if (uVar2 != 0) {
          do {
            uVar27 = uVar31 & 7;
            if (uVar27 == 0) {
              bVar21 = (byte)*puVar28;
            }
            bVar4 = bVar25;
            if ((char)bVar21 < '\0') {
              bVar4 = bVar34;
            }
            uVar31 = uVar31 + 1;
            bVar21 = bVar21 * '\x02';
            *puVar24 = (uint)bVar4 << 0x18 | 0xffffff;
            puVar19 = (uint *)((longlong)puVar28 + 1);
            if (uVar27 != 0) {
              puVar19 = puVar28;
            }
            puVar24 = puVar24 + 1;
            puVar28 = puVar19;
          } while (uVar31 < uVar2);
        }
        puVar32 = (uint *)((longlong)puVar32 + uVar29);
        param_3 = param_3 + param_4;
        uVar33 = uVar33 - 1;
      } while (uVar33 != 0);
    }
  }
  else if (cVar1 == '\x02') {
    if (uVar31 != 0) {
      if (param_5 == (byte *)0x0) {
        do {
          uVar30 = 0;
          if (uVar2 != 0) {
            if ((0xf < uVar2) &&
               (((uint *)((ulonglong)(uVar2 - 1) + (longlong)puVar32) < param_3 ||
                (param_3 + (uVar2 - 1) < puVar32)))) {
              uVar31 = 8;
              do {
                uVar3 = *(undefined4 *)((longlong)puVar32 + uVar30);
                uVar13 = (uint7)(ushort)uVar3 & 0xffffffffff00ff;
                auVar5._7_5_ = 0;
                auVar5._0_7_ = uVar13;
                auVar5[0xc] = (char)((uint)uVar3 >> 0x18);
                uVar18 = CONCAT32(auVar5._10_3_,(ushort)(byte)((uint)uVar3 >> 0x10));
                auVar14._5_8_ = 0;
                auVar14._0_5_ = uVar18;
                iVar36 = (int)uVar13;
                auVar6[4] = (char)((uint)uVar3 >> 8);
                auVar6._0_4_ = iVar36;
                auVar6[5] = 0;
                auVar6._6_7_ = SUB137(auVar14 << 0x40,6);
                puVar24 = param_3 + uVar30;
                *puVar24 = iVar36 << 0x18 | 0xffffff;
                puVar24[1] = auVar6._4_4_ << 0x18 | 0xffffff;
                puVar24[2] = (int)uVar18 << 0x18 | 0xffffff;
                puVar24[3] = (uint)(uint3)(auVar5._10_3_ >> 0x10) << 0x18 | 0xffffff;
                uVar22 = (int)uVar30 + 0x10;
                uVar30 = (ulonglong)uVar22;
                uVar3 = *(undefined4 *)((longlong)puVar32 + (ulonglong)(uVar31 - 4));
                uVar13 = (uint7)(ushort)uVar3 & 0xffffffffff00ff;
                auVar7._7_5_ = 0;
                auVar7._0_7_ = uVar13;
                auVar7[0xc] = (char)((uint)uVar3 >> 0x18);
                uVar18 = CONCAT32(auVar7._10_3_,(ushort)(byte)((uint)uVar3 >> 0x10));
                auVar15._5_8_ = 0;
                auVar15._0_5_ = uVar18;
                iVar36 = (int)uVar13;
                auVar8[4] = (char)((uint)uVar3 >> 8);
                auVar8._0_4_ = iVar36;
                auVar8[5] = 0;
                auVar8._6_7_ = SUB137(auVar15 << 0x40,6);
                puVar24 = param_3 + (uVar31 - 4);
                *puVar24 = iVar36 << 0x18 | 0xffffff;
                puVar24[1] = auVar8._4_4_ << 0x18 | 0xffffff;
                puVar24[2] = (int)uVar18 << 0x18 | 0xffffff;
                puVar24[3] = (uint)(uint3)(auVar7._10_3_ >> 0x10) << 0x18 | 0xffffff;
                uVar3 = *(undefined4 *)((longlong)puVar32 + (ulonglong)uVar31);
                uVar13 = (uint7)(ushort)uVar3 & 0xffffffffff00ff;
                auVar9._7_5_ = 0;
                auVar9._0_7_ = uVar13;
                auVar9[0xc] = (char)((uint)uVar3 >> 0x18);
                uVar18 = CONCAT32(auVar9._10_3_,(ushort)(byte)((uint)uVar3 >> 0x10));
                auVar16._5_8_ = 0;
                auVar16._0_5_ = uVar18;
                iVar36 = (int)uVar13;
                auVar10[4] = (char)((uint)uVar3 >> 8);
                auVar10._0_4_ = iVar36;
                auVar10[5] = 0;
                auVar10._6_7_ = SUB137(auVar16 << 0x40,6);
                puVar24 = param_3 + uVar31;
                *puVar24 = iVar36 << 0x18 | 0xffffff;
                puVar24[1] = auVar10._4_4_ << 0x18 | 0xffffff;
                puVar24[2] = (int)uVar18 << 0x18 | 0xffffff;
                puVar24[3] = (uint)(uint3)(auVar9._10_3_ >> 0x10) << 0x18 | 0xffffff;
                uVar27 = uVar31 + 4;
                uVar31 = uVar31 + 0x10;
                uVar3 = *(undefined4 *)((longlong)puVar32 + (ulonglong)uVar27);
                uVar13 = (uint7)(ushort)uVar3 & 0xffffffffff00ff;
                auVar11._7_5_ = 0;
                auVar11._0_7_ = uVar13;
                auVar11[0xc] = (char)((uint)uVar3 >> 0x18);
                uVar18 = CONCAT32(auVar11._10_3_,(ushort)(byte)((uint)uVar3 >> 0x10));
                auVar17._5_8_ = 0;
                auVar17._0_5_ = uVar18;
                iVar36 = (int)uVar13;
                auVar12[4] = (char)((uint)uVar3 >> 8);
                auVar12._0_4_ = iVar36;
                auVar12[5] = 0;
                auVar12._6_7_ = SUB137(auVar17 << 0x40,6);
                puVar24 = param_3 + uVar27;
                *puVar24 = iVar36 << 0x18 | 0xffffff;
                puVar24[1] = auVar12._4_4_ << 0x18 | 0xffffff;
                puVar24[2] = (int)uVar18 << 0x18 | 0xffffff;
                puVar24[3] = (uint)(uint3)(auVar11._10_3_ >> 0x10) << 0x18 | 0xffffff;
              } while (uVar22 < (uVar2 & 0xfffffff0));
              if (uVar2 <= uVar22) goto LAB_1e5dce019bd;
            }
            pbVar20 = (byte *)(uVar30 + (longlong)puVar32);
            uVar23 = (ulonglong)(uVar2 - (int)uVar30);
            puVar24 = param_3 + uVar30;
            do {
              bVar25 = *pbVar20;
              pbVar20 = pbVar20 + 1;
              *puVar24 = (uint)bVar25 << 0x18 | 0xffffff;
              uVar23 = uVar23 - 1;
              puVar24 = puVar24 + 1;
            } while (uVar23 != 0);
          }
LAB_1e5dce019bd:
          puVar32 = (uint *)((longlong)puVar32 + uVar29);
          param_3 = param_3 + param_4;
          uVar33 = uVar33 - 1;
        } while (uVar33 != 0);
      }
      else {
        do {
          puVar24 = puVar32;
          puVar28 = param_3;
          uVar30 = (ulonglong)uVar2;
          if (uVar2 != 0) {
            do {
              *puVar28 = (uint)param_5[(byte)*puVar24] << 0x18 | 0xffffff;
              uVar30 = uVar30 - 1;
              puVar24 = (uint *)((longlong)puVar24 + 1);
              puVar28 = puVar28 + 1;
            } while (uVar30 != 0);
          }
          puVar32 = (uint *)((longlong)puVar32 + uVar29);
          param_3 = param_3 + param_4;
          uVar33 = uVar33 - 1;
        } while (uVar33 != 0);
      }
    }
  }
  else if ((cVar1 == '\a') && (uVar31 != 0)) {
    if (param_5 == (byte *)0x0) {
      uVar33 = (ulonglong)uVar31;
      do {
        uVar27 = 0;
        uVar31 = 0;
        if (uVar2 < 4) {
          if (uVar2 != 0) {
            lVar26 = 0;
            goto LAB_1e5dce01418;
          }
        }
        else {
          puVar24 = param_3 + 2;
          lVar26 = (ulonglong)((uVar2 - 4 >> 2) + 1) << 2;
          do {
            uVar31 = uVar27 * 4;
            bVar25 = *(byte *)((ulonglong)(uVar31 + 3) + (longlong)puVar32);
            fVar35 = (float)bVar25;
            puVar24[-2] = (((uint)(longlong)
                                  (((float)*(byte *)((ulonglong)uVar31 + (longlong)puVar32) * 255.0)
                                   / fVar35 + 0.5) | (uint)bVar25 << 8) << 8 |
                          (uint)(longlong)
                                (((float)*(byte *)((ulonglong)(uVar31 + 1) + (longlong)puVar32) *
                                 255.0) / fVar35 + 0.5)) << 8 |
                          (uint)(longlong)
                                (((float)*(byte *)((ulonglong)(uVar31 + 2) + (longlong)puVar32) *
                                 255.0) / fVar35 + 0.5);
            bVar25 = *(byte *)((ulonglong)(uVar31 + 7) + (longlong)puVar32);
            fVar35 = (float)bVar25;
            puVar24[-1] = (((uint)(longlong)
                                  (((float)*(byte *)((ulonglong)(uVar31 + 4) + (longlong)puVar32) *
                                   255.0) / fVar35 + 0.5) | (uint)bVar25 << 8) << 8 |
                          (uint)(longlong)
                                (((float)*(byte *)((ulonglong)(uVar31 + 5) + (longlong)puVar32) *
                                 255.0) / fVar35 + 0.5)) << 8 |
                          (uint)(longlong)
                                (((float)*(byte *)((ulonglong)(uVar31 + 6) + (longlong)puVar32) *
                                 255.0) / fVar35 + 0.5);
            bVar25 = *(byte *)((ulonglong)(uVar31 + 0xb) + (longlong)puVar32);
            fVar35 = (float)bVar25;
            *puVar24 = (((uint)(longlong)
                               (((float)*(byte *)((ulonglong)(uVar27 * 4 + 8) + (longlong)puVar32) *
                                255.0) / fVar35 + 0.5) | (uint)bVar25 << 8) << 8 |
                       (uint)(longlong)
                             (((float)*(byte *)((ulonglong)(uVar31 + 9) + (longlong)puVar32) * 255.0
                              ) / fVar35 + 0.5)) << 8 |
                       (uint)(longlong)
                             (((float)*(byte *)((ulonglong)(uVar31 + 10) + (longlong)puVar32) *
                              255.0) / fVar35 + 0.5);
            bVar25 = *(byte *)((ulonglong)(uVar31 + 0xf) + (longlong)puVar32);
            iVar36 = uVar27 * 4;
            uVar27 = uVar27 + 4;
            fVar35 = (float)bVar25;
            puVar24[1] = (((uint)(longlong)
                                 (((float)*(byte *)((ulonglong)(iVar36 + 0xc) + (longlong)puVar32) *
                                  255.0) / fVar35 + 0.5) | (uint)bVar25 << 8) << 8 |
                         (uint)(longlong)
                               (((float)*(byte *)((ulonglong)(uVar31 + 0xd) + (longlong)puVar32) *
                                255.0) / fVar35 + 0.5)) << 8 |
                         (uint)(longlong)
                               (((float)*(byte *)((ulonglong)(uVar31 + 0xe) + (longlong)puVar32) *
                                255.0) / fVar35 + 0.5);
            puVar24 = puVar24 + 4;
          } while (uVar27 < uVar2 - 3);
          uVar31 = uVar27;
          if (uVar27 < uVar2) {
LAB_1e5dce01418:
            puVar24 = param_3 + lVar26;
            do {
              uVar27 = uVar31 * 4;
              uVar31 = uVar31 + 1;
              bVar25 = *(byte *)((ulonglong)(uVar27 + 3) + (longlong)puVar32);
              fVar35 = (float)bVar25;
              *puVar24 = (((uint)(longlong)
                                 (((float)*(byte *)((ulonglong)uVar27 + (longlong)puVar32) * 255.0)
                                  / fVar35 + 0.5) | (uint)bVar25 << 8) << 8 |
                         (uint)(longlong)
                               (((float)*(byte *)((ulonglong)(uVar27 + 1) + (longlong)puVar32) *
                                255.0) / fVar35 + 0.5)) << 8 |
                         (uint)(longlong)
                               (((float)*(byte *)((ulonglong)(uVar27 + 2) + (longlong)puVar32) *
                                255.0) / fVar35 + 0.5);
              puVar24 = puVar24 + 1;
            } while (uVar31 < uVar2);
          }
        }
        puVar32 = (uint *)((longlong)puVar32 + uVar29);
        param_3 = param_3 + param_4;
        uVar33 = uVar33 - 1;
      } while (uVar33 != 0);
    }
    else {
      do {
        uVar27 = 0;
        uVar31 = 0;
        if (uVar2 < 4) {
          if (uVar2 != 0) {
            lVar26 = 0;
            goto LAB_1e5dce017c9;
          }
        }
        else {
          puVar24 = param_3 + 2;
          lVar26 = (ulonglong)((uVar2 - 4 >> 2) + 1) << 2;
          do {
            uVar31 = uVar27 * 4;
            bVar25 = *(byte *)((ulonglong)(uVar31 + 3) + (longlong)puVar32);
            fVar35 = (float)bVar25;
            puVar24[-2] = CONCAT31(CONCAT21(CONCAT11(param_5[bVar25],
                                                     param_5[(longlong)
                                                             (((float)*(byte *)((ulonglong)uVar31 +
                                                                               (longlong)puVar32) *
                                                              255.0) / fVar35 + 0.5) & 0xffffffff]),
                                            param_5[(longlong)
                                                    (((float)*(byte *)((ulonglong)(uVar31 + 1) +
                                                                      (longlong)puVar32) * 255.0) /
                                                     fVar35 + 0.5) & 0xffffffff]),
                                   param_5[(longlong)
                                           (((float)*(byte *)((ulonglong)(uVar31 + 2) +
                                                             (longlong)puVar32) * 255.0) / fVar35 +
                                           0.5) & 0xffffffff]);
            bVar25 = *(byte *)((ulonglong)(uVar31 + 7) + (longlong)puVar32);
            fVar35 = (float)bVar25;
            puVar24[-1] = CONCAT31(CONCAT21(CONCAT11(param_5[bVar25],
                                                     param_5[(longlong)
                                                             (((float)*(byte *)((ulonglong)
                                                                                (uVar31 + 4) +
                                                                               (longlong)puVar32) *
                                                              255.0) / fVar35 + 0.5) & 0xffffffff]),
                                            param_5[(longlong)
                                                    (((float)*(byte *)((ulonglong)(uVar31 + 5) +
                                                                      (longlong)puVar32) * 255.0) /
                                                     fVar35 + 0.5) & 0xffffffff]),
                                   param_5[(longlong)
                                           (((float)*(byte *)((ulonglong)(uVar31 + 6) +
                                                             (longlong)puVar32) * 255.0) / fVar35 +
                                           0.5) & 0xffffffff]);
            bVar25 = *(byte *)((ulonglong)(uVar31 + 0xb) + (longlong)puVar32);
            fVar35 = (float)bVar25;
            *puVar24 = CONCAT31(CONCAT21(CONCAT11(param_5[bVar25],
                                                  param_5[(longlong)
                                                          (((float)*(byte *)((ulonglong)
                                                                             (uVar27 * 4 + 8) +
                                                                            (longlong)puVar32) *
                                                           255.0) / fVar35 + 0.5) & 0xffffffff]),
                                         param_5[(longlong)
                                                 (((float)*(byte *)((ulonglong)(uVar31 + 9) +
                                                                   (longlong)puVar32) * 255.0) /
                                                  fVar35 + 0.5) & 0xffffffff]),
                                param_5[(longlong)
                                        (((float)*(byte *)((ulonglong)(uVar31 + 10) +
                                                          (longlong)puVar32) * 255.0) / fVar35 + 0.5
                                        ) & 0xffffffff]);
            bVar25 = *(byte *)((ulonglong)(uVar31 + 0xf) + (longlong)puVar32);
            iVar36 = uVar27 * 4;
            fVar35 = (float)bVar25;
            uVar27 = uVar27 + 4;
            puVar24[1] = CONCAT31(CONCAT21(CONCAT11(param_5[bVar25],
                                                    param_5[(longlong)
                                                            (((float)*(byte *)((ulonglong)
                                                                               (iVar36 + 0xc) +
                                                                              (longlong)puVar32) *
                                                             255.0) / fVar35 + 0.5) & 0xffffffff]),
                                           param_5[(longlong)
                                                   (((float)*(byte *)((ulonglong)(uVar31 + 0xd) +
                                                                     (longlong)puVar32) * 255.0) /
                                                    fVar35 + 0.5) & 0xffffffff]),
                                  param_5[(longlong)
                                          (((float)*(byte *)((ulonglong)(uVar31 + 0xe) +
                                                            (longlong)puVar32) * 255.0) / fVar35 +
                                          0.5) & 0xffffffff]);
            puVar24 = puVar24 + 4;
          } while (uVar27 < uVar2 - 3);
          uVar31 = uVar27;
          if (uVar27 < uVar2) {
LAB_1e5dce017c9:
            puVar24 = param_3 + lVar26;
            do {
              uVar27 = uVar31 * 4;
              uVar31 = uVar31 + 1;
              bVar25 = *(byte *)((ulonglong)(uVar27 + 3) + (longlong)puVar32);
              fVar35 = (float)bVar25;
              *puVar24 = CONCAT31(CONCAT21(CONCAT11(param_5[bVar25],
                                                    param_5[(longlong)
                                                            (((float)*(byte *)((ulonglong)uVar27 +
                                                                              (longlong)puVar32) *
                                                             255.0) / fVar35 + 0.5) & 0xffffffff]),
                                           param_5[(longlong)
                                                   (((float)*(byte *)((ulonglong)(uVar27 + 1) +
                                                                     (longlong)puVar32) * 255.0) /
                                                    fVar35 + 0.5) & 0xffffffff]),
                                  param_5[(longlong)
                                          (((float)*(byte *)((ulonglong)(uVar27 + 2) +
                                                            (longlong)puVar32) * 255.0) / fVar35 +
                                          0.5) & 0xffffffff]);
              puVar24 = puVar24 + 1;
            } while (uVar31 < uVar2);
          }
        }
        puVar32 = (uint *)((longlong)puVar32 + uVar29);
        param_3 = param_3 + param_4;
        uVar33 = uVar33 - 1;
      } while (uVar33 != 0);
    }
  }
  return;
}

