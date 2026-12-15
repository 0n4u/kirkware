/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccdf880
 * RVA: 0xDF880
 * Ghidra symbol: FUN_1e5dccdf880
 * Signature: undefined FUN_1e5dccdf880(void)
 */

undefined8 * FUN_1e5dccdf880(undefined8 *param_1,undefined2 *param_2)

{
  undefined8 uVar1;
  
  FUN_1e5dccdd950();
  *(undefined4 *)(param_1 + 4) = 0x10001;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 1;
  *param_1 = &PTR_FUN_1e5dd266d00;
  *(undefined2 *)(param_1 + 7) = *param_2;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  uVar1 = *(undefined8 *)(param_2 + 8);
  param_1[8] = *(undefined8 *)(param_2 + 4);
  param_1[9] = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x10);
  param_1[10] = *(undefined8 *)(param_2 + 0xc);
  param_1[0xb] = uVar1;
  *(undefined1 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0xf;
  *(undefined8 *)(param_2 + 0xc) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0xf;
  *(undefined1 *)(param_2 + 4) = 0;
  return param_1;
}

