/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd131480
 * RVA: 0x531480
 * Ghidra symbol: FUN_1e5dd131480
 * Signature: undefined FUN_1e5dd131480(void)
 */

undefined8 FUN_1e5dd131480(longlong param_1,ulonglong param_2,longlong param_3,byte *param_4)

{
  ulonglong *puVar1;
  uint *puVar2;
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
  longlong lVar22;
  ulonglong uVar23;
  byte *pbVar24;
  uint *puVar25;
  undefined8 *puVar26;
  byte *pbVar27;
  ulonglong *puVar28;
  ulonglong uVar29;
  longlong lVar30;
  ulonglong uVar31;
  byte *pbVar32;
  longlong lVar33;
  longlong lVar34;
  
  lVar34 = 0;
  if (param_2 != 0) {
    pbVar24 = param_4;
    do {
      if (0x3f < *(ulonglong *)(param_1 + 0x80)) break;
      lVar34 = lVar34 + 1;
      *pbVar24 = pbVar24[param_3 - (longlong)param_4] ^
                 *(byte *)(*(ulonglong *)(param_1 + 0x80) + 0x40 + param_1);
      pbVar24 = pbVar24 + 1;
      *(longlong *)(param_1 + 0x80) = *(longlong *)(param_1 + 0x80) + 1;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  puVar1 = (ulonglong *)(param_1 + 0x40);
  if (0x3f < param_2) {
    uVar31 = param_2 >> 6;
    pbVar24 = param_4 + lVar34;
    lVar22 = param_3 - (longlong)param_4;
    param_2 = param_2 + uVar31 * -0x40;
    lVar34 = lVar34 + uVar31 * 0x40;
    do {
      FUN_1e5dd130f60(param_1,puVar1);
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
      uVar23 = 0;
      pbVar32 = pbVar24 + (lVar22 - (longlong)puVar1);
      lVar33 = (longlong)pbVar24 - (longlong)puVar1;
      puVar28 = puVar1;
      do {
        uVar23 = uVar23 + 8;
        *(ulonglong *)(lVar33 + (longlong)puVar28) =
             *(ulonglong *)(pbVar32 + (longlong)puVar28) ^ *puVar28;
        puVar28 = puVar28 + 1;
      } while ((ulonglong)((longlong)puVar28 + (8 - (longlong)puVar1)) < 0x41);
      uVar29 = 0x40 - uVar23;
      if (uVar23 < 0x40) {
        if (7 < uVar29) {
          if ((((byte *)(param_1 + 0x7fU) < pbVar24 + uVar23) ||
              (pbVar24 + 0x3f < (byte *)(uVar23 + (longlong)puVar1))) &&
             ((pbVar24 + lVar22 + 0x3f < pbVar24 + uVar23 ||
              (pbVar24 + 0x3f < pbVar24 + uVar23 + lVar22)))) {
            if (uVar29 < 0x40) {
LAB_1e5dd13167a:
              puVar26 = (undefined8 *)(uVar23 + (longlong)puVar1);
              do {
                pbVar27 = (byte *)((longlong)puVar26 + (longlong)pbVar32);
                uVar23 = uVar23 + 8;
                uVar5 = *puVar26;
                puVar26 = puVar26 + 1;
                *(ulonglong *)(lVar33 + -8 + (longlong)puVar26) =
                     CONCAT44((uint)((ulonglong)*(undefined8 *)pbVar27 >> 0x20) ^
                              (uint)((ulonglong)uVar5 >> 0x20),
                              (uint)*(undefined8 *)pbVar27 ^ (uint)uVar5);
              } while (uVar23 < 0x40);
            }
            else {
              uVar29 = (ulonglong)((uint)uVar29 & 0x3f);
              puVar25 = (uint *)((byte *)(uVar23 + (longlong)puVar1) + 0x10);
              do {
                uVar6 = puVar25[-3];
                uVar7 = puVar25[-2];
                uVar8 = puVar25[-1];
                uVar23 = uVar23 + 0x40;
                puVar3 = (uint *)(pbVar32 + -0x10 + (longlong)puVar25);
                uVar9 = puVar3[1];
                uVar10 = puVar3[2];
                uVar11 = puVar3[3];
                uVar12 = *puVar25;
                uVar13 = puVar25[1];
                uVar14 = puVar25[2];
                uVar15 = puVar25[3];
                puVar2 = puVar25 + 0x10;
                puVar4 = (uint *)(pbVar32 + -0x40 + (longlong)puVar2);
                uVar16 = *puVar4;
                uVar17 = puVar4[1];
                uVar18 = puVar4[2];
                uVar19 = puVar4[3];
                puVar4 = (uint *)(lVar33 + -0x50 + (longlong)puVar2);
                *puVar4 = *puVar3 ^ puVar25[-4];
                puVar4[1] = uVar9 ^ uVar6;
                puVar4[2] = uVar10 ^ uVar7;
                puVar4[3] = uVar11 ^ uVar8;
                uVar6 = puVar25[4];
                uVar7 = puVar25[5];
                uVar8 = puVar25[6];
                uVar9 = puVar25[7];
                puVar3 = (uint *)(pbVar32 + -0x30 + (longlong)puVar2);
                uVar10 = *puVar3;
                uVar11 = puVar3[1];
                uVar20 = puVar3[2];
                uVar21 = puVar3[3];
                puVar3 = (uint *)(lVar33 + -0x40 + (longlong)puVar2);
                *puVar3 = uVar12 ^ uVar16;
                puVar3[1] = uVar13 ^ uVar17;
                puVar3[2] = uVar14 ^ uVar18;
                puVar3[3] = uVar15 ^ uVar19;
                uVar12 = puVar25[8];
                uVar13 = puVar25[9];
                uVar14 = puVar25[10];
                uVar15 = puVar25[0xb];
                puVar25 = (uint *)(pbVar32 + -0x20 + (longlong)puVar2);
                uVar16 = *puVar25;
                uVar17 = puVar25[1];
                uVar18 = puVar25[2];
                uVar19 = puVar25[3];
                puVar25 = (uint *)(lVar33 + -0x30 + (longlong)puVar2);
                *puVar25 = uVar10 ^ uVar6;
                puVar25[1] = uVar11 ^ uVar7;
                puVar25[2] = uVar20 ^ uVar8;
                puVar25[3] = uVar21 ^ uVar9;
                puVar25 = (uint *)(lVar33 + -0x20 + (longlong)puVar2);
                *puVar25 = uVar16 ^ uVar12;
                puVar25[1] = uVar17 ^ uVar13;
                puVar25[2] = uVar18 ^ uVar14;
                puVar25[3] = uVar19 ^ uVar15;
                puVar25 = puVar2;
              } while (uVar23 < 0x40 - uVar29);
              if (7 < uVar29) goto LAB_1e5dd13167a;
            }
            if (0x3f < uVar23) goto LAB_1e5dd1316e5;
          }
        }
        pbVar27 = (byte *)(uVar23 + (longlong)puVar1);
        lVar30 = 0x40 - uVar23;
        do {
          pbVar27[lVar33] = pbVar27[(longlong)pbVar32] ^ *pbVar27;
          pbVar27 = pbVar27 + 1;
          lVar30 = lVar30 + -1;
        } while (lVar30 != 0);
      }
LAB_1e5dd1316e5:
      pbVar24 = pbVar24 + 0x40;
      uVar31 = uVar31 - 1;
    } while (uVar31 != 0);
  }
  if (param_2 != 0) {
    FUN_1e5dd130f60(param_1,puVar1);
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
    FUN_1e5dd0f9b40(param_4 + lVar34,lVar34 + param_3,puVar1,param_2);
    *(ulonglong *)(param_1 + 0x80) = param_2;
  }
  return 0;
}

