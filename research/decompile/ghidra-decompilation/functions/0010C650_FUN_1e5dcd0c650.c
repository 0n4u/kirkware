/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0c650
 * RVA: 0x10C650
 * Ghidra symbol: FUN_1e5dcd0c650
 * Signature: undefined FUN_1e5dcd0c650(void)
 */

undefined8 * FUN_1e5dcd0c650(longlong param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_1e5dd267660;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_1 + 0x10);
  FUN_1e5dcc0f400(param_2 + 3,param_1 + 0x18);
  return param_2;
}

