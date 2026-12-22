/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd115700
 * RVA: 0x515700
 * Ghidra symbol: FUN_1e5dd115700
 * Signature: undefined FUN_1e5dd115700(void)
 */

void FUN_1e5dd115700(ulonglong param_1,longlong param_2,ulonglong *param_3,longlong param_4,
                    ulonglong param_5)

{
  ulonglong *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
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
  uint uVar21;
  uint uVar22;
  uint uVar23;
  ulonglong *puVar24;
  uint *puVar25;
  ulonglong uVar26;
  longlong lVar27;
  byte *pbVar28;
  longlong lVar29;
  longlong lVar30;
  byte bVar31;
  ulonglong uVar32;
  byte bVar33;
  ulonglong uVar34;
  uint uVar35;
  uint uVar36;
  
  uVar34 = DAT_1e5dd3e8ab8 ^ param_1;
  lVar30 = param_2;
  if (param_4 != 0) {
    lVar30 = param_4;
  }
  uVar32 = 0;
  if (7 < param_5) {
    puVar24 = param_3;
    do {
      puVar1 = (ulonglong *)((longlong)puVar24 + (lVar30 - (longlong)param_3));
      uVar32 = uVar32 + 8;
      uVar26 = *puVar24;
      puVar24 = puVar24 + 1;
      *(ulonglong *)((param_2 - (longlong)param_3) + -8 + (longlong)puVar24) =
           *puVar1 & ~uVar34 | uVar26 & param_1;
    } while ((ulonglong)((8 - (longlong)param_3) + (longlong)puVar24) <= param_5);
  }
  uVar26 = param_5 - uVar32;
  if (uVar32 < param_5) {
    bVar33 = (byte)~uVar34;
    bVar31 = (byte)param_1;
    if (0x3f < uVar26) {
      uVar34 = (param_5 - 1) + param_2;
      if ((((param_5 - 1) + lVar30 < uVar32 + param_2) || (uVar34 < lVar30 + uVar32)) &&
         (((param_5 - 1) + (longlong)param_3 < uVar32 + param_2 ||
          (uVar34 < uVar32 + (longlong)param_3)))) {
        uVar35 = CONCAT22(CONCAT11(bVar33,bVar33),CONCAT11(bVar33,bVar33));
        uVar36 = CONCAT22(CONCAT11(bVar31,bVar31),CONCAT11(bVar31,bVar31));
        lVar27 = (longlong)param_3 - lVar30;
        lVar29 = param_2 - lVar30;
        puVar25 = (uint *)(lVar30 + uVar32 + 0x10);
        do {
          puVar3 = (uint *)((longlong)puVar25 + lVar27 + -0x10);
          uVar4 = puVar3[1];
          uVar5 = puVar3[2];
          uVar6 = puVar3[3];
          uVar32 = uVar32 + 0x40;
          uVar7 = puVar25[-3];
          uVar8 = puVar25[-2];
          uVar9 = puVar25[-1];
          puVar2 = (uint *)((longlong)puVar25 + lVar27);
          uVar10 = *puVar2;
          uVar11 = puVar2[1];
          uVar12 = puVar2[2];
          uVar13 = puVar2[3];
          uVar14 = *puVar25;
          uVar15 = puVar25[1];
          uVar16 = puVar25[2];
          uVar17 = puVar25[3];
          puVar2 = (uint *)((longlong)puVar25 + lVar29 + -0x10);
          *puVar2 = *puVar3 & uVar36 | puVar25[-4] & uVar35;
          puVar2[1] = uVar4 & uVar36 | uVar7 & uVar35;
          puVar2[2] = uVar5 & uVar36 | uVar8 & uVar35;
          puVar2[3] = uVar6 & uVar36 | uVar9 & uVar35;
          uVar4 = puVar25[4];
          uVar5 = puVar25[5];
          uVar6 = puVar25[6];
          uVar7 = puVar25[7];
          puVar2 = (uint *)((longlong)puVar25 + lVar27 + 0x10);
          uVar8 = *puVar2;
          uVar9 = puVar2[1];
          uVar18 = puVar2[2];
          uVar19 = puVar2[3];
          uVar20 = puVar25[8];
          uVar21 = puVar25[9];
          uVar22 = puVar25[10];
          uVar23 = puVar25[0xb];
          puVar2 = (uint *)((longlong)puVar25 + lVar29);
          *puVar2 = uVar10 & uVar36 | uVar14 & uVar35;
          puVar2[1] = uVar11 & uVar36 | uVar15 & uVar35;
          puVar2[2] = uVar12 & uVar36 | uVar16 & uVar35;
          puVar2[3] = uVar13 & uVar36 | uVar17 & uVar35;
          puVar2 = (uint *)((longlong)puVar25 + lVar27 + 0x20);
          uVar10 = *puVar2;
          uVar11 = puVar2[1];
          uVar12 = puVar2[2];
          uVar13 = puVar2[3];
          puVar2 = (uint *)((longlong)puVar25 + lVar29 + 0x10);
          *puVar2 = uVar8 & uVar36 | uVar4 & uVar35;
          puVar2[1] = uVar9 & uVar36 | uVar5 & uVar35;
          puVar2[2] = uVar18 & uVar36 | uVar6 & uVar35;
          puVar2[3] = uVar19 & uVar36 | uVar7 & uVar35;
          puVar2 = (uint *)((longlong)puVar25 + lVar29 + 0x20);
          *puVar2 = uVar10 & uVar36 | uVar20 & uVar35;
          puVar2[1] = uVar11 & uVar36 | uVar21 & uVar35;
          puVar2[2] = uVar12 & uVar36 | uVar22 & uVar35;
          puVar2[3] = uVar13 & uVar36 | uVar23 & uVar35;
          puVar25 = puVar25 + 0x10;
        } while (uVar32 < param_5 - ((uint)uVar26 & 0x3f));
        if (param_5 <= uVar32) {
          return;
        }
      }
    }
    lVar27 = param_5 - uVar32;
    pbVar28 = (byte *)(lVar30 + uVar32);
    do {
      (pbVar28 + 1)[(param_2 - lVar30) + -1] =
           pbVar28[(longlong)param_3 - lVar30] & bVar31 | bVar33 & *pbVar28;
      lVar27 = lVar27 + -1;
      pbVar28 = pbVar28 + 1;
    } while (lVar27 != 0);
  }
  return;
}

