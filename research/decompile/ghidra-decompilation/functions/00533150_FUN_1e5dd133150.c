/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd133150
 * RVA: 0x533150
 * Ghidra symbol: FUN_1e5dd133150
 * Signature: undefined FUN_1e5dd133150(void)
 */

undefined8
FUN_1e5dd133150(undefined8 param_1,uint param_2,ulonglong param_3,ulonglong *param_4,
               ulonglong *param_5,ulonglong *param_6)

{
  uint *puVar1;
  undefined8 *puVar2;
  uint *puVar3;
  uint *puVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint *puVar22;
  undefined8 *puVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  byte *pbVar26;
  ulonglong uVar27;
  ulonglong *puVar28;
  longlong lVar29;
  longlong lVar30;
  ulonglong uVar31;
  longlong lVar32;
  
  if (1 < param_2) {
    return 0xffffffdc;
  }
  if ((param_3 & 0xf) != 0) {
    return 0xffffffda;
  }
  if (param_3 != 0) {
    uVar31 = param_3 - 1 >> 4;
    if (param_2 == 0) {
      lVar29 = (longlong)param_4 - (longlong)param_6;
      lVar32 = uVar31 + 1;
      do {
        uVar31 = *param_5;
        uVar24 = param_5[1];
        FUN_1e5dd133760(param_1,0,param_5,param_6);
        uVar25 = 0;
        puVar28 = param_6;
        do {
          uVar25 = uVar25 + 8;
          *puVar28 = *puVar28 ^ *(ulonglong *)((longlong)puVar28 + lVar29);
          puVar28 = puVar28 + 1;
        } while ((ulonglong)((8 - (longlong)param_6) + (longlong)puVar28) < 0x11);
        uVar27 = 0x10 - uVar25;
        if (uVar25 < 0x10) {
          if (7 < uVar27) {
            if (((longlong)param_4 + 0xfU < uVar25 + (longlong)param_6) ||
               ((longlong)param_6 + 0xfU < uVar25 + (longlong)param_4)) {
              if (uVar27 < 0x40) {
LAB_1e5dd1332ce:
                puVar23 = (undefined8 *)(uVar25 + (longlong)param_6);
                do {
                  uVar25 = uVar25 + 8;
                  *puVar23 = CONCAT44((uint)((ulonglong)*(undefined8 *)(lVar29 + (longlong)puVar23)
                                            >> 0x20) ^ (uint)((ulonglong)*puVar23 >> 0x20),
                                      (uint)*(undefined8 *)(lVar29 + (longlong)puVar23) ^
                                      (uint)*puVar23);
                  puVar23 = puVar23 + 1;
                } while (uVar25 < 0x10);
              }
              else {
                uVar27 = (ulonglong)((uint)uVar27 & 0x3f);
                puVar22 = (uint *)(uVar25 + (longlong)param_6 + 0x10);
                do {
                  uVar25 = uVar25 + 0x40;
                  puVar3 = (uint *)(lVar29 + -0x10 + (longlong)puVar22);
                  uVar6 = puVar3[1];
                  uVar7 = puVar3[2];
                  uVar8 = puVar3[3];
                  puVar1 = (uint *)(lVar29 + (longlong)puVar22);
                  uVar9 = *puVar1;
                  uVar10 = puVar1[1];
                  uVar11 = puVar1[2];
                  uVar12 = puVar1[3];
                  puVar1 = puVar22 + 0x10;
                  puVar22[-4] = *puVar3 ^ puVar22[-4];
                  puVar22[-3] = uVar6 ^ puVar22[-3];
                  puVar22[-2] = uVar7 ^ puVar22[-2];
                  puVar22[-1] = uVar8 ^ puVar22[-1];
                  puVar3 = (uint *)(lVar29 + -0x30 + (longlong)puVar1);
                  uVar6 = *puVar3;
                  uVar7 = puVar3[1];
                  uVar8 = puVar3[2];
                  uVar13 = puVar3[3];
                  *puVar22 = uVar9 ^ *puVar22;
                  puVar22[1] = uVar10 ^ puVar22[1];
                  puVar22[2] = uVar11 ^ puVar22[2];
                  puVar22[3] = uVar12 ^ puVar22[3];
                  puVar22[4] = uVar6 ^ puVar22[4];
                  puVar22[5] = uVar7 ^ puVar22[5];
                  puVar22[6] = uVar8 ^ puVar22[6];
                  puVar22[7] = uVar13 ^ puVar22[7];
                  puVar3 = (uint *)(lVar29 + -0x20 + (longlong)puVar1);
                  uVar6 = puVar3[1];
                  uVar7 = puVar3[2];
                  uVar8 = puVar3[3];
                  puVar22[8] = *puVar3 ^ puVar22[8];
                  puVar22[9] = uVar6 ^ puVar22[9];
                  puVar22[10] = uVar7 ^ puVar22[10];
                  puVar22[0xb] = uVar8 ^ puVar22[0xb];
                  puVar22 = puVar1;
                } while (uVar25 < 0x10 - uVar27);
                if (7 < uVar27) goto LAB_1e5dd1332ce;
              }
              if (0xf < uVar25) goto LAB_1e5dd133330;
            }
          }
          pbVar26 = (byte *)(uVar25 + (longlong)param_6);
          lVar30 = 0x10 - uVar25;
          do {
            *pbVar26 = *pbVar26 ^ pbVar26[lVar29];
            pbVar26 = pbVar26 + 1;
            lVar30 = lVar30 + -1;
          } while (lVar30 != 0);
        }
LAB_1e5dd133330:
        param_6 = param_6 + 2;
        param_5 = param_5 + 2;
        lVar29 = lVar29 + -0x10;
        *param_4 = uVar31;
        param_4[1] = uVar24;
        lVar32 = lVar32 + -1;
      } while (lVar32 != 0);
    }
    else {
      lVar29 = (longlong)param_4 - (longlong)param_5;
      lVar32 = uVar31 + 1;
      do {
        uVar31 = 0;
        puVar28 = param_5;
        do {
          uVar24 = uVar31;
          uVar31 = uVar24 + 8;
          *(ulonglong *)(((longlong)param_6 - (longlong)param_5) + (longlong)puVar28) =
               *(ulonglong *)((longlong)puVar28 + lVar29) ^ *puVar28;
          puVar28 = puVar28 + 1;
        } while ((ulonglong)((8 - (longlong)param_5) + (longlong)puVar28) < 0x11);
        uVar25 = 0x10 - uVar31;
        if (uVar31 < 0x10) {
          if (7 < uVar25) {
            if ((((longlong)param_5 + 0xfU < uVar31 + (longlong)param_6) ||
                ((longlong)param_6 + 0xfU < uVar31 + (longlong)param_5)) &&
               (((longlong)param_4 + 0xfU < uVar31 + (longlong)param_6 ||
                ((longlong)param_6 + 0xfU < uVar31 + (longlong)param_4)))) {
              if (uVar25 < 0x40) {
LAB_1e5dd133496:
                puVar23 = (undefined8 *)(uVar31 + (longlong)param_5);
                do {
                  puVar2 = (undefined8 *)((longlong)puVar23 + lVar29);
                  uVar31 = uVar31 + 8;
                  uVar5 = *puVar23;
                  puVar23 = puVar23 + 1;
                  *(ulonglong *)((longlong)param_6 + (-8 - (longlong)param_5) + (longlong)puVar23) =
                       CONCAT44((uint)((ulonglong)*puVar2 >> 0x20) ^
                                (uint)((ulonglong)uVar5 >> 0x20),(uint)*puVar2 ^ (uint)uVar5);
                } while (uVar31 < 0x10);
              }
              else {
                uVar25 = (ulonglong)((uint)uVar25 & 0x3f);
                puVar22 = (uint *)((longlong)param_5 + uVar24 + 0x18);
                do {
                  uVar6 = puVar22[-3];
                  uVar7 = puVar22[-2];
                  uVar8 = puVar22[-1];
                  uVar31 = uVar31 + 0x40;
                  puVar3 = (uint *)((longlong)puVar22 + lVar29 + -0x10);
                  uVar9 = puVar3[1];
                  uVar10 = puVar3[2];
                  uVar11 = puVar3[3];
                  puVar1 = (uint *)((longlong)puVar22 + lVar29);
                  uVar12 = *puVar1;
                  uVar13 = puVar1[1];
                  uVar14 = puVar1[2];
                  uVar15 = puVar1[3];
                  puVar1 = puVar22 + 0x10;
                  uVar16 = *puVar22;
                  uVar17 = puVar22[1];
                  uVar18 = puVar22[2];
                  uVar19 = puVar22[3];
                  puVar4 = (uint *)((longlong)param_6 + (-0x50 - (longlong)param_5) +
                                   (longlong)puVar1);
                  *puVar4 = *puVar3 ^ puVar22[-4];
                  puVar4[1] = uVar9 ^ uVar6;
                  puVar4[2] = uVar10 ^ uVar7;
                  puVar4[3] = uVar11 ^ uVar8;
                  uVar6 = puVar22[4];
                  uVar7 = puVar22[5];
                  uVar8 = puVar22[6];
                  uVar9 = puVar22[7];
                  puVar3 = (uint *)((longlong)puVar22 + lVar29 + 0x10);
                  uVar10 = *puVar3;
                  uVar11 = puVar3[1];
                  uVar20 = puVar3[2];
                  uVar21 = puVar3[3];
                  puVar3 = (uint *)((longlong)param_6 + (-0x40 - (longlong)param_5) +
                                   (longlong)puVar1);
                  *puVar3 = uVar12 ^ uVar16;
                  puVar3[1] = uVar13 ^ uVar17;
                  puVar3[2] = uVar14 ^ uVar18;
                  puVar3[3] = uVar15 ^ uVar19;
                  uVar12 = puVar22[8];
                  uVar13 = puVar22[9];
                  uVar14 = puVar22[10];
                  uVar15 = puVar22[0xb];
                  puVar22 = (uint *)((longlong)puVar22 + lVar29 + 0x20);
                  uVar16 = *puVar22;
                  uVar17 = puVar22[1];
                  uVar18 = puVar22[2];
                  uVar19 = puVar22[3];
                  puVar22 = (uint *)((longlong)param_6 + (-0x30 - (longlong)param_5) +
                                    (longlong)puVar1);
                  *puVar22 = uVar10 ^ uVar6;
                  puVar22[1] = uVar11 ^ uVar7;
                  puVar22[2] = uVar20 ^ uVar8;
                  puVar22[3] = uVar21 ^ uVar9;
                  puVar22 = (uint *)((longlong)param_6 + (-0x20 - (longlong)param_5) +
                                    (longlong)puVar1);
                  *puVar22 = uVar16 ^ uVar12;
                  puVar22[1] = uVar17 ^ uVar13;
                  puVar22[2] = uVar18 ^ uVar14;
                  puVar22[3] = uVar19 ^ uVar15;
                  puVar22 = puVar1;
                } while (uVar31 < 0x10 - uVar25);
                if (7 < uVar25) goto LAB_1e5dd133496;
              }
              if (0xf < uVar31) goto LAB_1e5dd133504;
            }
          }
          pbVar26 = (byte *)(uVar31 + (longlong)param_5);
          lVar30 = 0x10 - uVar31;
          do {
            pbVar26[(longlong)param_6 - (longlong)param_5] = pbVar26[lVar29] ^ *pbVar26;
            pbVar26 = pbVar26 + 1;
            lVar30 = lVar30 + -1;
          } while (lVar30 != 0);
        }
LAB_1e5dd133504:
        FUN_1e5dd133760(param_1,param_2,param_6,param_6);
        uVar31 = *param_6;
        uVar24 = param_6[1];
        param_6 = param_6 + 2;
        param_5 = param_5 + 2;
        lVar29 = lVar29 + -0x10;
        *param_4 = uVar31;
        param_4[1] = uVar24;
        lVar32 = lVar32 + -1;
      } while (lVar32 != 0);
    }
  }
  return 0;
}

