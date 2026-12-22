/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc1eb10
 * RVA: 0x1EB10
 * Ghidra symbol: FUN_1e5dcc1eb10
 * Signature: undefined FUN_1e5dcc1eb10(void)
 */

undefined8 * FUN_1e5dcc1eb10(undefined8 *param_1,undefined8 *param_2)

{
  if (0xf < (ulonglong)param_1[3]) {
    *param_2 = *param_1;
    return param_2;
  }
  *param_2 = param_1;
  return param_2;
}

