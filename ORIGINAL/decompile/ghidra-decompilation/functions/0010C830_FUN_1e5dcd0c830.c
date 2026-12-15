/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0c830
 * RVA: 0x10C830
 * Ghidra symbol: FUN_1e5dcd0c830
 * Signature: undefined FUN_1e5dcd0c830(void)
 */

undefined8 * FUN_1e5dcd0c830(longlong param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_1e5dd267628;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  FUN_1e5dcc0f400(param_2 + 2,param_1 + 0x10);
  *(undefined1 *)(param_2 + 6) = *(undefined1 *)(param_1 + 0x30);
  return param_2;
}

