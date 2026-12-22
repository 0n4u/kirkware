/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee3210
 * RVA: 0x2E3210
 * Ghidra symbol: FUN_1e5dcee3210
 * Signature: undefined FUN_1e5dcee3210(void)
 */

undefined8 * FUN_1e5dcee3210(undefined8 *param_1,undefined8 param_2,undefined4 *param_3)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_1e5dcc0ca90(0,&DAT_1e5dd264414,4);
  *(undefined4 *)(param_1 + 4) = *param_3;
  return param_1;
}

