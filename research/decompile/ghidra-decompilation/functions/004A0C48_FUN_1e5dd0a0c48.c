/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a0c48
 * RVA: 0x4A0C48
 * Ghidra symbol: FUN_1e5dd0a0c48
 * Signature: undefined FUN_1e5dd0a0c48(void)
 */

undefined8 * FUN_1e5dd0a0c48(undefined8 *param_1,undefined8 param_2)

{
  param_1[1] = param_2;
  *param_1 = llhttp_set_error_reason;
  return param_1;
}

