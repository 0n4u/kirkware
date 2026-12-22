/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd132950
 * RVA: 0x532950
 * Ghidra symbol: FUN_1e5dd132950
 * Signature: undefined FUN_1e5dd132950(void)
 */

void FUN_1e5dd132950(uint *param_1,longlong param_2,longlong param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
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
  uint uVar16;
  uint uVar17;
  
  uVar17 = param_1[1];
  uVar14 = (ulonglong)uVar17;
  uVar1 = param_1[2];
  uVar2 = param_1[3];
  uVar6 = (ulonglong)param_1[8];
  uVar5 = (ulonglong)param_1[9];
  uVar7 = (ulonglong)param_1[10];
  uVar8 = (ulonglong)param_1[0xb];
  uVar16 = param_1[0xc];
  if (param_2 != 0) {
    uVar11 = (ulonglong)((uVar2 >> 2) + uVar2);
    uVar12 = (ulonglong)((uVar17 >> 2) + uVar17);
    puVar3 = (uint *)(param_3 + 8);
    uVar4 = (ulonglong)((uVar1 >> 2) + uVar1);
    do {
      uVar6 = (ulonglong)puVar3[-2] + (uVar6 & 0xffffffff);
      uVar13 = uVar6 & 0xffffffff;
      uVar15 = (uVar5 & 0xffffffff) + (ulonglong)puVar3[-1] + (uVar6 >> 0x20);
      uVar17 = *param_1;
      uVar10 = (uVar7 & 0xffffffff) + (ulonglong)*puVar3 + (uVar15 >> 0x20);
      uVar15 = uVar15 & 0xffffffff;
      uVar5 = (uVar10 >> 0x20) + (ulonglong)puVar3[1] + (uVar8 & 0xffffffff);
      uVar10 = uVar10 & 0xffffffff;
      uVar16 = uVar16 + (int)(uVar5 >> 0x20) + param_4;
      uVar6 = uVar5 & 0xffffffff;
      uVar8 = uVar17 * uVar13 + uVar12 * uVar6 + uVar4 * uVar10 + uVar11 * uVar15;
      uVar9 = uVar14 * uVar13 + uVar16 * uVar12 + uVar6 * uVar4 + uVar17 * uVar15 + uVar10 * uVar11
              + (uVar8 >> 0x20);
      uVar7 = uVar1 * uVar13 + uVar14 * uVar15 + uVar16 * uVar4 + uVar17 * uVar10 +
              (uVar5 & 0xffffffff) * uVar11 + (uVar9 >> 0x20);
      uVar10 = uVar2 * uVar13 + uVar1 * uVar15 + uVar14 * uVar10 + uVar17 * uVar6 + uVar16 * uVar11
               + (uVar7 >> 0x20);
      uVar17 = uVar16 * *param_1 + (int)(uVar10 >> 0x20);
      uVar6 = (ulonglong)(uVar17 >> 2) + ((ulonglong)uVar17 & 0xfffffffc) + (uVar8 & 0xffffffff);
      uVar5 = (uVar6 >> 0x20) + (uVar9 & 0xffffffff);
      uVar7 = (uVar5 >> 0x20) + (uVar7 & 0xffffffff);
      uVar8 = (uVar7 >> 0x20) + (uVar10 & 0xffffffff);
      puVar3 = puVar3 + 4;
      uVar16 = (int)(uVar8 >> 0x20) + (uVar17 & 3);
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  param_1[8] = (uint)uVar6;
  param_1[9] = (uint)uVar5;
  param_1[10] = (uint)uVar7;
  param_1[0xb] = (uint)uVar8;
  param_1[0xc] = uVar16;
  return;
}

