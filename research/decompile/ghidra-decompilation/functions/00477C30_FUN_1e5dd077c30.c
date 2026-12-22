/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd077c30
 * RVA: 0x477C30
 * Ghidra symbol: FUN_1e5dd077c30
 * Signature: undefined FUN_1e5dd077c30(void)
 */

void FUN_1e5dd077c30(uint *param_1,uint *param_2,undefined1 (*param_3) [16])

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
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  
  uVar1 = *(uint *)param_3[6];
  uVar2 = *(uint *)(param_3[6] + 4);
  uVar3 = *(uint *)(param_3[6] + 8);
  uVar4 = *(uint *)(param_3[6] + 0xc);
  uVar5 = *(uint *)param_3[2];
  uVar6 = *(uint *)(param_3[2] + 4);
  uVar7 = *(uint *)(param_3[2] + 8);
  uVar8 = *(uint *)(param_3[2] + 0xc);
  uVar9 = *(uint *)param_3[7];
  uVar10 = *(uint *)(param_3[7] + 4);
  uVar11 = *(uint *)(param_3[7] + 8);
  uVar12 = *(uint *)(param_3[7] + 0xc);
  uVar13 = *param_2;
  uVar14 = param_2[1];
  uVar15 = param_2[2];
  uVar16 = param_2[3];
  uVar17 = param_2[4];
  uVar18 = param_2[5];
  uVar19 = param_2[6];
  uVar20 = param_2[7];
  uVar21 = *(uint *)(param_3[1] + 4);
  uVar22 = *(uint *)(param_3[1] + 8);
  uVar23 = *(uint *)(param_3[1] + 0xc);
  uVar24 = *(uint *)param_3[5];
  uVar25 = *(uint *)(param_3[5] + 4);
  uVar26 = *(uint *)(param_3[5] + 8);
  uVar27 = *(uint *)(param_3[5] + 0xc);
  uVar28 = *(uint *)(param_3[3] + 4);
  uVar29 = *(uint *)(param_3[3] + 8);
  uVar30 = *(uint *)(param_3[3] + 0xc);
  *param_1 = uVar1 ^ uVar13 ^ *(uint *)param_3[1] ^ uVar5 & *(uint *)param_3[3];
  param_1[1] = uVar2 ^ uVar14 ^ uVar21 ^ uVar6 & uVar28;
  param_1[2] = uVar3 ^ uVar15 ^ uVar22 ^ uVar7 & uVar29;
  param_1[3] = uVar4 ^ uVar16 ^ uVar23 ^ uVar8 & uVar30;
  param_1[4] = uVar17 ^ uVar24 ^ uVar5 ^ uVar1 & uVar9;
  param_1[5] = uVar18 ^ uVar25 ^ uVar6 ^ uVar2 & uVar10;
  param_1[6] = uVar19 ^ uVar26 ^ uVar7 ^ uVar3 & uVar11;
  param_1[7] = uVar20 ^ uVar27 ^ uVar8 ^ uVar4 & uVar12;
  auVar32 = aesenc(param_3[5],param_3[6]);
  auVar31 = aesenc(param_3[6],param_3[7]);
  auVar34 = aesenc(param_3[7],*param_3);
  param_3[7] = auVar31;
  auVar31 = aesenc(param_3[4],param_3[5]);
  param_3[5] = auVar31;
  auVar31 = aesenc(param_3[2],param_3[3]);
  auVar33 = aesenc(param_3[3],param_3[4]);
  param_3[3] = auVar31;
  auVar31 = aesenc(*param_3,param_3[1]);
  param_3[6] = auVar32;
  auVar32 = aesenc(param_3[1],param_3[2]);
  *(uint *)*param_3 = auVar34._0_4_ ^ uVar13;
  *(uint *)(*param_3 + 4) = auVar34._4_4_ ^ uVar14;
  *(uint *)(*param_3 + 8) = auVar34._8_4_ ^ uVar15;
  *(uint *)(*param_3 + 0xc) = auVar34._12_4_ ^ uVar16;
  param_3[1] = auVar31;
  param_3[2] = auVar32;
  *(uint *)param_3[4] = auVar33._0_4_ ^ uVar17;
  *(uint *)(param_3[4] + 4) = auVar33._4_4_ ^ uVar18;
  *(uint *)(param_3[4] + 8) = auVar33._8_4_ ^ uVar19;
  *(uint *)(param_3[4] + 0xc) = auVar33._12_4_ ^ uVar20;
  return;
}

