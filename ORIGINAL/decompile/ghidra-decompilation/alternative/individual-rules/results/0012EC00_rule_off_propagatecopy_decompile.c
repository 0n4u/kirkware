/* Ghidra-generated pseudocode, NOT original source.
 * Program: bootstrap-b1-oracle.dll; original RVA: 0x12ec00; VA: 1e5dcd2ec00
 * Variant: rule_off_propagatecopy; simplification style: decompile; original bytes and CFG unchanged.
 * Lower-level styles omit standard recovery stages; inspect warnings and listing.
 * decompileCompleted=true; message=
 */

ulonglong FUN_1e5dcd2ec00(ulonglong param_1,int param_2,int param_3,int param_4)

{
  ushort *puVar1;
  ushort *puVar2;
  undefined8 uVar3;
  ushort uVar4;
  longlong lVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort *puVar9;
  ushort *puVar10;
  ushort *puVar11;
  ushort *puVar12;
  ushort uVar13;
  ushort *puVar14;
  ushort *puVar15;
  ushort *puVar16;
  ushort *puVar17;
  ushort *puVar18;
  ushort *puVar19;
  ushort uVar20;
  ulonglong uVar21;
  longlong lVar22;
  uint uVar23;
  ulonglong uVar24;
  int iVar25;
  uint uVar26;
  longlong lVar27;
  undefined8 unaff_RDI;
  longlong lVar28;
  ushort uVar29;
  ushort uVar40;
  ushort uVar41;
  ushort uVar42;
  ushort uVar43;
  undefined1 auVar30 [11];
  undefined1 auVar31 [11];
  ushort uVar44;
  ushort uVar45;
  ushort uVar46;
  ushort uVar57;
  ushort uVar58;
  ushort uVar59;
  ushort uVar60;
  undefined1 auVar47 [11];
  undefined1 auVar48 [11];
  ushort uVar61;
  ushort uVar62;
  ushort uVar63;
  ushort uVar64;
  ushort uVar65;
  ushort uVar66;
  ushort uVar67;
  ushort uVar68;
  ushort uVar69;
  ushort uVar70;
  undefined8 auStack_30 [5];
  undefined8 uStack_8;
  undefined1 auVar32 [12];
  undefined1 auVar33 [12];
  undefined1 auVar34 [13];
  undefined1 auVar35 [13];
  undefined1 auVar36 [14];
  undefined1 auVar37 [14];
  undefined1 auVar38 [15];
  undefined1 auVar39 [15];
  undefined1 auVar49 [12];
  undefined1 auVar50 [12];
  undefined1 auVar51 [13];
  undefined1 auVar52 [13];
  undefined1 auVar53 [14];
  undefined1 auVar54 [14];
  undefined1 auVar55 [15];
  undefined1 auVar56 [15];
  
  lVar5 = -8;
  *(undefined8 *)((longlong)register0x00000020 + lVar5) = unaff_RDI;
  uVar26 = param_2 * param_3 * param_4;
  lVar27 = (longlong)(int)uVar26;
  *(undefined8 *)((longlong)register0x00000020 + -8 + -0x20 + lVar5) = 0x1e5dcd2ec2c;
  uVar21 = _malloc_base(lVar27);
  if (uVar21 == 0) {
    return uVar21;
  }
  lVar28 = 0;
  iVar25 = 0;
  if ((((uVar26 & uVar26) != 0 && false == (int)(uVar26 & uVar26) < 0) && (3 < uVar26)) &&
     ((param_1 + (longlong)(int)(uVar26 - 1) * 2 < uVar21 ||
      (!(param_1 <= (longlong)(int)(uVar26 - 1) + uVar21))))) {
    uVar63 = 0xff;
    uVar64 = 0xff;
    uVar65 = 0xff;
    uVar66 = 0xff;
    uVar67 = 0xff;
    uVar68 = 0xff;
    uVar69 = 0xff;
    uVar70 = 0xff;
    if (0x1f < uVar26) {
      uVar23 = uVar26 & 0x8000001f;
      if (false != (int)uVar23 < 0) {
        uVar23 = (uVar23 + -1 | 0xffffffe0) + 1;
      }
      uVar24 = uVar21;
      lVar22 = param_1 + 0x20;
      do {
        puVar1 = (ushort *)(lVar22 + -0x20);
        puVar6 = (ushort *)(lVar22 + -0x1e);
        puVar7 = (ushort *)(lVar22 + -0x1c);
        puVar8 = (ushort *)(lVar22 + -0x1a);
        puVar9 = (ushort *)(lVar22 + -0x18);
        puVar10 = (ushort *)(lVar22 + -0x16);
        puVar11 = (ushort *)(lVar22 + -0x14);
        puVar12 = (ushort *)(lVar22 + -0x12);
        iVar25 = iVar25 + 0x20;
        uVar24 = uVar24 + 0x20;
        puVar2 = (ushort *)(lVar22 + -0x10);
        puVar14 = (ushort *)(lVar22 + -0xe);
        puVar15 = (ushort *)(lVar22 + -0xc);
        puVar16 = (ushort *)(lVar22 + -10);
        puVar17 = (ushort *)(lVar22 + -8);
        puVar18 = (ushort *)(lVar22 + -6);
        puVar19 = (ushort *)(lVar22 + -4);
        uVar20 = *(ushort *)(lVar22 + -2);
        lVar22 = lVar22 + 0x40;
        uVar45 = *puVar11 >> 8 & uVar69;
        uVar29 = *puVar1 >> 8 & uVar63;
        uVar40 = *puVar6 >> 8 & uVar64;
        uVar41 = *puVar7 >> 8 & uVar65;
        uVar42 = *puVar8 >> 8 & uVar66;
        uVar43 = *puVar9 >> 8 & uVar67;
        uVar44 = *puVar10 >> 8 & uVar68;
        uVar62 = *puVar19 >> 8 & uVar69;
        uVar46 = *puVar2 >> 8 & uVar63;
        uVar57 = *puVar14 >> 8 & uVar64;
        uVar58 = *puVar15 >> 8 & uVar65;
        uVar59 = *puVar16 >> 8 & uVar66;
        uVar60 = *puVar17 >> 8 & uVar67;
        uVar61 = *puVar18 >> 8 & uVar68;
        uVar4 = *puVar12 >> 8 & uVar70;
        auVar30._0_10_ =
             CONCAT19((uVar40 != 0) * (uVar40 < 0x100) * (char)uVar40 - (0xff < uVar40),
                      CONCAT18((uVar29 != 0) * (uVar29 < 0x100) * (char)uVar29 - (0xff < uVar29),
                               CONCAT17((uVar4 != 0) * (uVar4 < 0x100) * (char)uVar4 -
                                        (0xff < uVar4),
                                        CONCAT16((uVar45 != 0) * (uVar45 < 0x100) * (char)uVar45 -
                                                 (0xff < uVar45),
                                                 CONCAT15((uVar44 != 0) * (uVar44 < 0x100) *
                                                          (char)uVar44 - (0xff < uVar44),
                                                          CONCAT14((uVar43 != 0) * (uVar43 < 0x100)
                                                                   * (char)uVar43 - (0xff < uVar43),
                                                                   CONCAT13((uVar42 != 0) *
                                                                            (uVar42 < 0x100) *
                                                                            (char)uVar42 -
                                                                            (0xff < uVar42),
                                                                            CONCAT12((uVar41 != 0) *
                                                                                     (uVar41 < 0x100
                                                                                     ) * (char)
                                                  uVar41 - (0xff < uVar41),
                                                  CONCAT11((uVar40 != 0) * (uVar40 < 0x100) *
                                                           (char)uVar40 - (0xff < uVar40),
                                                           (uVar29 != 0) * (uVar29 < 0x100) *
                                                           (char)uVar29 - (0xff < uVar29))))))))));
        auVar30[10] = (uVar41 != 0) * (uVar41 < 0x100) * (char)uVar41 - (0xff < uVar41);
        auVar32._0_11_ = auVar30;
        auVar32[0xb] = (uVar42 != 0) * (uVar42 < 0x100) * (char)uVar42 - (0xff < uVar42);
        auVar34._0_12_ = auVar32;
        auVar34[0xc] = (uVar43 != 0) * (uVar43 < 0x100) * (char)uVar43 - (0xff < uVar43);
        auVar36._0_13_ = auVar34;
        auVar36[0xd] = (uVar44 != 0) * (uVar44 < 0x100) * (char)uVar44 - (0xff < uVar44);
        auVar38._0_14_ = auVar36;
        auVar38[0xe] = (uVar45 != 0) * (uVar45 < 0x100) * (char)uVar45 - (0xff < uVar45);
        *(longlong *)(uVar21 + lVar28) = SUB158(auVar38,0);
        uVar40 = *(ushort *)(lVar22 + -0x40);
        uVar41 = *(ushort *)(lVar22 + -0x3e);
        uVar42 = *(ushort *)(lVar22 + -0x3c);
        uVar43 = *(ushort *)(lVar22 + -0x3a);
        uVar44 = *(ushort *)(lVar22 + -0x38);
        uVar4 = *(ushort *)(lVar22 + -0x36);
        uVar45 = *(ushort *)(lVar22 + -0x34);
        uVar13 = *(ushort *)(lVar22 + -0x32);
        uVar29 = uVar20 >> 8 & uVar70;
        auVar47._0_10_ =
             CONCAT19((uVar57 != 0) * (uVar57 < 0x100) * (char)uVar57 - (0xff < uVar57),
                      CONCAT18((uVar46 != 0) * (uVar46 < 0x100) * (char)uVar46 - (0xff < uVar46),
                               CONCAT17((uVar29 != 0) * (uVar29 < 0x100) * (char)uVar29 -
                                        (0xff < uVar29),
                                        CONCAT16((uVar62 != 0) * (uVar62 < 0x100) * (char)uVar62 -
                                                 (0xff < uVar62),
                                                 CONCAT15((uVar61 != 0) * (uVar61 < 0x100) *
                                                          (char)uVar61 - (0xff < uVar61),
                                                          CONCAT14((uVar60 != 0) * (uVar60 < 0x100)
                                                                   * (char)uVar60 - (0xff < uVar60),
                                                                   CONCAT13((uVar59 != 0) *
                                                                            (uVar59 < 0x100) *
                                                                            (char)uVar59 -
                                                                            (0xff < uVar59),
                                                                            CONCAT12((uVar58 != 0) *
                                                                                     (uVar58 < 0x100
                                                                                     ) * (char)
                                                  uVar58 - (0xff < uVar58),
                                                  CONCAT11((uVar57 != 0) * (uVar57 < 0x100) *
                                                           (char)uVar57 - (0xff < uVar57),
                                                           (uVar46 != 0) * (uVar46 < 0x100) *
                                                           (char)uVar46 - (0xff < uVar46))))))))));
        auVar47[10] = (uVar58 != 0) * (uVar58 < 0x100) * (char)uVar58 - (0xff < uVar58);
        auVar49._0_11_ = auVar47;
        auVar49[0xb] = (uVar59 != 0) * (uVar59 < 0x100) * (char)uVar59 - (0xff < uVar59);
        auVar51._0_12_ = auVar49;
        auVar51[0xc] = (uVar60 != 0) * (uVar60 < 0x100) * (char)uVar60 - (0xff < uVar60);
        auVar53._0_13_ = auVar51;
        auVar53[0xd] = (uVar61 != 0) * (uVar61 < 0x100) * (char)uVar61 - (0xff < uVar61);
        auVar55._0_14_ = auVar53;
        auVar55[0xe] = (uVar62 != 0) * (uVar62 < 0x100) * (char)uVar62 - (0xff < uVar62);
        *(longlong *)(uVar24 - 0x18) = SUB158(auVar55,0);
        uVar20 = *(ushort *)(lVar22 + -0x22);
        uVar45 = uVar45 >> 8 & uVar69;
        uVar29 = uVar40 >> 8 & uVar63;
        uVar40 = uVar41 >> 8 & uVar64;
        uVar41 = uVar42 >> 8 & uVar65;
        uVar42 = uVar43 >> 8 & uVar66;
        uVar43 = uVar44 >> 8 & uVar67;
        uVar44 = uVar4 >> 8 & uVar68;
        uVar62 = *(ushort *)(lVar22 + -0x24) >> 8 & uVar69;
        uVar46 = *(ushort *)(lVar22 + -0x30) >> 8 & uVar63;
        uVar57 = *(ushort *)(lVar22 + -0x2e) >> 8 & uVar64;
        uVar58 = *(ushort *)(lVar22 + -0x2c) >> 8 & uVar65;
        uVar59 = *(ushort *)(lVar22 + -0x2a) >> 8 & uVar66;
        uVar60 = *(ushort *)(lVar22 + -0x28) >> 8 & uVar67;
        uVar61 = *(ushort *)(lVar22 + -0x26) >> 8 & uVar68;
        uVar4 = uVar13 >> 8 & uVar70;
        auVar31._0_10_ =
             CONCAT19((uVar40 != 0) * (uVar40 < 0x100) * (char)uVar40 - (0xff < uVar40),
                      CONCAT18((uVar29 != 0) * (uVar29 < 0x100) * (char)uVar29 - (0xff < uVar29),
                               CONCAT17((uVar4 != 0) * (uVar4 < 0x100) * (char)uVar4 -
                                        (0xff < uVar4),
                                        CONCAT16((uVar45 != 0) * (uVar45 < 0x100) * (char)uVar45 -
                                                 (0xff < uVar45),
                                                 CONCAT15((uVar44 != 0) * (uVar44 < 0x100) *
                                                          (char)uVar44 - (0xff < uVar44),
                                                          CONCAT14((uVar43 != 0) * (uVar43 < 0x100)
                                                                   * (char)uVar43 - (0xff < uVar43),
                                                                   CONCAT13((uVar42 != 0) *
                                                                            (uVar42 < 0x100) *
                                                                            (char)uVar42 -
                                                                            (0xff < uVar42),
                                                                            CONCAT12((uVar41 != 0) *
                                                                                     (uVar41 < 0x100
                                                                                     ) * (char)
                                                  uVar41 - (0xff < uVar41),
                                                  CONCAT11((uVar40 != 0) * (uVar40 < 0x100) *
                                                           (char)uVar40 - (0xff < uVar40),
                                                           (uVar29 != 0) * (uVar29 < 0x100) *
                                                           (char)uVar29 - (0xff < uVar29))))))))));
        auVar31[10] = (uVar41 != 0) * (uVar41 < 0x100) * (char)uVar41 - (0xff < uVar41);
        auVar33._0_11_ = auVar31;
        auVar33[0xb] = (uVar42 != 0) * (uVar42 < 0x100) * (char)uVar42 - (0xff < uVar42);
        auVar35._0_12_ = auVar33;
        auVar35[0xc] = (uVar43 != 0) * (uVar43 < 0x100) * (char)uVar43 - (0xff < uVar43);
        auVar37._0_13_ = auVar35;
        auVar37[0xd] = (uVar44 != 0) * (uVar44 < 0x100) * (char)uVar44 - (0xff < uVar44);
        auVar39._0_14_ = auVar37;
        auVar39[0xe] = (uVar45 != 0) * (uVar45 < 0x100) * (char)uVar45 - (0xff < uVar45);
        *(longlong *)(uVar21 + 0x10 + lVar28) = SUB158(auVar39,0);
        uVar29 = uVar20 >> 8 & uVar70;
        auVar48._0_10_ =
             CONCAT19((uVar57 != 0) * (uVar57 < 0x100) * (char)uVar57 - (0xff < uVar57),
                      CONCAT18((uVar46 != 0) * (uVar46 < 0x100) * (char)uVar46 - (0xff < uVar46),
                               CONCAT17((uVar29 != 0) * (uVar29 < 0x100) * (char)uVar29 -
                                        (0xff < uVar29),
                                        CONCAT16((uVar62 != 0) * (uVar62 < 0x100) * (char)uVar62 -
                                                 (0xff < uVar62),
                                                 CONCAT15((uVar61 != 0) * (uVar61 < 0x100) *
                                                          (char)uVar61 - (0xff < uVar61),
                                                          CONCAT14((uVar60 != 0) * (uVar60 < 0x100)
                                                                   * (char)uVar60 - (0xff < uVar60),
                                                                   CONCAT13((uVar59 != 0) *
                                                                            (uVar59 < 0x100) *
                                                                            (char)uVar59 -
                                                                            (0xff < uVar59),
                                                                            CONCAT12((uVar58 != 0) *
                                                                                     (uVar58 < 0x100
                                                                                     ) * (char)
                                                  uVar58 - (0xff < uVar58),
                                                  CONCAT11((uVar57 != 0) * (uVar57 < 0x100) *
                                                           (char)uVar57 - (0xff < uVar57),
                                                           (uVar46 != 0) * (uVar46 < 0x100) *
                                                           (char)uVar46 - (0xff < uVar46))))))))));
        auVar48[10] = (uVar58 != 0) * (uVar58 < 0x100) * (char)uVar58 - (0xff < uVar58);
        auVar50._0_11_ = auVar48;
        auVar50[0xb] = (uVar59 != 0) * (uVar59 < 0x100) * (char)uVar59 - (0xff < uVar59);
        auVar52._0_12_ = auVar50;
        auVar52[0xc] = (uVar60 != 0) * (uVar60 < 0x100) * (char)uVar60 - (0xff < uVar60);
        auVar54._0_13_ = auVar52;
        auVar54[0xd] = (uVar61 != 0) * (uVar61 < 0x100) * (char)uVar61 - (0xff < uVar61);
        auVar56._0_14_ = auVar54;
        auVar56[0xe] = (uVar62 != 0) * (uVar62 < 0x100) * (char)uVar62 - (0xff < uVar62);
        *(longlong *)(uVar21 + 0x18 + lVar28) = SUB158(auVar56,0);
        lVar28 = lVar28 + 0x20;
      } while (lVar28 < (longlong)(int)(uVar26 - uVar23));
      if (((byte)uVar26 & 0x1f) < 4) goto LAB_1e5dcd2ed62;
    }
    lVar28 = (longlong)iVar25;
    uVar23 = uVar26 & 0x80000003;
    if (false != (int)uVar23 < 0) {
      uVar23 = (uVar23 + -1 | 0xfffffffc) + 1;
    }
    do {
      uVar3 = *(undefined8 *)(param_1 + lVar28 * 2);
      iVar25 = iVar25 + 4;
      uVar67 = (ushort)uVar3 >> 8 & uVar63;
      uVar68 = (ushort)((ulonglong)uVar3 >> 0x10) >> 8 & uVar64;
      uVar69 = (ushort)((ulonglong)uVar3 >> 0x20) >> 8 & uVar65;
      uVar70 = (ushort)((ulonglong)uVar3 >> 0x30) >> 8 & uVar66;
      *(uint *)(uVar21 + lVar28) =
           CONCAT13((uVar70 != 0) * (uVar70 < 0x100) * (char)uVar70 - (0xff < uVar70),
                    CONCAT12((uVar69 != 0) * (uVar69 < 0x100) * (char)uVar69 - (0xff < uVar69),
                             CONCAT11((uVar68 != 0) * (uVar68 < 0x100) * (char)uVar68 -
                                      (0xff < uVar68),
                                      (uVar67 != 0) * (uVar67 < 0x100) * (char)uVar67 -
                                      (0xff < uVar67))));
      lVar28 = lVar28 + 4;
    } while (lVar28 < (longlong)(int)(uVar26 - uVar23));
  }
LAB_1e5dcd2ed62:
  lVar28 = (longlong)iVar25;
  if (lVar28 < lVar27) {
    do {
      *(undefined1 *)(uVar21 + lVar28) = *(undefined1 *)(param_1 + 1 + lVar28 * 2);
      lVar28 = lVar28 + 1;
    } while (lVar28 < lVar27);
  }
  *(undefined8 *)((longlong)register0x00000020 + -8 + -8 + -0x20 + lVar5 + 8) = 0x1e5dcd2ed88;
  thunk_FUN_1e5dd0e06e0(param_1);
  return uVar21;
}

