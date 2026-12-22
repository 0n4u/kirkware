/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05efb0
 * RVA: 0x45EFB0
 * Ghidra symbol: FUN_1e5dd05efb0
 * Signature: undefined FUN_1e5dd05efb0(void)
 */

void FUN_1e5dd05efb0(uint *param_1,uint *param_2,undefined1 (*param_3) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar4 = *param_2 ^ *(uint *)param_3[5] ^ *(uint *)param_3[4] ^ *(uint *)param_3[1] ^
          *(uint *)param_3[3] & *(uint *)param_3[2];
  uVar5 = param_2[1] ^ *(uint *)(param_3[5] + 4) ^ *(uint *)(param_3[4] + 4) ^
          *(uint *)(param_3[1] + 4) ^ *(uint *)(param_3[3] + 4) & *(uint *)(param_3[2] + 4);
  uVar6 = param_2[2] ^ *(uint *)(param_3[5] + 8) ^ *(uint *)(param_3[4] + 8) ^
          *(uint *)(param_3[1] + 8) ^ *(uint *)(param_3[3] + 8) & *(uint *)(param_3[2] + 8);
  uVar7 = param_2[3] ^ *(uint *)(param_3[5] + 0xc) ^ *(uint *)(param_3[4] + 0xc) ^
          *(uint *)(param_3[1] + 0xc) ^ *(uint *)(param_3[3] + 0xc) & *(uint *)(param_3[2] + 0xc);
  *param_1 = uVar4;
  param_1[1] = uVar5;
  param_1[2] = uVar6;
  param_1[3] = uVar7;
  auVar2 = aesenc(param_3[3],param_3[4]);
  auVar1 = aesenc(param_3[4],param_3[5]);
  auVar3 = aesenc(param_3[5],*param_3);
  param_3[5] = auVar1;
  auVar1 = aesenc(param_3[2],param_3[3]);
  param_3[3] = auVar1;
  auVar1 = aesenc(*param_3,param_3[1]);
  param_3[4] = auVar2;
  auVar2 = aesenc(param_3[1],param_3[2]);
  param_3[1] = auVar1;
  param_3[2] = auVar2;
  *(uint *)*param_3 = auVar3._0_4_ ^ uVar4;
  *(uint *)(*param_3 + 4) = auVar3._4_4_ ^ uVar5;
  *(uint *)(*param_3 + 8) = auVar3._8_4_ ^ uVar6;
  *(uint *)(*param_3 + 0xc) = auVar3._12_4_ ^ uVar7;
  return;
}

