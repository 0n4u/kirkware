/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0abed0
 * RVA: 0x4ABED0
 * Ghidra symbol: FUN_1e5dd0abed0
 * Signature: undefined FUN_1e5dd0abed0(void)
 */

undefined1 *
FUN_1e5dd0abed0(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
               char param_5,undefined1 param_6)

{
  *param_1 = param_2;
  param_1[4] = param_6;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  if (param_5 == '\b') {
    param_1[3] = 9;
  }
  return param_1;
}

