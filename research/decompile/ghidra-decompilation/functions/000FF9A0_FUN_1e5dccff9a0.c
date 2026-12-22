/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccff9a0
 * RVA: 0xFF9A0
 * Ghidra symbol: FUN_1e5dccff9a0
 * Signature: undefined FUN_1e5dccff9a0(void)
 */

undefined8 * FUN_1e5dccff9a0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  uVar1 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar1;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  param_2[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  uVar1 = param_3[1];
  param_1[4] = *param_3;
  param_1[5] = uVar1;
  uVar1 = param_3[3];
  param_1[6] = param_3[2];
  param_1[7] = uVar1;
  *(undefined1 *)param_3 = 0;
  param_3[2] = 0;
  param_3[3] = 0xf;
  return param_1;
}

