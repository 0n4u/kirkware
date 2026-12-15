/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc1ec10
 * RVA: 0x1EC10
 * Ghidra symbol: FUN_1e5dcc1ec10
 * Signature: undefined FUN_1e5dcc1ec10(void)
 */

undefined8 * FUN_1e5dcc1ec10(undefined8 *param_1,longlong param_2,longlong param_3)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (param_2 == param_3) {
    param_1[3] = 0xf;
    *(undefined1 *)param_1 = 0;
    return param_1;
  }
  FUN_1e5dcc0ca90(0,param_2,param_3 - param_2);
  return param_1;
}

