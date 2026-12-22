/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceeacf0
 * RVA: 0x2EACF0
 * Ghidra symbol: FUN_1e5dceeacf0
 * Signature: undefined FUN_1e5dceeacf0(void)
 */

undefined8 * FUN_1e5dceeacf0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    if (param_3 != param_1) {
      FUN_1e5dcc2a450(param_3);
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    param_3 = param_3 + 3;
  }
  return param_3;
}

