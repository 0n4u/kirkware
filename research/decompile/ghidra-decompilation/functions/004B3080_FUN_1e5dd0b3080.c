/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b3080
 * RVA: 0x4B3080
 * Ghidra symbol: FUN_1e5dd0b3080
 * Signature: undefined FUN_1e5dd0b3080(void)
 */

void FUN_1e5dd0b3080(undefined8 param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_3[9] ^ param_3[4] ^ param_3[0xc] ^ param_3[0xe];
  uVar2 = uVar1 >> 0x1f | uVar1 * 2;
  param_3[0xc] = uVar2;
  uVar1 = param_2[3];
  param_2[3] = uVar1 >> 2 | uVar1 << 0x1e;
  *param_2 = *param_2 +
             (uVar1 ^ param_2[1] ^ param_2[2]) + 0xca62c1d6 +
             (param_2[4] >> 0x1b | param_2[4] << 5) + uVar2;
  uVar1 = param_3[10] ^ param_3[5] ^ param_3[0xd] ^ param_3[0xf];
  uVar2 = uVar1 >> 0x1f | uVar1 * 2;
  param_3[0xd] = uVar2;
  uVar1 = param_2[4];
  param_2[4] = uVar1 >> 2 | uVar1 << 0x1e;
  param_2[1] = param_2[1] +
               (uVar1 ^ param_2[3] ^ param_2[2]) + 0xca62c1d6 +
               (*param_2 >> 0x1b | *param_2 << 5) + uVar2;
  uVar1 = param_3[0xb] ^ param_3[6] ^ param_3[0xe] ^ *param_3;
  uVar2 = uVar1 >> 0x1f | uVar1 * 2;
  param_3[0xe] = uVar2;
  uVar1 = *param_2;
  *param_2 = uVar1 >> 2 | uVar1 << 0x1e;
  param_2[2] = param_2[2] +
               (uVar1 ^ param_2[3] ^ param_2[4]) + 0xca62c1d6 +
               (param_2[1] >> 0x1b | param_2[1] << 5) + uVar2;
  uVar1 = param_3[7] ^ param_3[1] ^ param_3[0xf] ^ param_3[0xc];
  uVar2 = uVar1 >> 0x1f | uVar1 * 2;
  param_3[0xf] = uVar2;
  uVar1 = param_2[1];
  param_2[1] = uVar1 >> 2 | uVar1 << 0x1e;
  param_2[3] = param_2[3] +
               (uVar1 ^ *param_2 ^ param_2[4]) + 0xca62c1d6 +
               (param_2[2] >> 0x1b | param_2[2] << 5) + uVar2;
  return;
}

