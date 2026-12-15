/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0779d0
 * RVA: 0x4779D0
 * Ghidra symbol: FUN_1e5dd0779d0
 * Signature: undefined FUN_1e5dd0779d0(void)
 */

void FUN_1e5dd0779d0(uint *param_1,uint *param_2,undefined1 (*param_3) [16])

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
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  
  uVar21 = *(uint *)param_3[6];
  uVar22 = *(uint *)(param_3[6] + 4);
  uVar23 = *(uint *)(param_3[6] + 8);
  uVar24 = *(uint *)(param_3[6] + 0xc);
  uVar1 = param_2[4];
  uVar2 = param_2[5];
  uVar3 = param_2[6];
  uVar4 = param_2[7];
  uVar5 = *(uint *)param_3[5];
  uVar6 = *(uint *)(param_3[5] + 4);
  uVar7 = *(uint *)(param_3[5] + 8);
  uVar8 = *(uint *)(param_3[5] + 0xc);
  uVar9 = *(uint *)param_3[2];
  uVar10 = *(uint *)(param_3[2] + 4);
  uVar11 = *(uint *)(param_3[2] + 8);
  uVar12 = *(uint *)(param_3[2] + 0xc);
  uVar13 = *(uint *)param_3[7];
  uVar14 = *(uint *)(param_3[7] + 4);
  uVar15 = *(uint *)(param_3[7] + 8);
  uVar16 = *(uint *)(param_3[7] + 0xc);
  uVar25 = uVar21 ^ *param_2 ^ *(uint *)param_3[1] ^ *(uint *)param_3[2] & *(uint *)param_3[3];
  uVar26 = uVar22 ^ param_2[1] ^ *(uint *)(param_3[1] + 4) ^
           *(uint *)(param_3[2] + 4) & *(uint *)(param_3[3] + 4);
  uVar27 = uVar23 ^ param_2[2] ^ *(uint *)(param_3[1] + 8) ^
           *(uint *)(param_3[2] + 8) & *(uint *)(param_3[3] + 8);
  uVar28 = uVar24 ^ param_2[3] ^ *(uint *)(param_3[1] + 0xc) ^
           *(uint *)(param_3[2] + 0xc) & *(uint *)(param_3[3] + 0xc);
  *param_1 = uVar25;
  param_1[1] = uVar26;
  param_1[2] = uVar27;
  param_1[3] = uVar28;
  uVar21 = uVar1 ^ uVar5 ^ uVar9 ^ uVar21 & uVar13;
  uVar22 = uVar2 ^ uVar6 ^ uVar10 ^ uVar22 & uVar14;
  uVar23 = uVar3 ^ uVar7 ^ uVar11 ^ uVar23 & uVar15;
  uVar24 = uVar4 ^ uVar8 ^ uVar12 ^ uVar24 & uVar16;
  param_1[4] = uVar21;
  param_1[5] = uVar22;
  param_1[6] = uVar23;
  param_1[7] = uVar24;
  auVar18 = aesenc(param_3[5],param_3[6]);
  auVar17 = aesenc(param_3[6],param_3[7]);
  auVar20 = aesenc(param_3[7],*param_3);
  param_3[7] = auVar17;
  auVar17 = aesenc(param_3[4],param_3[5]);
  param_3[5] = auVar17;
  auVar17 = aesenc(param_3[2],param_3[3]);
  auVar19 = aesenc(param_3[3],param_3[4]);
  param_3[3] = auVar17;
  auVar17 = aesenc(*param_3,param_3[1]);
  param_3[6] = auVar18;
  auVar18 = aesenc(param_3[1],param_3[2]);
  *(uint *)*param_3 = auVar20._0_4_ ^ uVar25;
  *(uint *)(*param_3 + 4) = auVar20._4_4_ ^ uVar26;
  *(uint *)(*param_3 + 8) = auVar20._8_4_ ^ uVar27;
  *(uint *)(*param_3 + 0xc) = auVar20._12_4_ ^ uVar28;
  param_3[1] = auVar17;
  param_3[2] = auVar18;
  *(uint *)param_3[4] = auVar19._0_4_ ^ uVar21;
  *(uint *)(param_3[4] + 4) = auVar19._4_4_ ^ uVar22;
  *(uint *)(param_3[4] + 8) = auVar19._8_4_ ^ uVar23;
  *(uint *)(param_3[4] + 0xc) = auVar19._12_4_ ^ uVar24;
  return;
}

