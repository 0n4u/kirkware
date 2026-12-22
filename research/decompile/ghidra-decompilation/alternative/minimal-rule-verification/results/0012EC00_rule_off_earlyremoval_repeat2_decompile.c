/* Ghidra-generated pseudocode, NOT original source.
 * Program: bootstrap-b1-oracle.dll; original RVA: 0x12ec00; VA: 1e5dcd2ec00
 * Variant: rule_off_earlyremoval; simplification style: decompile; original bytes and CFG unchanged.
 * Lower-level styles omit standard recovery stages; inspect warnings and listing.
 * decompileCompleted=true; message=
 */

ulonglong FUN_1e5dcd2ec00(ulonglong param_1,int param_2,int param_3,int param_4)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  ulonglong uVar4;
  undefined1 (*pauVar5) [16];
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  ushort uVar20;
  ushort uVar21;
  ushort uVar22;
  ushort uVar23;
  ushort uVar24;
  ushort uVar25;
  ushort uVar26;
  ushort uVar27;
  
  uVar10 = param_2 * param_3 * param_4;
  uVar4 = _malloc_base((longlong)(int)uVar10);
  if (uVar4 == 0) {
    return 0;
  }
  uVar11 = 0;
  uVar9 = uVar11;
  if (((0 < (int)uVar10) && (uVar9 = 0, 3 < uVar10)) &&
     ((param_1 + (longlong)(int)(uVar10 - 1) * 2 < uVar4 ||
      ((longlong)(int)(uVar10 - 1) + uVar4 < param_1)))) {
    uVar9 = uVar11;
    if (0x1f < uVar10) {
      uVar7 = uVar10 & 0x8000001f;
      if ((int)uVar7 < 0) {
        uVar7 = (uVar7 - 1 | 0xffffffe0) + 1;
      }
      pauVar5 = (undefined1 (*) [16])(param_1 + 0x20);
      uVar8 = uVar4;
      do {
        auVar2 = pauVar5[-2];
        uVar9 = (ulonglong)((int)uVar9 + 0x20);
        auVar3 = pauVar5[-1];
        uVar12 = auVar2._0_2_ >> 8;
        uVar13 = auVar2._2_2_ >> 8;
        uVar14 = auVar2._4_2_ >> 8;
        uVar15 = auVar2._6_2_ >> 8;
        uVar16 = auVar2._8_2_ >> 8;
        uVar17 = auVar2._10_2_ >> 8;
        uVar18 = auVar2._12_2_ >> 8;
        uVar19 = auVar2._14_2_ >> 8;
        uVar20 = auVar3._0_2_ >> 8;
        uVar21 = auVar3._2_2_ >> 8;
        uVar22 = auVar3._4_2_ >> 8;
        uVar23 = auVar3._6_2_ >> 8;
        uVar24 = auVar3._8_2_ >> 8;
        uVar25 = auVar3._10_2_ >> 8;
        uVar26 = auVar3._12_2_ >> 8;
        uVar27 = auVar3._14_2_ >> 8;
        *(ulonglong *)(uVar4 + uVar11) =
             CONCAT17((uVar19 != 0) * (uVar19 < 0x100) * auVar2[0xf] - (0xff < uVar19),
                      CONCAT16((uVar18 != 0) * (uVar18 < 0x100) * auVar2[0xd] - (0xff < uVar18),
                               CONCAT15((uVar17 != 0) * (uVar17 < 0x100) * auVar2[0xb] -
                                        (0xff < uVar17),
                                        CONCAT14((uVar16 != 0) * (uVar16 < 0x100) * auVar2[9] -
                                                 (0xff < uVar16),
                                                 CONCAT13((uVar15 != 0) * (uVar15 < 0x100) *
                                                          auVar2[7] - (0xff < uVar15),
                                                          CONCAT12((uVar14 != 0) * (uVar14 < 0x100)
                                                                   * auVar2[5] - (0xff < uVar14),
                                                                   CONCAT11((uVar13 != 0) *
                                                                            (uVar13 < 0x100) *
                                                                            auVar2[3] -
                                                                            (0xff < uVar13),
                                                                            (uVar12 != 0) *
                                                                            (uVar12 < 0x100) *
                                                                            auVar2[1] -
                                                                            (0xff < uVar12))))))));
        auVar2 = *pauVar5;
        *(ulonglong *)(uVar8 + 8) =
             CONCAT17((uVar27 != 0) * (uVar27 < 0x100) * auVar3[0xf] - (0xff < uVar27),
                      CONCAT16((uVar26 != 0) * (uVar26 < 0x100) * auVar3[0xd] - (0xff < uVar26),
                               CONCAT15((uVar25 != 0) * (uVar25 < 0x100) * auVar3[0xb] -
                                        (0xff < uVar25),
                                        CONCAT14((uVar24 != 0) * (uVar24 < 0x100) * auVar3[9] -
                                                 (0xff < uVar24),
                                                 CONCAT13((uVar23 != 0) * (uVar23 < 0x100) *
                                                          auVar3[7] - (0xff < uVar23),
                                                          CONCAT12((uVar22 != 0) * (uVar22 < 0x100)
                                                                   * auVar3[5] - (0xff < uVar22),
                                                                   CONCAT11((uVar21 != 0) *
                                                                            (uVar21 < 0x100) *
                                                                            auVar3[3] -
                                                                            (0xff < uVar21),
                                                                            (uVar20 != 0) *
                                                                            (uVar20 < 0x100) *
                                                                            auVar3[1] -
                                                                            (0xff < uVar20))))))));
        auVar3 = pauVar5[1];
        uVar12 = auVar2._0_2_ >> 8;
        uVar13 = auVar2._2_2_ >> 8;
        uVar14 = auVar2._4_2_ >> 8;
        uVar15 = auVar2._6_2_ >> 8;
        uVar16 = auVar2._8_2_ >> 8;
        uVar17 = auVar2._10_2_ >> 8;
        uVar18 = auVar2._12_2_ >> 8;
        uVar19 = auVar2._14_2_ >> 8;
        uVar20 = auVar3._0_2_ >> 8;
        uVar21 = auVar3._2_2_ >> 8;
        uVar22 = auVar3._4_2_ >> 8;
        uVar23 = auVar3._6_2_ >> 8;
        uVar24 = auVar3._8_2_ >> 8;
        uVar25 = auVar3._10_2_ >> 8;
        uVar26 = auVar3._12_2_ >> 8;
        uVar27 = auVar3._14_2_ >> 8;
        *(ulonglong *)(uVar4 + 0x10 + uVar11) =
             CONCAT17((uVar19 != 0) * (uVar19 < 0x100) * auVar2[0xf] - (0xff < uVar19),
                      CONCAT16((uVar18 != 0) * (uVar18 < 0x100) * auVar2[0xd] - (0xff < uVar18),
                               CONCAT15((uVar17 != 0) * (uVar17 < 0x100) * auVar2[0xb] -
                                        (0xff < uVar17),
                                        CONCAT14((uVar16 != 0) * (uVar16 < 0x100) * auVar2[9] -
                                                 (0xff < uVar16),
                                                 CONCAT13((uVar15 != 0) * (uVar15 < 0x100) *
                                                          auVar2[7] - (0xff < uVar15),
                                                          CONCAT12((uVar14 != 0) * (uVar14 < 0x100)
                                                                   * auVar2[5] - (0xff < uVar14),
                                                                   CONCAT11((uVar13 != 0) *
                                                                            (uVar13 < 0x100) *
                                                                            auVar2[3] -
                                                                            (0xff < uVar13),
                                                                            (uVar12 != 0) *
                                                                            (uVar12 < 0x100) *
                                                                            auVar2[1] -
                                                                            (0xff < uVar12))))))));
        *(ulonglong *)(uVar4 + 0x18 + uVar11) =
             CONCAT17((uVar27 != 0) * (uVar27 < 0x100) * auVar3[0xf] - (0xff < uVar27),
                      CONCAT16((uVar26 != 0) * (uVar26 < 0x100) * auVar3[0xd] - (0xff < uVar26),
                               CONCAT15((uVar25 != 0) * (uVar25 < 0x100) * auVar3[0xb] -
                                        (0xff < uVar25),
                                        CONCAT14((uVar24 != 0) * (uVar24 < 0x100) * auVar3[9] -
                                                 (0xff < uVar24),
                                                 CONCAT13((uVar23 != 0) * (uVar23 < 0x100) *
                                                          auVar3[7] - (0xff < uVar23),
                                                          CONCAT12((uVar22 != 0) * (uVar22 < 0x100)
                                                                   * auVar3[5] - (0xff < uVar22),
                                                                   CONCAT11((uVar21 != 0) *
                                                                            (uVar21 < 0x100) *
                                                                            auVar3[3] -
                                                                            (0xff < uVar21),
                                                                            (uVar20 != 0) *
                                                                            (uVar20 < 0x100) *
                                                                            auVar3[1] -
                                                                            (0xff < uVar20))))))));
        uVar11 = uVar11 + 0x20;
        pauVar5 = pauVar5 + 4;
        uVar8 = uVar8 + 0x20;
      } while ((longlong)uVar11 < (longlong)(int)(uVar10 - uVar7));
      if (((byte)uVar10 & 0x1f) < 4) goto LAB_1e5dcd2ed62;
    }
    lVar6 = (longlong)(int)uVar9;
    uVar7 = uVar10 & 0x80000003;
    if ((int)uVar7 < 0) {
      uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
    }
    do {
      uVar1 = *(undefined8 *)(param_1 + lVar6 * 2);
      uVar9 = (ulonglong)((int)uVar9 + 4);
      uVar12 = (ushort)uVar1 >> 8;
      uVar13 = (ushort)((ulonglong)uVar1 >> 0x10) >> 8;
      uVar14 = (ushort)((ulonglong)uVar1 >> 0x20) >> 8;
      uVar15 = (ushort)((ulonglong)uVar1 >> 0x38);
      *(uint *)(uVar4 + lVar6) =
           CONCAT13((uVar15 != 0) * (uVar15 < 0x100) * (char)((ulonglong)uVar1 >> 0x38) -
                    (0xff < uVar15),
                    CONCAT12((uVar14 != 0) * (uVar14 < 0x100) * (char)((ulonglong)uVar1 >> 0x28) -
                             (0xff < uVar14),
                             CONCAT11((uVar13 != 0) * (uVar13 < 0x100) *
                                      (char)((ulonglong)uVar1 >> 0x18) - (0xff < uVar13),
                                      (uVar12 != 0) * (uVar12 < 0x100) *
                                      (char)((ulonglong)uVar1 >> 8) - (0xff < uVar12))));
      lVar6 = lVar6 + 4;
    } while (lVar6 < (int)(uVar10 - uVar7));
  }
LAB_1e5dcd2ed62:
  for (lVar6 = (longlong)(int)uVar9; lVar6 < (int)uVar10; lVar6 = lVar6 + 1) {
    *(undefined1 *)(uVar4 + lVar6) = *(undefined1 *)(param_1 + 1 + lVar6 * 2);
  }
  thunk_FUN_1e5dd0e06e0(param_1);
  return uVar4;
}

