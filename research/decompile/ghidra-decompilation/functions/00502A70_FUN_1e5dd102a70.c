/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd102a70
 * RVA: 0x502A70
 * Ghidra symbol: FUN_1e5dd102a70
 * Signature: undefined FUN_1e5dd102a70(void)
 */

undefined8
FUN_1e5dd102a70(int *param_1,ulonglong param_2,ulonglong *param_3,longlong param_4,longlong param_5,
               longlong param_6,longlong param_7)

{
  ulonglong *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined8 uVar4;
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
  int iVar20;
  uint uVar21;
  undefined8 uVar22;
  ulonglong uVar23;
  uint *puVar24;
  undefined8 *puVar25;
  byte *pbVar26;
  ulonglong *puVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  longlong lVar30;
  longlong lVar31;
  ulonglong uVar32;
  longlong lVar33;
  longlong lVar34;
  ulonglong uVar35;
  
  uVar23 = *param_3;
  if (0xf < uVar23) {
    return 0xffffffdf;
  }
  uVar35 = 0;
  if (param_2 != 0) {
    do {
      uVar28 = 0x10;
      if (uVar23 == 0) {
        iVar20 = FUN_1e5dd128b60(0x2000000);
        if ((iVar20 == 0) || (((ulonglong)param_1 >> 2 & 3) == 0)) {
          uVar21 = 0;
        }
        else {
          uVar21 = 4 - ((uint)((ulonglong)param_1 >> 2) & 3);
        }
        uVar32 = (ulonglong)uVar21;
        if (uVar32 != *(ulonglong *)(param_1 + 2)) {
          FUN_1e5dd16b4d0(param_1 + uVar32 + 4,param_1 + *(ulonglong *)(param_1 + 2) + 4,
                          (longlong)((*param_1 + 1) * 0x10));
          *(ulonglong *)(param_1 + 2) = uVar32;
        }
        iVar20 = FUN_1e5dd128b60(0x2000000);
        if (iVar20 == 0) {
          uVar22 = FUN_1e5dd1046e0(param_1,param_4,param_5);
        }
        else {
          uVar22 = FUN_1e5dd1287e0(param_1,1,param_4,param_5);
        }
        if ((int)uVar22 != 0) {
          return uVar22;
        }
        iVar20 = 3;
        while( true ) {
          uVar21 = *(uint *)(iVar20 * 4 + param_4);
          uVar21 = (uVar21 >> 0x18 | (uVar21 & 0xff0000) >> 8 | (uVar21 & 0xff00) << 8 |
                   uVar21 << 0x18) + 1;
          *(uint *)(iVar20 * 4 + param_4) =
               uVar21 >> 0x18 | (uVar21 & 0xff0000) >> 8 | (uVar21 & 0xff00) << 8 |
               uVar21 * 0x1000000;
          if ((uVar21 != 0) || (iVar20 == 0)) break;
          iVar20 = iVar20 + -1;
        }
      }
      else {
        uVar28 = 0x10 - uVar23;
      }
      puVar1 = (ulonglong *)(uVar23 + param_5);
      uVar32 = param_2 - uVar35;
      if (uVar28 <= param_2 - uVar35) {
        uVar32 = uVar28;
      }
      lVar33 = param_6 + uVar35;
      lVar34 = param_7 + uVar35;
      uVar23 = 0;
      if (7 < uVar32) {
        puVar27 = puVar1;
        do {
          uVar23 = uVar23 + 8;
          *(ulonglong *)((longlong)puVar27 + (lVar34 - (longlong)puVar1)) =
               *(ulonglong *)((lVar33 - (longlong)puVar1) + (longlong)puVar27) ^ *puVar27;
          puVar27 = puVar27 + 1;
        } while ((ulonglong)((8 - (longlong)puVar1) + (longlong)puVar27) <= uVar32);
      }
      uVar28 = uVar32 - uVar23;
      if (uVar23 < uVar32) {
        if (7 < uVar28) {
          uVar29 = lVar34 + -1 + uVar32;
          if ((((longlong)puVar1 + (uVar32 - 1) < uVar23 + lVar34) ||
              (uVar29 < uVar23 + (longlong)puVar1)) &&
             ((lVar33 + -1 + uVar32 < uVar23 + lVar34 || (uVar29 < uVar23 + lVar33)))) {
            if (uVar28 < 0x40) {
LAB_1e5dd102ce2:
              puVar25 = (undefined8 *)(uVar23 + (longlong)puVar1);
              do {
                uVar22 = *(undefined8 *)((longlong)puVar25 + (lVar33 - (longlong)puVar1));
                uVar23 = uVar23 + 8;
                uVar4 = *puVar25;
                puVar25 = puVar25 + 1;
                *(ulonglong *)((lVar34 - (longlong)puVar1) + -8 + (longlong)puVar25) =
                     CONCAT44((uint)((ulonglong)uVar22 >> 0x20) ^ (uint)((ulonglong)uVar4 >> 0x20),
                              (uint)uVar22 ^ (uint)uVar4);
              } while (uVar23 < uVar32 - ((uint)uVar28 & 7));
            }
            else {
              uVar29 = (ulonglong)((uint)uVar28 & 0x3f);
              lVar31 = lVar33 - (longlong)puVar1;
              lVar30 = lVar34 - (longlong)puVar1;
              puVar24 = (uint *)(uVar23 + (longlong)puVar1 + 0x10);
              do {
                uVar21 = puVar24[-3];
                uVar5 = puVar24[-2];
                uVar6 = puVar24[-1];
                uVar23 = uVar23 + 0x40;
                puVar3 = (uint *)((longlong)puVar24 + lVar31 + -0x10);
                uVar7 = puVar3[1];
                uVar8 = puVar3[2];
                uVar9 = puVar3[3];
                puVar2 = (uint *)((longlong)puVar24 + lVar31);
                uVar10 = *puVar2;
                uVar11 = puVar2[1];
                uVar12 = puVar2[2];
                uVar13 = puVar2[3];
                uVar14 = *puVar24;
                uVar15 = puVar24[1];
                uVar16 = puVar24[2];
                uVar17 = puVar24[3];
                puVar2 = (uint *)((longlong)puVar24 + lVar30 + -0x10);
                *puVar2 = *puVar3 ^ puVar24[-4];
                puVar2[1] = uVar7 ^ uVar21;
                puVar2[2] = uVar8 ^ uVar5;
                puVar2[3] = uVar9 ^ uVar6;
                uVar21 = puVar24[4];
                uVar5 = puVar24[5];
                uVar6 = puVar24[6];
                uVar7 = puVar24[7];
                puVar2 = (uint *)((longlong)puVar24 + lVar31 + 0x10);
                uVar8 = *puVar2;
                uVar9 = puVar2[1];
                uVar18 = puVar2[2];
                uVar19 = puVar2[3];
                puVar2 = (uint *)((longlong)puVar24 + lVar30);
                *puVar2 = uVar10 ^ uVar14;
                puVar2[1] = uVar11 ^ uVar15;
                puVar2[2] = uVar12 ^ uVar16;
                puVar2[3] = uVar13 ^ uVar17;
                uVar10 = puVar24[8];
                uVar11 = puVar24[9];
                uVar12 = puVar24[10];
                uVar13 = puVar24[0xb];
                puVar2 = (uint *)((longlong)puVar24 + lVar31 + 0x20);
                uVar14 = *puVar2;
                uVar15 = puVar2[1];
                uVar16 = puVar2[2];
                uVar17 = puVar2[3];
                puVar2 = (uint *)((longlong)puVar24 + lVar30 + 0x10);
                *puVar2 = uVar8 ^ uVar21;
                puVar2[1] = uVar9 ^ uVar5;
                puVar2[2] = uVar18 ^ uVar6;
                puVar2[3] = uVar19 ^ uVar7;
                puVar2 = (uint *)((longlong)puVar24 + lVar30 + 0x20);
                *puVar2 = uVar14 ^ uVar10;
                puVar2[1] = uVar15 ^ uVar11;
                puVar2[2] = uVar16 ^ uVar12;
                puVar2[3] = uVar17 ^ uVar13;
                puVar24 = puVar24 + 0x10;
              } while (uVar23 < uVar32 - uVar29);
              if (7 < uVar29) goto LAB_1e5dd102ce2;
            }
            if (uVar32 <= uVar23) goto LAB_1e5dd102d55;
          }
        }
        pbVar26 = (byte *)(uVar23 + (longlong)puVar1);
        lVar30 = uVar32 - uVar23;
        do {
          pbVar26[lVar34 - (longlong)puVar1] = pbVar26[lVar33 - (longlong)puVar1] ^ *pbVar26;
          pbVar26 = pbVar26 + 1;
          lVar30 = lVar30 + -1;
        } while (lVar30 != 0);
      }
LAB_1e5dd102d55:
      uVar23 = 0;
      uVar35 = uVar35 + uVar32;
    } while (uVar35 < param_2);
  }
  *param_3 = (ulonglong)((int)*param_3 + (int)param_2 & 0xf);
  return 0;
}

