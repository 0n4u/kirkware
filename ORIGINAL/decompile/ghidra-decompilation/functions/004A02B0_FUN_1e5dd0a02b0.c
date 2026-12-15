/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a02b0
 * RVA: 0x4A02B0
 * Ghidra symbol: FUN_1e5dd0a02b0
 * Signature: undefined FUN_1e5dd0a02b0(void)
 */

void FUN_1e5dd0a02b0(undefined4 *param_1,undefined4 param_2)

{
  param_1[0x12] = 0xffffffff;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  param_1[0x13] = 0;
  *param_1 = param_2;
  return;
}

