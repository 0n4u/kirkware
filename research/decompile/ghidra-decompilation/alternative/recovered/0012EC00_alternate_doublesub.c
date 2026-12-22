/* Ghidra-generated pseudocode, NOT original source.
 * Program: bootstrap-b1-oracle.dll; original RVA: 0x12ec00; VA: 1e5dcd2ec00
 * Variant: rule_off_doublesub; simplification style: decompile; original bytes and CFG unchanged.
 * Lower-level styles omit standard recovery stages; inspect warnings and listing.
 * decompileCompleted=true; message=
 */

ulonglong FUN_1e5dcd2ec00(ulonglong param_1,int param_2,int param_3,int param_4)

{
  undefined8 uVar1;
  undefined6 uVar2;
  undefined4 uVar3;
  ushort uVar4;
  ulonglong uVar5;
  ushort *puVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar16;
  ushort uVar17;
  ushort uVar19;
  ushort uVar20;
  ushort uVar22;
  ushort uVar23;
  ushort uVar24;
  ushort uVar25;
  ushort uVar26;
  ushort uVar27;
  ushort uVar28;
  ushort uVar29;
  ushort uVar30;
  ushort uVar31;
  ushort uVar32;
  ushort uVar33;
  ushort uVar34;
  ushort uVar35;
  ushort uVar36;
  ushort uVar37;
  ushort uVar38;
  ushort uVar39;
  ushort uVar40;
  ushort uVar41;
  ushort uVar42;
  ushort uVar43;
  ushort uVar15;
  ushort uVar18;
  ushort uVar21;
  
  uVar11 = param_2 * param_3 * param_4;
  uVar5 = _malloc_base((longlong)(int)uVar11);
  if (uVar5 == 0) {
    return 0;
  }
  uVar12 = 0;
  uVar10 = uVar12;
  if (((0 < (int)uVar11) && (uVar10 = 0, 3 < uVar11)) &&
     ((param_1 + (longlong)(int)(uVar11 - 1) * 2 < uVar5 ||
      ((longlong)(int)(uVar11 - 1) + uVar5 < param_1)))) {
    uVar10 = uVar12;
    if (0x1f < uVar11) {
      uVar8 = uVar11 & 0x8000001f;
      if ((int)uVar8 < 0) {
        uVar8 = (uVar8 - 1 | 0xffffffe0) + 1;
      }
      puVar6 = (ushort *)(param_1 + 0x20);
      uVar9 = uVar5;
      do {
        uVar10 = (ulonglong)((int)uVar10 + 0x20);
        uVar4 = puVar6[-8];
        uVar15 = puVar6[-7];
        uVar14 = puVar6[-6];
        uVar17 = puVar6[-5];
        uVar18 = puVar6[-4];
        uVar20 = puVar6[-3];
        uVar21 = puVar6[-2];
        uVar23 = puVar6[-1];
        uVar13 = puVar6[-0x10] >> 8;
        uVar16 = puVar6[-0xf] >> 8;
        uVar19 = puVar6[-0xe] >> 8;
        uVar22 = puVar6[-0xd] >> 8;
        uVar24 = puVar6[-0xc] >> 8;
        uVar25 = puVar6[-0xb] >> 8;
        uVar26 = puVar6[-10] >> 8;
        uVar27 = puVar6[-9] >> 8;
        uVar28 = uVar4 >> 8;
        uVar30 = uVar15 >> 8;
        uVar32 = uVar14 >> 8;
        uVar34 = uVar17 >> 8;
        uVar36 = uVar18 >> 8;
        uVar38 = uVar20 >> 8;
        uVar40 = uVar21 >> 8;
        uVar42 = uVar23 >> 8;
        *(ulonglong *)(uVar5 + uVar12) =
             CONCAT17((uVar27 != 0) * (uVar27 < 0x100) * (char)(puVar6[-9] >> 8) - (0xff < uVar27),
                      CONCAT16((uVar26 != 0) * (uVar26 < 0x100) * (char)(puVar6[-10] >> 8) -
                               (0xff < uVar26),
                               CONCAT15((uVar25 != 0) * (uVar25 < 0x100) * (char)(puVar6[-0xb] >> 8)
                                        - (0xff < uVar25),
                                        CONCAT14((uVar24 != 0) * (uVar24 < 0x100) *
                                                 (char)(puVar6[-0xc] >> 8) - (0xff < uVar24),
                                                 CONCAT13((uVar22 != 0) * (uVar22 < 0x100) *
                                                          (char)(puVar6[-0xd] >> 8) -
                                                          (0xff < uVar22),
                                                          CONCAT12((uVar19 != 0) * (uVar19 < 0x100)
                                                                   * (char)(puVar6[-0xe] >> 8) -
                                                                   (0xff < uVar19),
                                                                   CONCAT11((uVar16 != 0) *
                                                                            (uVar16 < 0x100) *
                                                                            (char)(puVar6[-0xf] >> 8
                                                                                  ) - (0xff < uVar16
                                                                                      ),
                                                                            (uVar13 != 0) *
                                                                            (uVar13 < 0x100) *
                                                                            (char)(puVar6[-0x10] >>
                                                                                  8) -
                                                                            (0xff < uVar13))))))));
        uVar13 = *puVar6;
        uVar16 = puVar6[1];
        uVar19 = puVar6[2];
        uVar22 = puVar6[3];
        uVar24 = puVar6[4];
        uVar25 = puVar6[5];
        uVar26 = puVar6[6];
        uVar27 = puVar6[7];
        *(ulonglong *)(uVar9 + 8) =
             CONCAT17((uVar42 != 0) * (uVar42 < 0x100) * (char)(uVar23 >> 8) - (0xff < uVar42),
                      CONCAT16((uVar40 != 0) * (uVar40 < 0x100) * (char)(uVar21 >> 8) -
                               (0xff < uVar40),
                               CONCAT15((uVar38 != 0) * (uVar38 < 0x100) * (char)(uVar20 >> 8) -
                                        (0xff < uVar38),
                                        CONCAT14((uVar36 != 0) * (uVar36 < 0x100) *
                                                 (char)(uVar18 >> 8) - (0xff < uVar36),
                                                 CONCAT13((uVar34 != 0) * (uVar34 < 0x100) *
                                                          (char)(uVar17 >> 8) - (0xff < uVar34),
                                                          CONCAT12((uVar32 != 0) * (uVar32 < 0x100)
                                                                   * (char)(uVar14 >> 8) -
                                                                   (0xff < uVar32),
                                                                   CONCAT11((uVar30 != 0) *
                                                                            (uVar30 < 0x100) *
                                                                            (char)(uVar15 >> 8) -
                                                                            (0xff < uVar30),
                                                                            (uVar28 != 0) *
                                                                            (uVar28 < 0x100) *
                                                                            (char)(uVar4 >> 8) -
                                                                            (0xff < uVar28))))))));
        uVar4 = puVar6[8];
        uVar15 = puVar6[9];
        uVar14 = puVar6[10];
        uVar17 = puVar6[0xb];
        uVar18 = puVar6[0xc];
        uVar20 = puVar6[0xd];
        uVar21 = puVar6[0xe];
        uVar23 = puVar6[0xf];
        uVar28 = uVar13 >> 8;
        uVar30 = uVar16 >> 8;
        uVar32 = uVar19 >> 8;
        uVar34 = uVar22 >> 8;
        uVar36 = uVar24 >> 8;
        uVar38 = uVar25 >> 8;
        uVar40 = uVar26 >> 8;
        uVar42 = uVar27 >> 8;
        uVar29 = uVar4 >> 8;
        uVar31 = uVar15 >> 8;
        uVar33 = uVar14 >> 8;
        uVar35 = uVar17 >> 8;
        uVar37 = uVar18 >> 8;
        uVar39 = uVar20 >> 8;
        uVar41 = uVar21 >> 8;
        uVar43 = uVar23 >> 8;
        *(ulonglong *)(uVar5 + 0x10 + uVar12) =
             CONCAT17((uVar42 != 0) * (uVar42 < 0x100) * (char)(uVar27 >> 8) - (0xff < uVar42),
                      CONCAT16((uVar40 != 0) * (uVar40 < 0x100) * (char)(uVar26 >> 8) -
                               (0xff < uVar40),
                               CONCAT15((uVar38 != 0) * (uVar38 < 0x100) * (char)(uVar25 >> 8) -
                                        (0xff < uVar38),
                                        CONCAT14((uVar36 != 0) * (uVar36 < 0x100) *
                                                 (char)(uVar24 >> 8) - (0xff < uVar36),
                                                 CONCAT13((uVar34 != 0) * (uVar34 < 0x100) *
                                                          (char)(uVar22 >> 8) - (0xff < uVar34),
                                                          CONCAT12((uVar32 != 0) * (uVar32 < 0x100)
                                                                   * (char)(uVar19 >> 8) -
                                                                   (0xff < uVar32),
                                                                   CONCAT11((uVar30 != 0) *
                                                                            (uVar30 < 0x100) *
                                                                            (char)(uVar16 >> 8) -
                                                                            (0xff < uVar30),
                                                                            (uVar28 != 0) *
                                                                            (uVar28 < 0x100) *
                                                                            (char)(uVar13 >> 8) -
                                                                            (0xff < uVar28))))))));
        *(ulonglong *)(uVar5 + 0x18 + uVar12) =
             CONCAT17((uVar43 != 0) * (uVar43 < 0x100) * (char)(uVar23 >> 8) - (0xff < uVar43),
                      CONCAT16((uVar41 != 0) * (uVar41 < 0x100) * (char)(uVar21 >> 8) -
                               (0xff < uVar41),
                               CONCAT15((uVar39 != 0) * (uVar39 < 0x100) * (char)(uVar20 >> 8) -
                                        (0xff < uVar39),
                                        CONCAT14((uVar37 != 0) * (uVar37 < 0x100) *
                                                 (char)(uVar18 >> 8) - (0xff < uVar37),
                                                 CONCAT13((uVar35 != 0) * (uVar35 < 0x100) *
                                                          (char)(uVar17 >> 8) - (0xff < uVar35),
                                                          CONCAT12((uVar33 != 0) * (uVar33 < 0x100)
                                                                   * (char)(uVar14 >> 8) -
                                                                   (0xff < uVar33),
                                                                   CONCAT11((uVar31 != 0) *
                                                                            (uVar31 < 0x100) *
                                                                            (char)(uVar15 >> 8) -
                                                                            (0xff < uVar31),
                                                                            (uVar29 != 0) *
                                                                            (uVar29 < 0x100) *
                                                                            (char)(uVar4 >> 8) -
                                                                            (0xff < uVar29))))))));
        uVar12 = uVar12 + 0x20;
        puVar6 = puVar6 + 0x20;
        uVar9 = uVar9 + 0x20;
      } while ((longlong)uVar12 < (longlong)(int)(uVar11 - uVar8));
      if (((byte)uVar11 & 0x1f) < 4) goto LAB_1e5dcd2ed62;
    }
    lVar7 = (longlong)(int)uVar10;
    uVar8 = uVar11 & 0x80000003;
    if ((int)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
    }
    do {
      uVar1 = *(undefined8 *)(param_1 + lVar7 * 2);
      uVar10 = (ulonglong)((int)uVar10 + 4);
      uVar15 = (ushort)uVar1;
      uVar2 = (undefined6)((ulonglong)uVar1 >> 0x10);
      uVar14 = uVar15 >> 8;
      uVar18 = (ushort)uVar2;
      uVar3 = (undefined4)((uint6)uVar2 >> 0x10);
      uVar17 = uVar18 >> 8;
      uVar21 = (ushort)uVar3;
      uVar4 = (ushort)((uint)uVar3 >> 0x10);
      uVar20 = uVar21 >> 8;
      uVar23 = uVar4 >> 8;
      *(uint *)(uVar5 + lVar7) =
           CONCAT13((uVar23 != 0) * (uVar23 < 0x100) * (char)(uVar4 >> 8) - (0xff < uVar23),
                    CONCAT12((uVar20 != 0) * (uVar20 < 0x100) * (char)(uVar21 >> 8) -
                             (0xff < uVar20),
                             CONCAT11((uVar17 != 0) * (uVar17 < 0x100) * (char)(uVar18 >> 8) -
                                      (0xff < uVar17),
                                      (uVar14 != 0) * (uVar14 < 0x100) * (char)(uVar15 >> 8) -
                                      (0xff < uVar14))));
      lVar7 = lVar7 + 4;
    } while (lVar7 < (int)(uVar11 - uVar8));
  }
LAB_1e5dcd2ed62:
  for (lVar7 = (longlong)(int)uVar10; lVar7 < (int)uVar11; lVar7 = lVar7 + 1) {
    *(undefined1 *)(uVar5 + lVar7) = *(undefined1 *)(param_1 + 1 + lVar7 * 2);
  }
  thunk_FUN_1e5dd0e06e0(param_1);
  return uVar5;
}

