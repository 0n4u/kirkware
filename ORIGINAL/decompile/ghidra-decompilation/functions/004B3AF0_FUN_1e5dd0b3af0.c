/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b3af0
 * RVA: 0x4B3AF0
 * Ghidra symbol: FUN_1e5dd0b3af0
 * Signature: undefined FUN_1e5dd0b3af0(void)
 */

void FUN_1e5dd0b3af0(undefined8 param_1,uint *param_2,longlong param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_res20 [8];
  
  FUN_1e5dd0b38b0(local_res20);
  uVar1 = *(uint *)(param_3 + 0x18) ^ *(uint *)(param_3 + 4) ^ *(uint *)(param_3 + 0x2c) ^
          *(uint *)(param_3 + 0x24);
  uVar2 = uVar1 >> 0x1f | uVar1 * 2;
  *(uint *)(param_3 + 0x24) = uVar2;
  uVar1 = *param_2;
  *param_2 = uVar1 >> 2 | uVar1 << 0x1e;
  param_2[2] = ((param_2[4] | uVar1) & param_2[3] | param_2[4] & uVar1) + 0x8f1bbcdc + param_2[2] +
               (param_2[1] >> 0x1b | param_2[1] << 5) + uVar2;
  uVar1 = *(uint *)(param_3 + 0x30) ^ *(uint *)(param_3 + 0x1c) ^ *(uint *)(param_3 + 8) ^
          *(uint *)(param_3 + 0x28);
  uVar2 = uVar1 >> 0x1f | uVar1 * 2;
  *(uint *)(param_3 + 0x28) = uVar2;
  uVar1 = param_2[1];
  param_2[1] = uVar1 >> 2 | uVar1 << 0x1e;
  param_2[3] = param_2[3] +
               uVar2 + (param_2[2] >> 0x1b | param_2[2] << 5) +
               ((uVar1 | *param_2) & param_2[4] | uVar1 & *param_2) + 0x8f1bbcdc;
  uVar1 = *(uint *)(param_3 + 0x34) ^ *(uint *)(param_3 + 0x20) ^ *(uint *)(param_3 + 0xc) ^
          *(uint *)(param_3 + 0x2c);
  uVar2 = uVar1 >> 0x1f | uVar1 * 2;
  *(uint *)(param_3 + 0x2c) = uVar2;
  uVar1 = param_2[2];
  param_2[4] = param_2[4] +
               uVar2 + (param_2[3] >> 0x1b | param_2[3] << 5) +
               ((uVar1 | param_2[1]) & *param_2 | uVar1 & param_2[1]) + 0x8f1bbcdc;
  param_2[2] = uVar1 >> 2 | uVar1 << 0x1e;
  return;
}

