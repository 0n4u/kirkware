/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccfe5f0
 * RVA: 0xFE5F0
 * Ghidra symbol: FUN_1e5dccfe5f0
 * Signature: undefined FUN_1e5dccfe5f0(void)
 */

undefined8 * FUN_1e5dccfe5f0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  param_1[7] = 0;
  *param_1 = &PTR_FUN_1e5dd267000;
  param_1[1] = *param_2;
  *(undefined2 *)(param_1 + 2) = *(undefined2 *)(param_2 + 1);
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  uVar1 = param_2[3];
  param_1[3] = param_2[2];
  param_1[4] = uVar1;
  uVar1 = param_2[5];
  param_1[5] = param_2[4];
  param_1[6] = uVar1;
  *(undefined1 *)(param_2 + 2) = 0;
  param_2[4] = 0;
  param_2[5] = 0xf;
  param_1[7] = param_1;
  return param_1;
}

