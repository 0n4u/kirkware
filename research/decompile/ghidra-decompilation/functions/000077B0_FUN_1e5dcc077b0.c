/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc077b0
 * RVA: 0x77B0
 * Ghidra symbol: FUN_1e5dcc077b0
 * Signature: undefined FUN_1e5dcc077b0(void)
 */

undefined4 * FUN_1e5dcc077b0(undefined4 *param_1)

{
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0xffffffff;
  *param_1 = 2;
  return param_1;
}

