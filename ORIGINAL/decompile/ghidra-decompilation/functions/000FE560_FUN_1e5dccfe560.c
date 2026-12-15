/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccfe560
 * RVA: 0xFE560
 * Ghidra symbol: FUN_1e5dccfe560
 * Signature: undefined FUN_1e5dccfe560(void)
 */

undefined8 * FUN_1e5dccfe560(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  param_1[7] = 0;
  *param_1 = &PTR_FUN_1e5dd267628;
  param_1[1] = *param_2;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  uVar1 = param_2[2];
  param_1[2] = param_2[1];
  param_1[3] = uVar1;
  uVar1 = param_2[4];
  param_1[4] = param_2[3];
  param_1[5] = uVar1;
  *(undefined1 *)(param_2 + 1) = 0;
  param_2[3] = 0;
  param_2[4] = 0xf;
  *(undefined1 *)(param_1 + 6) = *(undefined1 *)(param_2 + 5);
  param_1[7] = param_1;
  return param_1;
}

