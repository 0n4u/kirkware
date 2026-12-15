/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12cb40
 * RVA: 0x52CB40
 * Ghidra symbol: FUN_1e5dd12cb40
 * Signature: undefined FUN_1e5dd12cb40(void)
 */

undefined8 FUN_1e5dd12cb40(longlong param_1,undefined1 param_2,ulonglong *param_3,ulonglong param_4)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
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
  ulonglong uVar22;
  undefined8 uVar23;
  undefined8 *puVar24;
  byte *pbVar25;
  ulonglong *puVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  uint *puVar30;
  longlong lVar31;
  undefined8 local_res20;
  undefined8 local_28;
  ulonglong local_20;
  
  local_res20 = 0;
  if (0x1ffffffffffffffe < param_4 - 1) {
    return 0xffffffec;
  }
  puVar1 = (ulonglong *)(param_1 + 0x180);
  *puVar1 = 0;
  *(undefined8 *)(param_1 + 0x188) = 0;
  *(undefined8 *)(param_1 + 400) = 0;
  *(undefined8 *)(param_1 + 0x198) = 0;
  *(undefined1 *)(param_1 + 0x1a0) = param_2;
  *(undefined8 *)(param_1 + 0x160) = 0;
  *(undefined8 *)(param_1 + 0x168) = 0;
  if (param_4 == 0xc) {
    *puVar1 = *param_3;
    *(int *)(param_1 + 0x188) = (int)param_3[1];
    *(undefined1 *)(param_1 + 399) = 1;
  }
  else {
    uVar28 = param_4 * 8;
    local_20 = (param_4 & 0x1fffffffffffffff) >> 0x35 | (uVar28 & 0xff000000000000) >> 0x28 |
               (uVar28 & 0xff0000000000) >> 0x18 | (uVar28 & 0xff00000000) >> 8 |
               (uVar28 & 0xff000000) << 8 | (uVar28 & 0xff0000) << 0x18 | (uVar28 & 0xff00) << 0x28
               | param_4 << 0x3b;
    local_28 = 0;
    do {
      uVar28 = 0x10;
      if (param_4 < 0x10) {
        uVar28 = param_4;
      }
      uVar22 = 0;
      if (7 < uVar28) {
        puVar26 = param_3;
        do {
          uVar22 = uVar22 + 8;
          puVar2 = (ulonglong *)((longlong)puVar26 + ((longlong)puVar1 - (longlong)param_3));
          *puVar2 = *puVar2 ^ *puVar26;
          puVar26 = puVar26 + 1;
        } while ((ulonglong)((8 - (longlong)param_3) + (longlong)puVar26) <= uVar28);
      }
      uVar27 = uVar28 - uVar22;
      if (uVar22 < uVar28) {
        if (7 < uVar27) {
          uVar29 = param_1 + 0x17f + uVar28;
          if ((((longlong)param_3 + (uVar28 - 1) < uVar22 + (longlong)puVar1) ||
              (uVar29 < uVar22 + (longlong)param_3)) && (uVar29 < uVar22 + (longlong)puVar1)) {
            if (uVar27 < 0x40) {
LAB_1e5dd12ccfe:
              puVar24 = (undefined8 *)(uVar22 + (longlong)param_3);
              do {
                uVar23 = *(undefined8 *)(((longlong)puVar1 - (longlong)param_3) + (longlong)puVar24)
                ;
                uVar22 = uVar22 + 8;
                uVar5 = *puVar24;
                puVar24 = puVar24 + 1;
                *(ulonglong *)(((longlong)puVar1 - (longlong)param_3) + -8 + (longlong)puVar24) =
                     CONCAT44((uint)((ulonglong)uVar23 >> 0x20) ^ (uint)((ulonglong)uVar5 >> 0x20),
                              (uint)uVar23 ^ (uint)uVar5);
              } while (uVar22 < uVar28 - ((uint)uVar27 & 7));
            }
            else {
              uVar29 = (ulonglong)((uint)uVar27 & 0x3f);
              lVar31 = (longlong)puVar1 - (longlong)param_3;
              puVar30 = (uint *)(uVar22 + (longlong)param_3 + 0x10);
              do {
                puVar4 = (uint *)((longlong)puVar30 + lVar31 + -0x10);
                uVar6 = puVar4[1];
                uVar7 = puVar4[2];
                uVar8 = puVar4[3];
                uVar22 = uVar22 + 0x40;
                uVar9 = puVar30[-3];
                uVar10 = puVar30[-2];
                uVar11 = puVar30[-1];
                puVar3 = (uint *)((longlong)puVar30 + lVar31);
                uVar12 = *puVar3;
                uVar13 = puVar3[1];
                uVar14 = puVar3[2];
                uVar15 = puVar3[3];
                uVar16 = *puVar30;
                uVar17 = puVar30[1];
                uVar18 = puVar30[2];
                uVar19 = puVar30[3];
                puVar3 = (uint *)((longlong)puVar30 + lVar31 + -0x10);
                *puVar3 = puVar30[-4] ^ *puVar4;
                puVar3[1] = uVar9 ^ uVar6;
                puVar3[2] = uVar10 ^ uVar7;
                puVar3[3] = uVar11 ^ uVar8;
                puVar3 = (uint *)((longlong)puVar30 + lVar31 + 0x10);
                uVar6 = *puVar3;
                uVar7 = puVar3[1];
                uVar8 = puVar3[2];
                uVar9 = puVar3[3];
                uVar10 = puVar30[4];
                uVar11 = puVar30[5];
                uVar20 = puVar30[6];
                uVar21 = puVar30[7];
                puVar3 = (uint *)((longlong)puVar30 + lVar31);
                *puVar3 = uVar12 ^ uVar16;
                puVar3[1] = uVar13 ^ uVar17;
                puVar3[2] = uVar14 ^ uVar18;
                puVar3[3] = uVar15 ^ uVar19;
                puVar3 = (uint *)((longlong)puVar30 + lVar31 + 0x20);
                uVar12 = *puVar3;
                uVar13 = puVar3[1];
                uVar14 = puVar3[2];
                uVar15 = puVar3[3];
                puVar3 = (uint *)((longlong)puVar30 + lVar31 + 0x10);
                *puVar3 = uVar10 ^ uVar6;
                puVar3[1] = uVar11 ^ uVar7;
                puVar3[2] = uVar20 ^ uVar8;
                puVar3[3] = uVar21 ^ uVar9;
                uVar6 = puVar30[9];
                uVar7 = puVar30[10];
                uVar8 = puVar30[0xb];
                puVar3 = (uint *)((longlong)puVar30 + lVar31 + 0x20);
                *puVar3 = puVar30[8] ^ uVar12;
                puVar3[1] = uVar6 ^ uVar13;
                puVar3[2] = uVar7 ^ uVar14;
                puVar3[3] = uVar8 ^ uVar15;
                puVar30 = puVar30 + 0x10;
              } while (uVar22 < uVar28 - uVar29);
              if (7 < uVar29) goto LAB_1e5dd12ccfe;
            }
            if (uVar28 <= uVar22) goto LAB_1e5dd12cd61;
          }
        }
        pbVar25 = (byte *)(uVar22 + (longlong)param_3);
        lVar31 = uVar28 - uVar22;
        do {
          pbVar25[(longlong)puVar1 - (longlong)param_3] =
               pbVar25[(longlong)puVar1 - (longlong)param_3] ^ *pbVar25;
          pbVar25 = pbVar25 + 1;
          lVar31 = lVar31 + -1;
        } while (lVar31 != 0);
      }
LAB_1e5dd12cd61:
      if (*(char *)(param_1 + 0x1a1) == '\0') {
        FUN_1e5dd12c2b0(puVar1,puVar1,param_1 + 0x60);
      }
      else if (*(char *)(param_1 + 0x1a1) == '\x02') {
        FUN_1e5dd128850(puVar1,puVar1,param_1 + 0xe0);
      }
      param_3 = (ulonglong *)((longlong)param_3 + uVar28);
      param_4 = param_4 - uVar28;
    } while (param_4 != 0);
    FUN_1e5dd0f9b40(puVar1,puVar1,&local_28,0x10);
    if (*(char *)(param_1 + 0x1a1) == '\0') {
      FUN_1e5dd12c2b0(puVar1,puVar1,param_1 + 0x60);
    }
    else if (*(char *)(param_1 + 0x1a1) == '\x02') {
      FUN_1e5dd128850(puVar1,puVar1,param_1 + 0xe0);
    }
  }
  uVar23 = FUN_1e5dd12b960(param_1,puVar1,0x10,param_1 + 0x170,&local_res20);
  return uVar23;
}

