/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc79380
 * RVA: 0x79380
 * Ghidra symbol: FUN_1e5dcc79380
 * Signature: undefined FUN_1e5dcc79380(void)
 */

undefined8 * FUN_1e5dcc79380(undefined8 *param_1,undefined8 *param_2)

{
  if (param_1 != param_2) {
    FUN_1e5dcc2a450();
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
  }
  return param_1;
}

