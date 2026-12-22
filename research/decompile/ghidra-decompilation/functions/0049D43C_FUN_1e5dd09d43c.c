/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09d43c
 * RVA: 0x49D43C
 * Ghidra symbol: FUN_1e5dd09d43c
 * Signature: undefined FUN_1e5dd09d43c(void)
 */

undefined8 * FUN_1e5dd09d43c(undefined8 *param_1,longlong param_2)

{
  *param_1 = &PTR_FUN_1e5dd190d98;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_1e5dd0bd930(param_2 + 8);
  *param_1 = &PTR_FUN_1e5dd1d1ee8;
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 0x18);
  return param_1;
}

