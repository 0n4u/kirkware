/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0c4b0
 * RVA: 0x10C4B0
 * Ghidra symbol: FUN_1e5dcd0c4b0
 * Signature: undefined FUN_1e5dcd0c4b0(void)
 */

undefined8 * FUN_1e5dcd0c4b0(longlong param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_1e5dd2671a8;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  FUN_1e5dcc0f400(param_2 + 2,param_1 + 0x10);
  return param_2;
}

