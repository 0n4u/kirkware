/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe8950
 * RVA: 0x3E8950
 * Ghidra symbol: FUN_1e5dcfe8950
 * Signature: undefined FUN_1e5dcfe8950(void)
 */

void FUN_1e5dcfe8950(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  *(undefined4 *)((longlong)param_1 + 0x3c) = 0;
  param_1[6] = param_2;
  param_1[5] = param_3;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 7) = param_4;
  return;
}

