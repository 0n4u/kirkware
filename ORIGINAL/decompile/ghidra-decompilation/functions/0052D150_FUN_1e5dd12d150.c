/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12d150
 * RVA: 0x52D150
 * Ghidra symbol: FUN_1e5dd12d150
 * Signature: undefined FUN_1e5dd12d150(void)
 */

undefined8 FUN_1e5dd12d150(longlong param_1,ulonglong *param_2,ulonglong param_3)

{
  undefined8 *puVar1;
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
  uint uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  longlong lVar23;
  undefined8 *puVar24;
  byte *pbVar25;
  ulonglong *puVar26;
  ulonglong uVar27;
  longlong lVar28;
  longlong lVar29;
  uint *puVar30;
  
  uVar21 = *(ulonglong *)(param_1 + 0x168);
  if ((uVar21 + param_3 < uVar21) || (0x1fffffffffffffff < uVar21 + param_3)) {
    return 0xffffffec;
  }
  uVar22 = (ulonglong)((uint)uVar21 & 0xf);
  if ((uVar21 & 0xf) != 0) {
    uVar21 = 0x10 - uVar22;
    if (param_3 < 0x10 - uVar22) {
      uVar21 = param_3;
    }
    lVar23 = param_1 + 400 + uVar22;
    FUN_1e5dd0f9b40(lVar23,lVar23,param_2,uVar21);
    if (uVar21 + uVar22 == 0x10) {
      lVar23 = param_1 + 400;
      if (*(char *)(param_1 + 0x1a1) == '\0') {
        FUN_1e5dd12c2b0(lVar23,lVar23,param_1 + 0x60);
      }
      else if (*(char *)(param_1 + 0x1a1) == '\x02') {
        FUN_1e5dd128850(lVar23,lVar23,param_1 + 0xe0);
      }
    }
    param_3 = param_3 - uVar21;
    param_2 = (ulonglong *)((longlong)param_2 + uVar21);
    uVar21 = *(longlong *)(param_1 + 0x168) + uVar21;
  }
  lVar23 = param_1 + 400;
  *(ulonglong *)(param_1 + 0x168) = uVar21 + param_3;
  if (0xf < param_3) {
    uVar21 = param_3 >> 4;
    param_3 = param_3 + uVar21 * -0x10;
    do {
      uVar22 = 0;
      lVar29 = lVar23 - (longlong)param_2;
      puVar26 = param_2;
      do {
        uVar22 = uVar22 + 8;
        *(ulonglong *)((longlong)puVar26 + lVar29) =
             *(ulonglong *)((longlong)puVar26 + lVar29) ^ *puVar26;
        puVar26 = puVar26 + 1;
      } while ((ulonglong)((8 - (longlong)param_2) + (longlong)puVar26) < 0x11);
      uVar27 = 0x10 - uVar22;
      if (uVar22 < 0x10) {
        if (7 < uVar27) {
          if ((((longlong)param_2 + 0xfU < uVar22 + lVar23) ||
              (param_1 + 0x19fU < uVar22 + (longlong)param_2)) &&
             (param_1 + 0x19fU < uVar22 + lVar23)) {
            if (uVar27 < 0x40) {
LAB_1e5dd12d34e:
              puVar24 = (undefined8 *)(uVar22 + (longlong)param_2);
              do {
                puVar1 = (undefined8 *)(lVar29 + (longlong)puVar24);
                uVar22 = uVar22 + 8;
                uVar4 = *puVar24;
                puVar24 = puVar24 + 1;
                *(ulonglong *)(lVar29 + -8 + (longlong)puVar24) =
                     CONCAT44((uint)((ulonglong)*puVar1 >> 0x20) ^ (uint)((ulonglong)uVar4 >> 0x20),
                              (uint)*puVar1 ^ (uint)uVar4);
              } while (uVar22 < 0x10);
            }
            else {
              uVar27 = (ulonglong)((uint)uVar27 & 0x3f);
              puVar30 = (uint *)(uVar22 + (longlong)param_2 + 0x10);
              do {
                puVar2 = (uint *)((longlong)puVar30 + lVar29 + -0x10);
                uVar5 = puVar2[1];
                uVar6 = puVar2[2];
                uVar7 = puVar2[3];
                uVar22 = uVar22 + 0x40;
                uVar8 = puVar30[-3];
                uVar9 = puVar30[-2];
                uVar10 = puVar30[-1];
                uVar11 = *puVar30;
                uVar12 = puVar30[1];
                uVar13 = puVar30[2];
                uVar14 = puVar30[3];
                puVar3 = (uint *)((longlong)puVar30 + lVar29);
                uVar15 = *puVar3;
                uVar16 = puVar3[1];
                uVar17 = puVar3[2];
                uVar18 = puVar3[3];
                puVar3 = (uint *)((longlong)puVar30 + lVar29 + -0x10);
                *puVar3 = puVar30[-4] ^ *puVar2;
                puVar3[1] = uVar8 ^ uVar5;
                puVar3[2] = uVar9 ^ uVar6;
                puVar3[3] = uVar10 ^ uVar7;
                puVar2 = (uint *)((longlong)puVar30 + lVar29 + 0x10);
                uVar5 = *puVar2;
                uVar6 = puVar2[1];
                uVar7 = puVar2[2];
                uVar8 = puVar2[3];
                uVar9 = puVar30[4];
                uVar10 = puVar30[5];
                uVar19 = puVar30[6];
                uVar20 = puVar30[7];
                puVar2 = (uint *)((longlong)puVar30 + lVar29);
                *puVar2 = uVar11 ^ uVar15;
                puVar2[1] = uVar12 ^ uVar16;
                puVar2[2] = uVar13 ^ uVar17;
                puVar2[3] = uVar14 ^ uVar18;
                puVar2 = (uint *)((longlong)puVar30 + lVar29 + 0x20);
                uVar11 = *puVar2;
                uVar12 = puVar2[1];
                uVar13 = puVar2[2];
                uVar14 = puVar2[3];
                puVar2 = (uint *)((longlong)puVar30 + lVar29 + 0x10);
                *puVar2 = uVar9 ^ uVar5;
                puVar2[1] = uVar10 ^ uVar6;
                puVar2[2] = uVar19 ^ uVar7;
                puVar2[3] = uVar20 ^ uVar8;
                uVar5 = puVar30[9];
                uVar6 = puVar30[10];
                uVar7 = puVar30[0xb];
                puVar2 = (uint *)((longlong)puVar30 + lVar29 + 0x20);
                *puVar2 = puVar30[8] ^ uVar11;
                puVar2[1] = uVar5 ^ uVar12;
                puVar2[2] = uVar6 ^ uVar13;
                puVar2[3] = uVar7 ^ uVar14;
                puVar30 = puVar30 + 0x10;
              } while (uVar22 < 0x10 - uVar27);
              if (7 < uVar27) goto LAB_1e5dd12d34e;
            }
            if (0xf < uVar22) goto LAB_1e5dd12d3b1;
          }
        }
        pbVar25 = (byte *)(uVar22 + (longlong)param_2);
        lVar28 = 0x10 - uVar22;
        do {
          pbVar25[lVar29] = pbVar25[lVar29] ^ *pbVar25;
          pbVar25 = pbVar25 + 1;
          lVar28 = lVar28 + -1;
        } while (lVar28 != 0);
      }
LAB_1e5dd12d3b1:
      if (*(char *)(param_1 + 0x1a1) == '\0') {
        FUN_1e5dd12c2b0(lVar23,lVar23,param_1 + 0x60);
      }
      else if (*(char *)(param_1 + 0x1a1) == '\x02') {
        FUN_1e5dd128850(lVar23,lVar23,param_1 + 0xe0);
      }
      param_2 = param_2 + 2;
      uVar21 = uVar21 - 1;
    } while (uVar21 != 0);
  }
  if (param_3 != 0) {
    FUN_1e5dd0f9b40(lVar23,lVar23,param_2,param_3);
  }
  return 0;
}

