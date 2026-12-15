/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc60f60
 * RVA: 0x60F60
 * Ghidra symbol: FUN_1e5dcc60f60
 * Signature: undefined FUN_1e5dcc60f60(void)
 */

undefined8 * FUN_1e5dcc60f60(undefined8 *param_1,undefined8 *param_2)

{
  if (param_1 != param_2) {
    FUN_1e5dcc60050();
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
  }
  return param_1;
}

