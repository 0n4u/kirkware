/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05f150
 * RVA: 0x45F150
 * Ghidra symbol: FUN_1e5dd05f150
 * Signature: undefined FUN_1e5dd05f150(void)
 */

void FUN_1e5dd05f150(uint *param_1,uint *param_2,undefined1 (*param_3) [16])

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
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  uVar5 = *(uint *)(param_3[3] + 4);
  uVar6 = *(uint *)(param_3[3] + 8);
  uVar7 = *(uint *)(param_3[3] + 0xc);
  uVar8 = *(uint *)(param_3[2] + 4);
  uVar9 = *(uint *)(param_3[2] + 8);
  uVar10 = *(uint *)(param_3[2] + 0xc);
  uVar11 = *(uint *)(param_3[5] + 4);
  uVar12 = *(uint *)(param_3[5] + 8);
  uVar13 = *(uint *)(param_3[5] + 0xc);
  uVar14 = *(uint *)(param_3[4] + 4);
  uVar15 = *(uint *)(param_3[4] + 8);
  uVar16 = *(uint *)(param_3[4] + 0xc);
  uVar17 = *(uint *)(param_3[1] + 4);
  uVar18 = *(uint *)(param_3[1] + 8);
  uVar19 = *(uint *)(param_3[1] + 0xc);
  *param_1 = uVar1 ^ *(uint *)param_3[5] ^ *(uint *)param_3[4] ^ *(uint *)param_3[1] ^
             *(uint *)param_3[3] & *(uint *)param_3[2];
  param_1[1] = uVar2 ^ uVar11 ^ uVar14 ^ uVar17 ^ uVar5 & uVar8;
  param_1[2] = uVar3 ^ uVar12 ^ uVar15 ^ uVar18 ^ uVar6 & uVar9;
  param_1[3] = uVar4 ^ uVar13 ^ uVar16 ^ uVar19 ^ uVar7 & uVar10;
  auVar21 = aesenc(param_3[3],param_3[4]);
  auVar20 = aesenc(param_3[4],param_3[5]);
  auVar22 = aesenc(param_3[5],*param_3);
  param_3[5] = auVar20;
  auVar20 = aesenc(param_3[2],param_3[3]);
  param_3[3] = auVar20;
  auVar20 = aesenc(*param_3,param_3[1]);
  param_3[4] = auVar21;
  auVar21 = aesenc(param_3[1],param_3[2]);
  param_3[1] = auVar20;
  param_3[2] = auVar21;
  *(uint *)*param_3 = auVar22._0_4_ ^ uVar1;
  *(uint *)(*param_3 + 4) = auVar22._4_4_ ^ uVar2;
  *(uint *)(*param_3 + 8) = auVar22._8_4_ ^ uVar3;
  *(uint *)(*param_3 + 0xc) = auVar22._12_4_ ^ uVar4;
  return;
}

