/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1310b0
 * RVA: 0x5310B0
 * Ghidra symbol: FUN_1e5dd1310b0
 * Signature: undefined FUN_1e5dd1310b0(void)
 */

void FUN_1e5dd1310b0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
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
  
  uVar1 = *param_1 + param_1[4] ^ param_1[0xc];
  uVar14 = uVar1 >> 0x10 | uVar1 << 0x10;
  uVar15 = param_1[8] + uVar14;
  uVar1 = uVar15 ^ param_1[4];
  uVar2 = uVar1 >> 0x14 | uVar1 << 0xc;
  uVar1 = *param_1 + param_1[4] + uVar2;
  uVar14 = uVar1 ^ uVar14;
  uVar7 = uVar14 >> 0x18 | uVar14 << 8;
  uVar15 = uVar15 + uVar7;
  uVar2 = uVar15 ^ uVar2;
  uVar3 = uVar2 >> 0x19 | uVar2 << 7;
  uVar14 = param_1[1] + param_1[5] ^ param_1[0xd];
  uVar8 = uVar14 >> 0x10 | uVar14 << 0x10;
  uVar2 = param_1[9] + uVar8;
  uVar14 = uVar2 ^ param_1[5];
  uVar4 = uVar14 >> 0x14 | uVar14 << 0xc;
  uVar14 = param_1[1] + param_1[5] + uVar4;
  uVar8 = uVar14 ^ uVar8;
  uVar9 = uVar8 >> 0x18 | uVar8 << 8;
  uVar2 = uVar2 + uVar9;
  uVar4 = uVar2 ^ uVar4;
  uVar12 = uVar4 >> 0x19 | uVar4 << 7;
  uVar8 = param_1[2] + param_1[6] ^ param_1[0xe];
  uVar10 = uVar8 >> 0x10 | uVar8 << 0x10;
  uVar8 = param_1[10] + uVar10;
  uVar4 = uVar8 ^ param_1[6];
  uVar4 = uVar4 >> 0x14 | uVar4 << 0xc;
  uVar6 = param_1[2] + param_1[6] + uVar4;
  uVar10 = uVar6 ^ uVar10;
  uVar16 = uVar10 >> 0x18 | uVar10 << 8;
  uVar8 = uVar8 + uVar16;
  uVar4 = uVar8 ^ uVar4;
  uVar13 = uVar4 >> 0x19 | uVar4 << 7;
  uVar4 = param_1[3] + param_1[7] ^ param_1[0xf];
  uVar11 = uVar4 >> 0x10 | uVar4 << 0x10;
  uVar10 = param_1[0xb] + uVar11;
  uVar4 = uVar10 ^ param_1[7];
  uVar5 = uVar4 >> 0x14 | uVar4 << 0xc;
  uVar4 = param_1[3] + param_1[7] + uVar5;
  uVar11 = uVar4 ^ uVar11;
  uVar11 = uVar11 >> 0x18 | uVar11 << 8;
  uVar10 = uVar10 + uVar11;
  uVar5 = uVar10 ^ uVar5;
  uVar1 = uVar12 + uVar1;
  uVar5 = uVar5 >> 0x19 | uVar5 << 7;
  uVar11 = uVar1 ^ uVar11;
  uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
  uVar8 = uVar8 + uVar11;
  uVar12 = uVar8 ^ uVar12;
  uVar12 = uVar12 >> 0x14 | uVar12 << 0xc;
  uVar1 = uVar1 + uVar12;
  *param_1 = uVar1;
  uVar1 = uVar1 ^ uVar11;
  uVar1 = uVar1 >> 0x18 | uVar1 << 8;
  uVar14 = uVar14 + uVar13;
  param_1[0xf] = uVar1;
  uVar1 = uVar1 + uVar8;
  param_1[10] = uVar1;
  uVar1 = uVar1 ^ uVar12;
  param_1[5] = uVar1 >> 0x19 | uVar1 << 7;
  uVar7 = uVar14 ^ uVar7;
  uVar1 = uVar7 >> 0x10 | uVar7 << 0x10;
  uVar10 = uVar10 + uVar1;
  uVar13 = uVar10 ^ uVar13;
  uVar8 = uVar13 >> 0x14 | uVar13 << 0xc;
  uVar14 = uVar14 + uVar8;
  param_1[1] = uVar14;
  uVar14 = uVar14 ^ uVar1;
  uVar1 = uVar14 >> 0x18 | uVar14 << 8;
  uVar6 = uVar6 + uVar5;
  param_1[0xc] = uVar1;
  uVar1 = uVar1 + uVar10;
  param_1[0xb] = uVar1;
  uVar1 = uVar1 ^ uVar8;
  param_1[6] = uVar1 >> 0x19 | uVar1 << 7;
  uVar9 = uVar6 ^ uVar9;
  uVar1 = uVar9 >> 0x10 | uVar9 << 0x10;
  uVar15 = uVar15 + uVar1;
  uVar5 = uVar15 ^ uVar5;
  uVar14 = uVar5 >> 0x14 | uVar5 << 0xc;
  uVar6 = uVar6 + uVar14;
  uVar1 = uVar1 ^ uVar6;
  param_1[2] = uVar6;
  uVar1 = uVar1 >> 0x18 | uVar1 << 8;
  param_1[0xd] = uVar1;
  uVar1 = uVar1 + uVar15;
  uVar14 = uVar14 ^ uVar1;
  param_1[8] = uVar1;
  param_1[7] = uVar14 >> 0x19 | uVar14 << 7;
  uVar4 = uVar4 + uVar3;
  uVar16 = uVar16 ^ uVar4;
  uVar1 = uVar16 >> 0x10 | uVar16 << 0x10;
  uVar2 = uVar2 + uVar1;
  uVar3 = uVar3 ^ uVar2;
  uVar15 = uVar3 >> 0x14 | uVar3 << 0xc;
  uVar4 = uVar4 + uVar15;
  uVar1 = uVar1 ^ uVar4;
  param_1[3] = uVar4;
  uVar1 = uVar1 >> 0x18 | uVar1 << 8;
  param_1[0xe] = uVar1;
  uVar1 = uVar1 + uVar2;
  uVar15 = uVar15 ^ uVar1;
  param_1[9] = uVar1;
  param_1[4] = uVar15 >> 0x19 | uVar15 << 7;
  return;
}

