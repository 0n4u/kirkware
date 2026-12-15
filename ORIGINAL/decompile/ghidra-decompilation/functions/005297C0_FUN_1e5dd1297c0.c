/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1297c0
 * RVA: 0x5297C0
 * Ghidra symbol: FUN_1e5dd1297c0
 * Signature: undefined FUN_1e5dd1297c0(void)
 */

ulonglong FUN_1e5dd1297c0(ulonglong *param_1,ulonglong param_2,ulonglong *param_3,ulonglong param_4,
                         ulonglong param_5)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong lVar17;
  ulonglong uVar18;
  
  uVar15 = 0;
  uVar18 = param_2;
  if (param_4 <= param_2) {
    uVar18 = param_4;
  }
  uVar6 = param_5 & 0xffffffff;
  lVar5 = param_2 - uVar18;
  uVar7 = (ulonglong)((uint)uVar18 & 7);
  uVar18 = uVar18 >> 3;
  if (uVar18 != 0) {
    uVar16 = param_5 >> 0x20;
    do {
      uVar4 = *param_3 & 0xffffffff;
      uVar14 = *param_3 >> 0x20;
      uVar2 = uVar4 * uVar16;
      uVar8 = uVar14 * uVar6;
      uVar9 = uVar8 << 0x20;
      uVar3 = uVar2 << 0x20;
      uVar10 = uVar4 * uVar6 + uVar3;
      uVar11 = uVar10 + uVar9;
      uVar12 = uVar11 + uVar15;
      uVar13 = uVar12 + *param_1;
      uVar4 = *param_1;
      *param_1 = uVar13;
      uVar13 = uVar14 * uVar16 + (uVar8 >> 0x20) + (uVar2 >> 0x20) + (ulonglong)(uVar10 < uVar3) +
               (ulonglong)(uVar11 < uVar9) + (ulonglong)(uVar12 < uVar15) +
               (ulonglong)(uVar13 < uVar4);
      uVar15 = param_3[1] & 0xffffffff;
      uVar14 = param_3[1] >> 0x20;
      uVar4 = uVar15 * uVar16;
      uVar3 = uVar14 * uVar6;
      uVar8 = uVar3 << 0x20;
      uVar2 = uVar4 << 0x20;
      uVar9 = uVar15 * uVar6 + uVar2;
      uVar10 = uVar9 + uVar8;
      uVar11 = uVar10 + uVar13;
      uVar12 = uVar11 + param_1[1];
      uVar15 = param_1[1];
      param_1[1] = uVar12;
      uVar14 = uVar14 * uVar16 + (uVar3 >> 0x20) + (uVar4 >> 0x20) + (ulonglong)(uVar9 < uVar2) +
               (ulonglong)(uVar10 < uVar8) + (ulonglong)(uVar11 < uVar13) +
               (ulonglong)(uVar12 < uVar15);
      uVar15 = param_3[2] & 0xffffffff;
      uVar13 = param_3[2] >> 0x20;
      uVar3 = uVar13 * uVar6;
      uVar4 = uVar15 * uVar16;
      uVar8 = uVar3 << 0x20;
      uVar2 = uVar4 << 0x20;
      uVar9 = uVar15 * uVar6 + uVar2;
      uVar10 = uVar9 + uVar8;
      uVar11 = uVar10 + uVar14;
      uVar12 = uVar11 + param_1[2];
      uVar15 = param_1[2];
      param_1[2] = uVar12;
      uVar13 = uVar13 * uVar16 + (uVar3 >> 0x20) + (uVar4 >> 0x20) + (ulonglong)(uVar9 < uVar2) +
               (ulonglong)(uVar10 < uVar8) + (ulonglong)(uVar11 < uVar14) +
               (ulonglong)(uVar12 < uVar15);
      uVar15 = param_3[3] & 0xffffffff;
      uVar14 = param_3[3] >> 0x20;
      uVar4 = uVar15 * uVar16;
      uVar3 = uVar14 * uVar6;
      uVar8 = uVar3 << 0x20;
      uVar2 = uVar4 << 0x20;
      uVar9 = uVar15 * uVar6 + uVar2;
      uVar10 = uVar9 + uVar8;
      uVar11 = uVar10 + uVar13;
      uVar12 = uVar11 + param_1[3];
      uVar15 = param_1[3];
      param_1[3] = uVar12;
      uVar14 = uVar14 * uVar16 + (uVar3 >> 0x20) + (uVar4 >> 0x20) + (ulonglong)(uVar9 < uVar2) +
               (ulonglong)(uVar10 < uVar8) + (ulonglong)(uVar11 < uVar13) +
               (ulonglong)(uVar12 < uVar15);
      uVar15 = param_3[4] & 0xffffffff;
      uVar13 = param_3[4] >> 0x20;
      uVar4 = uVar15 * uVar16;
      uVar3 = uVar13 * uVar6;
      uVar8 = uVar3 << 0x20;
      uVar2 = uVar4 << 0x20;
      uVar9 = uVar15 * uVar6 + uVar2;
      uVar10 = uVar9 + uVar8;
      uVar11 = uVar10 + uVar14;
      uVar12 = uVar11 + param_1[4];
      uVar15 = param_1[4];
      param_1[4] = uVar12;
      uVar13 = uVar13 * uVar16 + (uVar3 >> 0x20) + (uVar4 >> 0x20) + (ulonglong)(uVar9 < uVar2) +
               (ulonglong)(uVar10 < uVar8) + (ulonglong)(uVar11 < uVar14) +
               (ulonglong)(uVar12 < uVar15);
      uVar15 = param_3[5] & 0xffffffff;
      uVar14 = param_3[5] >> 0x20;
      uVar3 = uVar14 * uVar6;
      uVar4 = uVar15 * uVar16;
      uVar2 = uVar4 << 0x20;
      uVar9 = uVar15 * uVar6 + uVar2;
      uVar8 = uVar3 << 0x20;
      uVar10 = uVar9 + uVar8;
      uVar11 = uVar10 + uVar13;
      uVar12 = uVar11 + param_1[5];
      uVar15 = param_1[5];
      param_1[5] = uVar12;
      uVar14 = uVar14 * uVar16 + (uVar3 >> 0x20) + (uVar4 >> 0x20) + (ulonglong)(uVar9 < uVar2) +
               (ulonglong)(uVar10 < uVar8) + (ulonglong)(uVar11 < uVar13) +
               (ulonglong)(uVar12 < uVar15);
      uVar15 = param_3[6] & 0xffffffff;
      uVar13 = param_3[6] >> 0x20;
      uVar4 = uVar15 * uVar16;
      uVar3 = uVar13 * uVar6;
      uVar8 = uVar3 << 0x20;
      uVar2 = uVar4 << 0x20;
      uVar9 = uVar15 * uVar6 + uVar2;
      uVar10 = uVar9 + uVar8;
      uVar11 = uVar10 + uVar14;
      uVar12 = uVar11 + param_1[6];
      uVar15 = param_1[6];
      param_1[6] = uVar12;
      puVar1 = param_3 + 7;
      uVar13 = uVar13 * uVar16 + (uVar3 >> 0x20) + (uVar4 >> 0x20) + (ulonglong)(uVar9 < uVar2) +
               (ulonglong)(uVar10 < uVar8) + (ulonglong)(uVar11 < uVar14) +
               (ulonglong)(uVar12 < uVar15);
      uVar15 = *puVar1 & 0xffffffff;
      param_3 = param_3 + 8;
      uVar14 = *puVar1 >> 0x20;
      uVar4 = uVar15 * uVar16;
      uVar3 = uVar14 * uVar6;
      uVar8 = uVar3 << 0x20;
      uVar2 = uVar4 << 0x20;
      uVar9 = uVar15 * uVar6 + uVar2;
      uVar10 = uVar9 + uVar8;
      uVar11 = uVar10 + uVar13;
      uVar12 = uVar11 + param_1[7];
      uVar15 = param_1[7];
      param_1[7] = uVar12;
      uVar15 = uVar14 * uVar16 + (uVar3 >> 0x20) + (uVar4 >> 0x20) + (ulonglong)(uVar9 < uVar2) +
               (ulonglong)(uVar10 < uVar8) + (ulonglong)(uVar11 < uVar13) +
               (ulonglong)(uVar12 < uVar15);
      param_1 = param_1 + 8;
      uVar18 = uVar18 - 1;
    } while (uVar18 != 0);
  }
  if (uVar7 != 0) {
    lVar17 = (longlong)param_3 - (longlong)param_1;
    do {
      uVar18 = *(ulonglong *)(lVar17 + (longlong)param_1);
      uVar16 = uVar18 & 0xffffffff;
      uVar18 = uVar18 >> 0x20;
      uVar4 = uVar16 * (param_5 >> 0x20);
      uVar3 = uVar18 * uVar6;
      uVar8 = uVar3 << 0x20;
      uVar2 = uVar4 << 0x20;
      uVar9 = uVar16 * uVar6 + uVar2;
      uVar10 = uVar9 + uVar8;
      uVar11 = uVar10 + uVar15;
      uVar12 = uVar11 + *param_1;
      uVar16 = *param_1;
      *param_1 = uVar12;
      uVar15 = uVar18 * (param_5 >> 0x20) + (uVar3 >> 0x20) + (uVar4 >> 0x20) +
               (ulonglong)(uVar9 < uVar2) + (ulonglong)(uVar10 < uVar8) +
               (ulonglong)(uVar11 < uVar15) + (ulonglong)(uVar12 < uVar16);
      param_1 = param_1 + 1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  if (lVar5 == 0) {
    return uVar15;
  }
  do {
    *param_1 = *param_1 + uVar15;
    uVar15 = (ulonglong)(*param_1 < uVar15);
    lVar5 = lVar5 + -1;
    param_1 = param_1 + 1;
  } while (lVar5 != 0);
  return uVar15;
}

