/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f9b40
 * RVA: 0x4F9B40
 * Ghidra symbol: FUN_1e5dd0f9b40
 * Signature: undefined FUN_1e5dd0f9b40(void)
 */

void FUN_1e5dd0f9b40(longlong param_1,longlong param_2,ulonglong *param_3,ulonglong param_4)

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
  uint *puVar22;
  undefined8 *puVar23;
  byte *pbVar24;
  ulonglong uVar25;
  longlong lVar26;
  ulonglong *puVar27;
  ulonglong uVar28;
  longlong lVar29;
  
  uVar21 = 0;
  if (7 < param_4) {
    puVar27 = param_3;
    do {
      uVar21 = uVar21 + 8;
      *(ulonglong *)((longlong)puVar27 + (param_1 - (longlong)param_3)) =
           *(ulonglong *)((param_2 - (longlong)param_3) + (longlong)puVar27) ^ *puVar27;
      puVar27 = puVar27 + 1;
    } while ((ulonglong)((8 - (longlong)param_3) + (longlong)puVar27) <= param_4);
  }
  uVar25 = param_4 - uVar21;
  if (param_4 <= uVar21) {
    return;
  }
  if (uVar25 < 8) goto LAB_1e5dd0f9cb5;
  uVar28 = (param_4 - 1) + param_1;
  if (((uVar21 + param_1 <= (longlong)param_3 + (param_4 - 1)) &&
      (uVar21 + (longlong)param_3 <= uVar28)) ||
     ((uVar21 + param_1 <= param_2 + -1 + param_4 && (uVar21 + param_2 <= uVar28))))
  goto LAB_1e5dd0f9cb5;
  lVar29 = param_2 - (longlong)param_3;
  if (uVar25 < 0x40) {
LAB_1e5dd0f9c76:
    puVar23 = (undefined8 *)(uVar21 + (longlong)param_3);
    do {
      puVar1 = (undefined8 *)((longlong)puVar23 + lVar29);
      uVar21 = uVar21 + 8;
      uVar4 = *puVar23;
      puVar23 = puVar23 + 1;
      *(ulonglong *)((param_1 - (longlong)param_3) + -8 + (longlong)puVar23) =
           CONCAT44((uint)((ulonglong)*puVar1 >> 0x20) ^ (uint)((ulonglong)uVar4 >> 0x20),
                    (uint)*puVar1 ^ (uint)uVar4);
    } while (uVar21 < param_4 - ((uint)uVar25 & 7));
  }
  else {
    uVar28 = (ulonglong)((uint)uVar25 & 0x3f);
    lVar26 = param_1 - (longlong)param_3;
    puVar22 = (uint *)(uVar21 + (longlong)param_3 + 0x10);
    do {
      uVar5 = puVar22[-3];
      uVar6 = puVar22[-2];
      uVar7 = puVar22[-1];
      uVar21 = uVar21 + 0x40;
      puVar2 = (uint *)((longlong)puVar22 + lVar29 + -0x10);
      uVar8 = puVar2[1];
      uVar9 = puVar2[2];
      uVar10 = puVar2[3];
      uVar11 = *puVar22;
      uVar12 = puVar22[1];
      uVar13 = puVar22[2];
      uVar14 = puVar22[3];
      puVar3 = (uint *)((longlong)puVar22 + lVar29);
      uVar15 = *puVar3;
      uVar16 = puVar3[1];
      uVar17 = puVar3[2];
      uVar18 = puVar3[3];
      puVar3 = (uint *)((longlong)puVar22 + lVar26 + -0x10);
      *puVar3 = *puVar2 ^ puVar22[-4];
      puVar3[1] = uVar8 ^ uVar5;
      puVar3[2] = uVar9 ^ uVar6;
      puVar3[3] = uVar10 ^ uVar7;
      uVar5 = puVar22[4];
      uVar6 = puVar22[5];
      uVar7 = puVar22[6];
      uVar8 = puVar22[7];
      puVar2 = (uint *)((longlong)puVar22 + lVar29 + 0x10);
      uVar9 = *puVar2;
      uVar10 = puVar2[1];
      uVar19 = puVar2[2];
      uVar20 = puVar2[3];
      puVar2 = (uint *)((longlong)puVar22 + lVar26);
      *puVar2 = uVar11 ^ uVar15;
      puVar2[1] = uVar12 ^ uVar16;
      puVar2[2] = uVar13 ^ uVar17;
      puVar2[3] = uVar14 ^ uVar18;
      uVar11 = puVar22[8];
      uVar12 = puVar22[9];
      uVar13 = puVar22[10];
      uVar14 = puVar22[0xb];
      puVar2 = (uint *)((longlong)puVar22 + lVar29 + 0x20);
      uVar15 = *puVar2;
      uVar16 = puVar2[1];
      uVar17 = puVar2[2];
      uVar18 = puVar2[3];
      puVar2 = (uint *)((longlong)puVar22 + lVar26 + 0x10);
      *puVar2 = uVar9 ^ uVar5;
      puVar2[1] = uVar10 ^ uVar6;
      puVar2[2] = uVar19 ^ uVar7;
      puVar2[3] = uVar20 ^ uVar8;
      puVar2 = (uint *)((longlong)puVar22 + lVar26 + 0x20);
      *puVar2 = uVar15 ^ uVar11;
      puVar2[1] = uVar16 ^ uVar12;
      puVar2[2] = uVar17 ^ uVar13;
      puVar2[3] = uVar18 ^ uVar14;
      puVar22 = puVar22 + 0x10;
    } while (uVar21 < param_4 - uVar28);
    if (7 < uVar28) goto LAB_1e5dd0f9c76;
  }
  if (param_4 <= uVar21) {
    return;
  }
LAB_1e5dd0f9cb5:
  pbVar24 = (byte *)(uVar21 + (longlong)param_3);
  lVar29 = param_4 - uVar21;
  do {
    pbVar24[param_1 - (longlong)param_3] = pbVar24[param_2 - (longlong)param_3] ^ *pbVar24;
    pbVar24 = pbVar24 + 1;
    lVar29 = lVar29 + -1;
  } while (lVar29 != 0);
  return;
}

