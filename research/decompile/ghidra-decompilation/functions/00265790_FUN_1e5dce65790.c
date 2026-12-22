/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce65790
 * RVA: 0x265790
 * Ghidra symbol: FUN_1e5dce65790
 * Signature: undefined FUN_1e5dce65790(void)
 */

undefined8 * FUN_1e5dce65790(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3)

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
  *(undefined1 *)param_2 = 0;
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined4 *)(param_1 + 4) = *param_3;
  return param_1;
}

