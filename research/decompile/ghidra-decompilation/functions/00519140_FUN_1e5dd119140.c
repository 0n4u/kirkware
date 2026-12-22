/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd119140
 * RVA: 0x519140
 * Ghidra symbol: FUN_1e5dd119140
 * Signature: undefined FUN_1e5dd119140(void)
 */

undefined8
FUN_1e5dd119140(undefined8 param_1,int param_2,ulonglong param_3,ulonglong *param_4,
               ulonglong *param_5,ulonglong *param_6)

{
  undefined8 *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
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
  ulonglong uVar21;
  undefined8 uVar22;
  uint *puVar23;
  undefined8 *puVar24;
  byte *pbVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  longlong lVar28;
  ulonglong *puVar29;
  longlong lVar30;
  longlong lVar31;
  
  if ((param_3 & 7) != 0) {
    return 0xffffffce;
  }
  if (param_3 != 0) {
    if (param_2 == 1) {
      lVar30 = (longlong)param_4 - (longlong)param_5;
      do {
        uVar21 = 0;
        puVar29 = param_5;
        do {
          uVar26 = uVar21;
          uVar21 = uVar26 + 8;
          *(ulonglong *)(((longlong)param_6 - (longlong)param_5) + (longlong)puVar29) =
               *(ulonglong *)(lVar30 + (longlong)puVar29) ^ *puVar29;
          puVar29 = puVar29 + 1;
        } while ((ulonglong)((8 - (longlong)param_5) + (longlong)puVar29) < 9);
        uVar27 = 8 - uVar21;
        if (uVar21 < 8) {
          if (7 < uVar27) {
            if ((((longlong)param_5 + 7U < uVar21 + (longlong)param_6) ||
                ((longlong)param_6 + 7U < uVar21 + (longlong)param_5)) &&
               (((longlong)param_4 + 7U < uVar21 + (longlong)param_6 ||
                ((longlong)param_6 + 7U < uVar21 + (longlong)param_4)))) {
              if (uVar27 < 0x40) {
LAB_1e5dd1192c6:
                puVar24 = (undefined8 *)(uVar21 + (longlong)param_5);
                do {
                  puVar1 = (undefined8 *)((longlong)puVar24 + lVar30);
                  uVar21 = uVar21 + 8;
                  uVar22 = *puVar24;
                  puVar24 = puVar24 + 1;
                  *(ulonglong *)((longlong)param_6 + (-8 - (longlong)param_5) + (longlong)puVar24) =
                       CONCAT44((uint)((ulonglong)*puVar1 >> 0x20) ^
                                (uint)((ulonglong)uVar22 >> 0x20),(uint)*puVar1 ^ (uint)uVar22);
                } while (uVar21 < 8);
              }
              else {
                uVar27 = (ulonglong)((uint)uVar27 & 0x3f);
                puVar23 = (uint *)((longlong)param_5 + uVar26 + 0x18);
                do {
                  uVar5 = puVar23[-3];
                  uVar6 = puVar23[-2];
                  uVar7 = puVar23[-1];
                  uVar21 = uVar21 + 0x40;
                  puVar3 = (uint *)((longlong)puVar23 + lVar30 + -0x10);
                  uVar8 = puVar3[1];
                  uVar9 = puVar3[2];
                  uVar10 = puVar3[3];
                  uVar11 = *puVar23;
                  uVar12 = puVar23[1];
                  uVar13 = puVar23[2];
                  uVar14 = puVar23[3];
                  puVar2 = puVar23 + 0x10;
                  puVar4 = (uint *)((longlong)puVar23 + lVar30);
                  uVar15 = *puVar4;
                  uVar16 = puVar4[1];
                  uVar17 = puVar4[2];
                  uVar18 = puVar4[3];
                  puVar4 = (uint *)((longlong)param_6 + (-0x50 - (longlong)param_5) +
                                   (longlong)puVar2);
                  *puVar4 = *puVar3 ^ puVar23[-4];
                  puVar4[1] = uVar8 ^ uVar5;
                  puVar4[2] = uVar9 ^ uVar6;
                  puVar4[3] = uVar10 ^ uVar7;
                  uVar5 = puVar23[4];
                  uVar6 = puVar23[5];
                  uVar7 = puVar23[6];
                  uVar8 = puVar23[7];
                  puVar3 = (uint *)((longlong)puVar23 + lVar30 + 0x10);
                  uVar9 = *puVar3;
                  uVar10 = puVar3[1];
                  uVar19 = puVar3[2];
                  uVar20 = puVar3[3];
                  puVar3 = (uint *)((longlong)param_6 + (-0x40 - (longlong)param_5) +
                                   (longlong)puVar2);
                  *puVar3 = uVar11 ^ uVar15;
                  puVar3[1] = uVar12 ^ uVar16;
                  puVar3[2] = uVar13 ^ uVar17;
                  puVar3[3] = uVar14 ^ uVar18;
                  uVar11 = puVar23[8];
                  uVar12 = puVar23[9];
                  uVar13 = puVar23[10];
                  uVar14 = puVar23[0xb];
                  puVar23 = (uint *)((longlong)puVar23 + lVar30 + 0x20);
                  uVar15 = *puVar23;
                  uVar16 = puVar23[1];
                  uVar17 = puVar23[2];
                  uVar18 = puVar23[3];
                  puVar23 = (uint *)((longlong)param_6 + (-0x30 - (longlong)param_5) +
                                    (longlong)puVar2);
                  *puVar23 = uVar9 ^ uVar5;
                  puVar23[1] = uVar10 ^ uVar6;
                  puVar23[2] = uVar19 ^ uVar7;
                  puVar23[3] = uVar20 ^ uVar8;
                  puVar23 = (uint *)((longlong)param_6 + (-0x20 - (longlong)param_5) +
                                    (longlong)puVar2);
                  *puVar23 = uVar15 ^ uVar11;
                  puVar23[1] = uVar16 ^ uVar12;
                  puVar23[2] = uVar17 ^ uVar13;
                  puVar23[3] = uVar18 ^ uVar14;
                  puVar23 = puVar2;
                } while (uVar21 < 8 - uVar27);
                if (7 < uVar27) goto LAB_1e5dd1192c6;
              }
              if (7 < uVar21) goto LAB_1e5dd119334;
            }
          }
          pbVar25 = (byte *)(uVar21 + (longlong)param_5);
          lVar28 = 8 - uVar21;
          do {
            pbVar25[(longlong)param_6 - (longlong)param_5] = pbVar25[lVar30] ^ *pbVar25;
            pbVar25 = pbVar25 + 1;
            lVar28 = lVar28 + -1;
          } while (lVar28 != 0);
        }
LAB_1e5dd119334:
        uVar22 = FUN_1e5dd119520(param_1,param_6,param_6);
        if ((int)uVar22 != 0) {
          return uVar22;
        }
        uVar21 = *param_6;
        param_5 = param_5 + 1;
        param_6 = param_6 + 1;
        *param_4 = uVar21;
        lVar30 = lVar30 + -8;
        param_3 = param_3 - 8;
      } while (param_3 != 0);
    }
    else {
      lVar30 = (longlong)param_4 - (longlong)param_6;
      lVar28 = (longlong)param_5 - (longlong)param_6;
      do {
        uVar21 = *(ulonglong *)(lVar28 + (longlong)param_6);
        uVar22 = FUN_1e5dd119520(param_1,lVar28 + (longlong)param_6,param_6);
        if ((int)uVar22 != 0) {
          return uVar22;
        }
        uVar26 = 0;
        puVar29 = param_6;
        do {
          uVar26 = uVar26 + 8;
          *puVar29 = *puVar29 ^ *(ulonglong *)((longlong)puVar29 + lVar30);
          puVar29 = puVar29 + 1;
        } while ((ulonglong)((8 - (longlong)param_6) + (longlong)puVar29) < 9);
        uVar27 = 8 - uVar26;
        if (uVar26 < 8) {
          if (7 < uVar27) {
            if (((longlong)param_4 + 7U < uVar26 + (longlong)param_6) ||
               ((longlong)param_6 + 7U < uVar26 + (longlong)param_4)) {
              if (uVar27 < 0x40) {
LAB_1e5dd11947e:
                puVar24 = (undefined8 *)(uVar26 + (longlong)param_6);
                do {
                  uVar26 = uVar26 + 8;
                  *puVar24 = CONCAT44((uint)((ulonglong)*(undefined8 *)((longlong)puVar24 + lVar30)
                                            >> 0x20) ^ (uint)((ulonglong)*puVar24 >> 0x20),
                                      (uint)*(undefined8 *)((longlong)puVar24 + lVar30) ^
                                      (uint)*puVar24);
                  puVar24 = puVar24 + 1;
                } while (uVar26 < 8);
              }
              else {
                uVar27 = (ulonglong)((uint)uVar27 & 0x3f);
                puVar23 = (uint *)(uVar26 + (longlong)param_6 + 0x10);
                do {
                  uVar26 = uVar26 + 0x40;
                  puVar3 = (uint *)((longlong)puVar23 + lVar30 + -0x10);
                  uVar5 = puVar3[1];
                  uVar6 = puVar3[2];
                  uVar7 = puVar3[3];
                  puVar2 = (uint *)((longlong)puVar23 + lVar30);
                  uVar8 = *puVar2;
                  uVar9 = puVar2[1];
                  uVar10 = puVar2[2];
                  uVar11 = puVar2[3];
                  puVar23[-4] = *puVar3 ^ puVar23[-4];
                  puVar23[-3] = uVar5 ^ puVar23[-3];
                  puVar23[-2] = uVar6 ^ puVar23[-2];
                  puVar23[-1] = uVar7 ^ puVar23[-1];
                  puVar2 = (uint *)((longlong)puVar23 + lVar30 + 0x10);
                  uVar5 = *puVar2;
                  uVar6 = puVar2[1];
                  uVar7 = puVar2[2];
                  uVar12 = puVar2[3];
                  *puVar23 = uVar8 ^ *puVar23;
                  puVar23[1] = uVar9 ^ puVar23[1];
                  puVar23[2] = uVar10 ^ puVar23[2];
                  puVar23[3] = uVar11 ^ puVar23[3];
                  puVar23[4] = uVar5 ^ puVar23[4];
                  puVar23[5] = uVar6 ^ puVar23[5];
                  puVar23[6] = uVar7 ^ puVar23[6];
                  puVar23[7] = uVar12 ^ puVar23[7];
                  puVar2 = (uint *)((longlong)puVar23 + lVar30 + 0x20);
                  uVar5 = puVar2[1];
                  uVar6 = puVar2[2];
                  uVar7 = puVar2[3];
                  puVar23[8] = *puVar2 ^ puVar23[8];
                  puVar23[9] = uVar5 ^ puVar23[9];
                  puVar23[10] = uVar6 ^ puVar23[10];
                  puVar23[0xb] = uVar7 ^ puVar23[0xb];
                  puVar23 = puVar23 + 0x10;
                } while (uVar26 < 8 - uVar27);
                if (7 < uVar27) goto LAB_1e5dd11947e;
              }
              if (7 < uVar26) goto LAB_1e5dd1194e0;
            }
          }
          pbVar25 = (byte *)(uVar26 + (longlong)param_6);
          lVar31 = 8 - uVar26;
          do {
            *pbVar25 = *pbVar25 ^ pbVar25[lVar30];
            pbVar25 = pbVar25 + 1;
            lVar31 = lVar31 + -1;
          } while (lVar31 != 0);
        }
LAB_1e5dd1194e0:
        param_6 = param_6 + 1;
        *param_4 = uVar21;
        lVar30 = lVar30 + -8;
        param_3 = param_3 - 8;
      } while (param_3 != 0);
    }
  }
  return 0;
}

