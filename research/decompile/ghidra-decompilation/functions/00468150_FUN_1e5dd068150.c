/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd068150
 * RVA: 0x468150
 * Ghidra symbol: FUN_1e5dd068150
 * Signature: undefined FUN_1e5dd068150(void)
 */

void FUN_1e5dd068150(uint *param_1,uint *param_2)

{
  uint uVar1;
  
  *param_1 = *param_2 & 0x3ffffff;
  param_1[1] = *(uint *)((longlong)param_2 + 3) >> 2 & 0x3ffff03;
  param_1[2] = *(uint *)((longlong)param_2 + 6) >> 4 & 0x3ffc0ff;
  param_1[3] = *(uint *)((longlong)param_2 + 9) >> 6 & 0x3f03fff;
  uVar1 = param_2[3];
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[4] = uVar1 >> 8 & 0xfffff;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = param_2[4];
  param_1[0xb] = param_2[5];
  param_1[0xc] = param_2[6];
  param_1[0xd] = param_2[7];
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  return;
}

