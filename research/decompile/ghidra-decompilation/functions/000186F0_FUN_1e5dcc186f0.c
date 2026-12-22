/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc186f0
 * RVA: 0x186F0
 * Ghidra symbol: FUN_1e5dcc186f0
 * Signature: undefined FUN_1e5dcc186f0(void)
 */

longlong * FUN_1e5dcc186f0(longlong *param_1,ulonglong param_2,uint param_3)

{
  ulonglong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  byte bVar29;
  byte bVar30;
  ulonglong uVar31;
  longlong lVar32;
  ulonglong uVar33;
  ulonglong uVar34;
  longlong lVar35;
  ulonglong uVar36;
  ulonglong uVar37;
  ulonglong uVar38;
  byte bVar39;
  ulonglong uVar40;
  ulonglong uVar41;
  int iVar42;
  byte bVar43;
  uint uVar44;
  byte bVar45;
  ulonglong uVar46;
  bool bVar47;
  byte local_res18;
  uint local_res20;
  
  iVar42 = -0x434;
  if (param_3 != 0) {
    iVar42 = param_3 - 0x435;
  }
  uVar31 = param_2;
  if (param_3 != 0) {
    uVar31 = param_2 | 0x10000000000000;
  }
  uVar46 = 0;
  bVar45 = ~(byte)uVar31 & 1;
  uVar31 = uVar31 * 4;
  if ((param_2 == 0) && (1 < param_3)) {
    local_res18 = 0;
    uVar34 = uVar46;
  }
  else {
    local_res18 = 1;
    uVar34 = 1;
  }
  uVar38 = 0;
  bVar30 = 0;
  if (iVar42 < 0) {
    uVar44 = ((uint)(iVar42 * -0xb2efb) >> 0x14) - (uint)(1 < -iVar42);
    local_res20 = uVar44 + iVar42;
    uVar37 = *(ulonglong *)(&DAT_1e5dd1d5d68 + (longlong)(int)-local_res20 * 0x10);
    auVar8._8_8_ = 0;
    auVar8._0_8_ = uVar37;
    auVar23._8_8_ = 0;
    auVar23._0_8_ = uVar31 + 2;
    lVar32 = SUB168(auVar8 * auVar23,8);
    uVar41 = *(ulonglong *)(&DAT_1e5dd1d5d60 + (longlong)(int)-local_res20 * 0x10);
    auVar9._8_8_ = 0;
    auVar9._0_8_ = uVar41;
    auVar24._8_8_ = 0;
    auVar24._0_8_ = uVar31 + 2;
    uVar33 = SUB168(auVar9 * auVar24,8);
    uVar36 = SUB168(auVar8 * auVar23,0) + uVar33;
    if (uVar36 < uVar33) {
      lVar32 = lVar32 + 1;
    }
    bVar43 = ((char)uVar44 - (char)(local_res20 * -0x12934f >> 0x13)) + 0x38;
    uVar34 = (uVar31 - uVar34) - 1;
    uVar33 = uVar36 >> (bVar43 & 0x3f) | lVar32 << 0x40 - (bVar43 & 0x3f);
    auVar10._8_8_ = 0;
    auVar10._0_8_ = uVar37;
    auVar25._8_8_ = 0;
    auVar25._0_8_ = uVar34;
    lVar32 = SUB168(auVar10 * auVar25,8);
    auVar11._8_8_ = 0;
    auVar11._0_8_ = uVar41;
    auVar26._8_8_ = 0;
    auVar26._0_8_ = uVar34;
    uVar34 = SUB168(auVar11 * auVar26,8);
    uVar36 = SUB168(auVar10 * auVar25,0) + uVar34;
    if (uVar36 < uVar34) {
      lVar32 = lVar32 + 1;
    }
    auVar12._8_8_ = 0;
    auVar12._0_8_ = uVar37;
    auVar27._8_8_ = 0;
    auVar27._0_8_ = uVar31;
    lVar35 = SUB168(auVar12 * auVar27,8);
    uVar34 = uVar36 >> (bVar43 & 0x3f) | lVar32 << 0x40 - (bVar43 & 0x3f);
    auVar13._8_8_ = 0;
    auVar13._0_8_ = uVar41;
    auVar28._8_8_ = 0;
    auVar28._0_8_ = uVar31;
    uVar37 = SUB168(auVar13 * auVar28,8);
    uVar41 = SUB168(auVar12 * auVar27,0) + uVar37;
    if (uVar41 < uVar37) {
      lVar35 = lVar35 + 1;
    }
    uVar37 = uVar41 >> (bVar43 & 0x3f) | lVar35 << 0x40 - (bVar43 & 0x3f);
    if (uVar44 < 2) {
      bVar30 = 1;
      if (bVar45 == 0) {
        uVar33 = uVar33 - 1;
      }
      uVar38 = (ulonglong)local_res18;
      if (bVar45 == 0) {
        uVar38 = uVar46;
      }
    }
    else if (uVar44 < 0x3f) {
      bVar30 = (uVar31 & (1L << ((char)uVar44 - 1U & 0x3f)) - 1U) == 0;
      goto LAB_1e5dcc188ca;
    }
LAB_1e5dcc188bb:
    uVar31 = uVar37;
    if ((char)uVar38 == '\0') goto LAB_1e5dcc188ca;
LAB_1e5dcc18b12:
    iVar42 = 0;
    bVar39 = 0;
    bVar43 = (byte)uVar38;
    uVar33 = uVar33 / 10;
    uVar37 = uVar31;
    uVar41 = uVar34;
    uVar36 = uVar34 / 10;
    if (uVar34 / 10 < uVar33) {
      do {
        uVar34 = uVar36;
        uVar31 = uVar37 / 10;
        bVar43 = 0;
        if ((int)uVar41 == (int)uVar34 * 10) {
          bVar43 = (byte)uVar38;
        }
        uVar38 = (ulonglong)bVar43;
        bVar29 = 0;
        if (bVar39 == 0) {
          bVar29 = bVar30;
        }
        bVar30 = bVar29;
        iVar42 = iVar42 + 1;
        bVar39 = (char)uVar37 + (char)uVar31 * -10;
        uVar33 = uVar33 / 10;
        uVar37 = uVar31;
        uVar41 = uVar34;
        uVar36 = uVar34 / 10;
      } while (uVar34 / 10 < uVar33);
    }
    if ((bVar43 != 0) &&
       (uVar38 = uVar31, uVar37 = uVar34 / 10, (int)uVar34 == (int)(uVar34 / 10) * 10)) {
      do {
        uVar34 = uVar37;
        uVar31 = uVar38 / 10;
        iVar42 = iVar42 + 1;
        bVar30 = bVar30 & bVar39 == 0;
        bVar39 = (char)uVar38 + (char)uVar31 * -10;
        uVar38 = uVar31;
        uVar37 = uVar34 / 10;
      } while ((int)uVar34 == (int)(uVar34 / 10) * 10);
    }
    if (((bVar30 != 0) && (bVar39 == 5)) && ((uVar31 & 1) == 0)) {
      bVar39 = 4;
    }
    if (((uVar31 != uVar34) || ((bVar45 != 0 && (bVar43 != 0)))) && (bVar39 < 5))
    goto LAB_1e5dcc18c4b;
  }
  else {
    uVar41 = uVar31 + 2;
    local_res20 = ((uint)(iVar42 * 0x13441) >> 0x12) - (uint)(3 < iVar42);
    bVar43 = ((char)(local_res20 * 0x12934f >> 0x13) - (char)iVar42) + ':' + (char)local_res20;
    uVar36 = *(ulonglong *)(&DAT_1e5dd1d4b28 + (ulonglong)local_res20 * 0x10);
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar36;
    auVar14._8_8_ = 0;
    auVar14._0_8_ = uVar41;
    lVar32 = SUB168(auVar2 * auVar14,8);
    uVar1 = *(ulonglong *)(&DAT_1e5dd1d4b20 + (ulonglong)local_res20 * 0x10);
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar1;
    auVar15._8_8_ = 0;
    auVar15._0_8_ = uVar41;
    uVar33 = SUB168(auVar3 * auVar15,8);
    uVar37 = uVar33 + SUB168(auVar2 * auVar14,0);
    if (uVar37 < uVar33) {
      lVar32 = lVar32 + 1;
    }
    uVar33 = uVar37 >> (bVar43 & 0x3f) | lVar32 << 0x40 - (bVar43 & 0x3f);
    uVar40 = (uVar31 - uVar34) - 1;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar36;
    auVar16._8_8_ = 0;
    auVar16._0_8_ = uVar40;
    lVar32 = SUB168(auVar4 * auVar16,8);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar1;
    auVar17._8_8_ = 0;
    auVar17._0_8_ = uVar40;
    uVar34 = SUB168(auVar5 * auVar17,8);
    uVar37 = SUB168(auVar4 * auVar16,0) + uVar34;
    if (uVar37 < uVar34) {
      lVar32 = lVar32 + 1;
    }
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar36;
    auVar18._8_8_ = 0;
    auVar18._0_8_ = uVar31;
    lVar35 = SUB168(auVar6 * auVar18,8);
    uVar34 = uVar37 >> (bVar43 & 0x3f) | lVar32 << 0x40 - (bVar43 & 0x3f);
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar1;
    auVar19._8_8_ = 0;
    auVar19._0_8_ = uVar31;
    uVar36 = SUB168(auVar7 * auVar19,8);
    uVar37 = uVar36 + SUB168(auVar6 * auVar18,0);
    if (uVar37 < uVar36) {
      lVar35 = lVar35 + 1;
    }
    uVar37 = uVar37 >> (bVar43 & 0x3f) | lVar35 << 0x40 - (bVar43 & 0x3f);
    if (0x15 < local_res20) goto LAB_1e5dcc188bb;
    if ((int)uVar31 != (int)(uVar31 / 5) * 5) {
      if (bVar45 == 0) {
        bVar43 = FUN_1e5dcc17650(uVar41,local_res20);
        uVar33 = uVar33 - bVar43;
      }
      else {
        bVar43 = FUN_1e5dcc17650(uVar40,local_res20);
        uVar38 = (ulonglong)bVar43;
      }
      goto LAB_1e5dcc188bb;
    }
    bVar30 = FUN_1e5dcc17650(uVar31,local_res20);
LAB_1e5dcc188ca:
    iVar42 = 0;
    uVar31 = uVar37;
    if (bVar30 != 0) goto LAB_1e5dcc18b12;
    auVar20._8_8_ = 0;
    auVar20._0_8_ = uVar33;
    lVar32 = SUB168(ZEXT816(0x47ae147ae147ae15) * auVar20,8);
    bVar47 = false;
    auVar21._8_8_ = 0;
    auVar21._0_8_ = uVar34;
    lVar35 = SUB168(ZEXT816(0x47ae147ae147ae15) * auVar21,8);
    uVar38 = (uVar33 - lVar32 >> 1) + lVar32 >> 6;
    uVar41 = (uVar34 - lVar35 >> 1) + lVar35 >> 6;
    if (uVar41 < uVar38) {
      auVar22._8_8_ = 0;
      auVar22._0_8_ = uVar37;
      lVar32 = SUB168(ZEXT816(0x47ae147ae147ae15) * auVar22,8);
      iVar42 = 2;
      uVar31 = (uVar37 - lVar32 >> 1) + lVar32 >> 6;
      bVar47 = 0x31 < (uint)((int)uVar37 + (int)uVar31 * -100);
      uVar33 = uVar38;
      uVar34 = uVar41;
    }
    uVar33 = uVar33 / 10;
    uVar38 = uVar34 / 10;
    uVar37 = uVar31;
    if (uVar34 / 10 < uVar33) {
      do {
        uVar34 = uVar38;
        uVar31 = uVar37 / 10;
        bVar47 = 4 < (uint)((int)uVar37 + (int)uVar31 * -10);
        iVar42 = iVar42 + 1;
        uVar33 = uVar33 / 10;
        uVar38 = uVar34 / 10;
        uVar37 = uVar31;
      } while (uVar34 / 10 < uVar33);
    }
    if ((uVar31 != uVar34) && (!bVar47)) goto LAB_1e5dcc18c4b;
  }
  uVar46 = 1;
LAB_1e5dcc18c4b:
  *(uint *)(param_1 + 1) = local_res20 + iVar42;
  *param_1 = uVar46 + uVar31;
  return param_1;
}

