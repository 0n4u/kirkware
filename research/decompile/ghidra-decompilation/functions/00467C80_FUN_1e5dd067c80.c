/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd067c80
 * RVA: 0x467C80
 * Ghidra symbol: FUN_1e5dd067c80
 * Signature: undefined FUN_1e5dd067c80(void)
 */

void FUN_1e5dd067c80(uint *param_1,longlong param_2,ulonglong param_3)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  uint *puVar20;
  uint uVar21;
  uint local_res20;
  ulonglong uVar11;
  
  uVar4 = param_1[8];
  local_res20 = param_1[9];
  uVar12 = (ulonglong)*param_1;
  uVar21 = 0x1000000;
  if ((char)param_1[0x14] != '\0') {
    uVar21 = 0;
  }
  uVar3 = (ulonglong)param_1[1];
  uVar14 = (ulonglong)param_1[2];
  uVar1 = param_1[3];
  uVar6 = param_1[5];
  uVar10 = param_1[6];
  uVar2 = param_1[7];
  if (0xf < param_3) {
    uVar17 = (ulonglong)(param_1[4] * 5);
    uVar5 = (ulonglong)(param_1[2] * 5);
    uVar18 = (ulonglong)(uVar1 * 5);
    puVar20 = (uint *)(param_2 + 6);
    param_3 = param_3 >> 4;
    do {
      uVar15 = (ulonglong)((*(uint *)((longlong)puVar20 + -6) & 0x3ffffff) + uVar6);
      uVar2 = (*puVar20 >> 4 & 0x3ffffff) + uVar2;
      uVar8 = (ulonglong)((*(uint *)((longlong)puVar20 + 3) >> 6) + uVar4);
      uVar16 = (ulonglong)((*(uint *)((longlong)puVar20 + 6) >> 8 | uVar21) + local_res20);
      uVar19 = (ulonglong)uVar2;
      uVar10 = (*(uint *)((longlong)puVar20 + -3) >> 2 & 0x3ffffff) + uVar10;
      uVar11 = (ulonglong)uVar10;
      uVar13 = uVar2 * uVar18 + uVar12 * uVar15 + (param_1[1] * 5) * uVar16 + uVar5 * uVar8 +
               uVar11 * uVar17;
      uVar9 = (uVar13 >> 0x1a & 0xffffffff) + uVar19 * uVar17 + uVar3 * uVar15 + uVar5 * uVar16 +
              uVar18 * uVar8 + uVar10 * uVar12;
      uVar7 = (uVar9 >> 0x1a & 0xffffffff) + uVar2 * uVar12 + uVar14 * uVar15 + uVar18 * uVar16 +
              uVar17 * uVar8 + uVar11 * uVar3;
      uVar2 = (uint)uVar7 & 0x3ffffff;
      puVar20 = puVar20 + 4;
      uVar7 = (uVar7 >> 0x1a & 0xffffffff) + uVar19 * uVar3 + uVar1 * uVar15 + uVar12 * uVar8 +
              uVar17 * uVar16 + uVar10 * uVar14;
      uVar4 = (uint)uVar7 & 0x3ffffff;
      uVar7 = (uVar7 >> 0x1a & 0xffffffff) + uVar19 * uVar14 + param_1[4] * uVar15 + uVar12 * uVar16
              + uVar3 * uVar8 + uVar11 * uVar1;
      local_res20 = (uint)uVar7 & 0x3ffffff;
      uVar10 = (int)(uVar7 >> 0x1a) * 5 + ((uint)uVar13 & 0x3ffffff);
      uVar6 = uVar10 & 0x3ffffff;
      uVar10 = ((uint)uVar9 & 0x3ffffff) + (uVar10 >> 0x1a);
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  param_1[9] = local_res20;
  param_1[5] = uVar6;
  param_1[6] = uVar10;
  param_1[7] = uVar2;
  param_1[8] = uVar4;
  return;
}

