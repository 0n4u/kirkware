/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd279d0
 * RVA: 0x1279D0
 * Ghidra symbol: FUN_1e5dcd279d0
 * Signature: undefined FUN_1e5dcd279d0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1e5dcd279d0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  char cVar5;
  int iVar9;
  ulonglong uVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined4 *puVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  byte *pbVar17;
  ulonglong uVar18;
  short sVar19;
  uint uVar20;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  byte local_118 [4];
  undefined4 local_114 [63];
  char cVar6;
  char cVar7;
  char cVar8;
  undefined4 uVar21;
  undefined6 uVar22;
  
  uVar10 = 0;
  puVar14 = local_114;
  iVar11 = 8;
  do {
    iVar9 = iVar11 + -8;
    iVar30 = (int)DAT_1e5dd283cd0;
    iVar31 = DAT_1e5dd283cd0._4_4_;
    iVar32 = DAT_1e5dd283cd0._8_4_;
    iVar33 = DAT_1e5dd283cd0._12_4_;
    uVar26 = (uint)DAT_1e5dd283db0;
    uVar20 = iVar9 + iVar30 & uVar26;
    uVar27 = DAT_1e5dd283db0._4_4_;
    uVar23 = iVar9 + iVar31 & uVar27;
    uVar28 = DAT_1e5dd283db0._8_4_;
    uVar24 = iVar9 + iVar32 & uVar28;
    uVar29 = DAT_1e5dd283db0._12_4_;
    uVar25 = iVar9 + iVar33 & uVar29;
    sVar2 = (short)uVar20;
    cVar5 = (0 < sVar2) * (sVar2 < 0x100) * (char)uVar20 - (0xff < sVar2);
    sVar2 = (short)(uVar20 >> 0x10);
    sVar19 = CONCAT11((0 < sVar2) * (sVar2 < 0x100) * (char)(uVar20 >> 0x10) - (0xff < sVar2),cVar5)
    ;
    sVar2 = (short)uVar23;
    cVar6 = (0 < sVar2) * (sVar2 < 0x100) * (char)uVar23 - (0xff < sVar2);
    sVar2 = (short)(uVar23 >> 0x10);
    uVar21 = CONCAT13((0 < sVar2) * (sVar2 < 0x100) * (char)(uVar23 >> 0x10) - (0xff < sVar2),
                      CONCAT12(cVar6,sVar19));
    sVar2 = (short)uVar24;
    cVar7 = (0 < sVar2) * (sVar2 < 0x100) * (char)uVar24 - (0xff < sVar2);
    sVar2 = (short)(uVar24 >> 0x10);
    uVar22 = CONCAT15((0 < sVar2) * (sVar2 < 0x100) * (char)(uVar24 >> 0x10) - (0xff < sVar2),
                      CONCAT14(cVar7,uVar21));
    sVar2 = (short)uVar25;
    cVar8 = (0 < sVar2) * (sVar2 < 0x100) * (char)uVar25 - (0xff < sVar2);
    sVar4 = (short)(uVar25 >> 0x10);
    sVar2 = (short)((uint)uVar21 >> 0x10);
    sVar3 = (short)((uint6)uVar22 >> 0x20);
    sVar4 = (short)(CONCAT17((0 < sVar4) * (sVar4 < 0x100) * (char)(uVar25 >> 0x10) - (0xff < sVar4)
                             ,CONCAT16(cVar8,uVar22)) >> 0x30);
    puVar14[-1] = CONCAT13((0 < sVar4) * (sVar4 < 0x100) * cVar8 - (0xff < sVar4),
                           CONCAT12((0 < sVar3) * (sVar3 < 0x100) * cVar7 - (0xff < sVar3),
                                    CONCAT11((0 < sVar2) * (sVar2 < 0x100) * cVar6 - (0xff < sVar2),
                                             (0 < sVar19) * (sVar19 < 0x100) * cVar5 -
                                             (0xff < sVar19))));
    iVar9 = iVar11 + -4;
    uVar20 = iVar9 + iVar30 & uVar26;
    uVar23 = iVar9 + iVar31 & uVar27;
    uVar24 = iVar9 + iVar32 & uVar28;
    uVar25 = iVar9 + iVar33 & uVar29;
    sVar2 = (short)uVar20;
    cVar5 = (0 < sVar2) * (sVar2 < 0x100) * (char)uVar20 - (0xff < sVar2);
    sVar2 = (short)(uVar20 >> 0x10);
    sVar19 = CONCAT11((0 < sVar2) * (sVar2 < 0x100) * (char)(uVar20 >> 0x10) - (0xff < sVar2),cVar5)
    ;
    sVar2 = (short)uVar23;
    cVar6 = (0 < sVar2) * (sVar2 < 0x100) * (char)uVar23 - (0xff < sVar2);
    sVar2 = (short)(uVar23 >> 0x10);
    uVar21 = CONCAT13((0 < sVar2) * (sVar2 < 0x100) * (char)(uVar23 >> 0x10) - (0xff < sVar2),
                      CONCAT12(cVar6,sVar19));
    sVar2 = (short)uVar24;
    cVar7 = (0 < sVar2) * (sVar2 < 0x100) * (char)uVar24 - (0xff < sVar2);
    sVar2 = (short)(uVar24 >> 0x10);
    uVar22 = CONCAT15((0 < sVar2) * (sVar2 < 0x100) * (char)(uVar24 >> 0x10) - (0xff < sVar2),
                      CONCAT14(cVar7,uVar21));
    sVar2 = (short)uVar25;
    cVar8 = (0 < sVar2) * (sVar2 < 0x100) * (char)uVar25 - (0xff < sVar2);
    sVar4 = (short)(uVar25 >> 0x10);
    sVar2 = (short)((uint)uVar21 >> 0x10);
    sVar3 = (short)((uint6)uVar22 >> 0x20);
    sVar4 = (short)(CONCAT17((0 < sVar4) * (sVar4 < 0x100) * (char)(uVar25 >> 0x10) - (0xff < sVar4)
                             ,CONCAT16(cVar8,uVar22)) >> 0x30);
    *puVar14 = CONCAT13((0 < sVar4) * (sVar4 < 0x100) * cVar8 - (0xff < sVar4),
                        CONCAT12((0 < sVar3) * (sVar3 < 0x100) * cVar7 - (0xff < sVar3),
                                 CONCAT11((0 < sVar2) * (sVar2 < 0x100) * cVar6 - (0xff < sVar2),
                                          (0 < sVar19) * (sVar19 < 0x100) * cVar5 - (0xff < sVar19))
                                ));
    uVar20 = iVar11 + iVar30 & uVar26;
    uVar23 = iVar11 + iVar31 & uVar27;
    uVar24 = iVar11 + iVar32 & uVar28;
    uVar25 = iVar11 + iVar33 & uVar29;
    sVar2 = (short)uVar20;
    cVar5 = (0 < sVar2) * (sVar2 < 0x100) * (char)uVar20 - (0xff < sVar2);
    sVar2 = (short)(uVar20 >> 0x10);
    sVar19 = CONCAT11((0 < sVar2) * (sVar2 < 0x100) * (char)(uVar20 >> 0x10) - (0xff < sVar2),cVar5)
    ;
    sVar2 = (short)uVar23;
    cVar6 = (0 < sVar2) * (sVar2 < 0x100) * (char)uVar23 - (0xff < sVar2);
    sVar2 = (short)(uVar23 >> 0x10);
    uVar21 = CONCAT13((0 < sVar2) * (sVar2 < 0x100) * (char)(uVar23 >> 0x10) - (0xff < sVar2),
                      CONCAT12(cVar6,sVar19));
    sVar2 = (short)uVar24;
    cVar7 = (0 < sVar2) * (sVar2 < 0x100) * (char)uVar24 - (0xff < sVar2);
    sVar2 = (short)(uVar24 >> 0x10);
    uVar22 = CONCAT15((0 < sVar2) * (sVar2 < 0x100) * (char)(uVar24 >> 0x10) - (0xff < sVar2),
                      CONCAT14(cVar7,uVar21));
    sVar2 = (short)uVar25;
    cVar8 = (0 < sVar2) * (sVar2 < 0x100) * (char)uVar25 - (0xff < sVar2);
    sVar4 = (short)(uVar25 >> 0x10);
    sVar2 = (short)((uint)uVar21 >> 0x10);
    sVar3 = (short)((uint6)uVar22 >> 0x20);
    sVar4 = (short)(CONCAT17((0 < sVar4) * (sVar4 < 0x100) * (char)(uVar25 >> 0x10) - (0xff < sVar4)
                             ,CONCAT16(cVar8,uVar22)) >> 0x30);
    puVar14[1] = CONCAT13((0 < sVar4) * (sVar4 < 0x100) * cVar8 - (0xff < sVar4),
                          CONCAT12((0 < sVar3) * (sVar3 < 0x100) * cVar7 - (0xff < sVar3),
                                   CONCAT11((0 < sVar2) * (sVar2 < 0x100) * cVar6 - (0xff < sVar2),
                                            (0 < sVar19) * (sVar19 < 0x100) * cVar5 -
                                            (0xff < sVar19))));
    iVar9 = iVar11 + 4;
    uVar26 = iVar9 + iVar30 & uVar26;
    uVar27 = iVar9 + iVar31 & uVar27;
    uVar28 = iVar9 + iVar32 & uVar28;
    uVar29 = iVar9 + iVar33 & uVar29;
    sVar2 = (short)uVar26;
    cVar5 = (0 < sVar2) * (sVar2 < 0x100) * (char)uVar26 - (0xff < sVar2);
    sVar2 = (short)(uVar26 >> 0x10);
    sVar19 = CONCAT11((0 < sVar2) * (sVar2 < 0x100) * (char)(uVar26 >> 0x10) - (0xff < sVar2),cVar5)
    ;
    sVar2 = (short)uVar27;
    cVar6 = (0 < sVar2) * (sVar2 < 0x100) * (char)uVar27 - (0xff < sVar2);
    sVar2 = (short)(uVar27 >> 0x10);
    uVar21 = CONCAT13((0 < sVar2) * (sVar2 < 0x100) * (char)(uVar27 >> 0x10) - (0xff < sVar2),
                      CONCAT12(cVar6,sVar19));
    sVar2 = (short)uVar28;
    cVar7 = (0 < sVar2) * (sVar2 < 0x100) * (char)uVar28 - (0xff < sVar2);
    sVar2 = (short)(uVar28 >> 0x10);
    uVar22 = CONCAT15((0 < sVar2) * (sVar2 < 0x100) * (char)(uVar28 >> 0x10) - (0xff < sVar2),
                      CONCAT14(cVar7,uVar21));
    sVar2 = (short)uVar29;
    cVar8 = (0 < sVar2) * (sVar2 < 0x100) * (char)uVar29 - (0xff < sVar2);
    sVar4 = (short)(uVar29 >> 0x10);
    sVar2 = (short)((uint)uVar21 >> 0x10);
    sVar3 = (short)((uint6)uVar22 >> 0x20);
    sVar4 = (short)(CONCAT17((0 < sVar4) * (sVar4 < 0x100) * (char)(uVar29 >> 0x10) - (0xff < sVar4)
                             ,CONCAT16(cVar8,uVar22)) >> 0x30);
    puVar14[2] = CONCAT13((0 < sVar4) * (sVar4 < 0x100) * cVar8 - (0xff < sVar4),
                          CONCAT12((0 < sVar3) * (sVar3 < 0x100) * cVar7 - (0xff < sVar3),
                                   CONCAT11((0 < sVar2) * (sVar2 < 0x100) * cVar6 - (0xff < sVar2),
                                            (0 < sVar19) * (sVar19 < 0x100) * cVar5 -
                                            (0xff < sVar19))));
    puVar14 = puVar14 + 4;
    iVar9 = iVar11 + 8;
    iVar11 = iVar11 + 0x10;
  } while (iVar9 < 0x100);
  uVar15 = param_2[3];
  pbVar17 = local_118;
  uVar16 = uVar10;
  uVar18 = uVar10;
  do {
    puVar12 = param_2;
    if (0xf < uVar15) {
      puVar12 = (undefined8 *)*param_2;
    }
    bVar1 = *pbVar17;
    uVar18 = (ulonglong)
             ((uint)*(byte *)((ulonglong)((uint)uVar16 & 0xf) + (longlong)puVar12) + (int)uVar18 +
              (uint)bVar1 & 0xff);
    *pbVar17 = *(byte *)((longlong)local_114 + (uVar18 - 4));
    *(byte *)((longlong)local_114 + (uVar18 - 4)) = bVar1;
    uVar20 = (uint)uVar16 + 1;
    uVar16 = (ulonglong)uVar20;
    pbVar17 = pbVar17 + 1;
  } while ((int)uVar20 < 0x100);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  if (param_3[2] == 0) {
    param_1[2] = 0;
    *(undefined1 *)param_1 = 0;
  }
  else {
    FUN_1e5dcc36b40(param_1,param_3[2],0,uVar16,1);
  }
  uVar15 = uVar10;
  uVar16 = uVar10;
  if (param_3[2] != 0) {
    do {
      uVar20 = (int)uVar15 + 1U & 0xff;
      uVar15 = (ulonglong)uVar20;
      bVar1 = *(byte *)((longlong)local_114 + (uVar15 - 4));
      uVar16 = (ulonglong)((uint)bVar1 + (int)uVar16 & 0xff);
      *(undefined1 *)((longlong)local_114 + (uVar15 - 4)) =
           *(undefined1 *)((longlong)local_114 + (uVar16 - 4));
      *(byte *)((longlong)local_114 + (uVar16 - 4)) = bVar1;
      puVar12 = param_3;
      if (0xf < (ulonglong)param_3[3]) {
        puVar12 = (undefined8 *)*param_3;
      }
      puVar13 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar13 = (undefined8 *)*param_1;
      }
      *(byte *)((longlong)puVar13 + uVar10) =
           *(byte *)((longlong)local_114 +
                    ((ulonglong)(byte)(*(char *)((longlong)local_114 + (uVar15 - 4)) + bVar1) - 4))
           ^ *(byte *)((longlong)puVar12 + uVar10);
      uVar10 = uVar10 + 1;
      uVar15 = (ulonglong)uVar20;
    } while (uVar10 < (ulonglong)param_3[2]);
  }
  return param_1;
}

