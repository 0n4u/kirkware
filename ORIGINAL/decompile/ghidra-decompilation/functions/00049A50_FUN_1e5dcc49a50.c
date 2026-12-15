/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc49a50
 * RVA: 0x49A50
 * Ghidra symbol: FUN_1e5dcc49a50
 * Signature: undefined FUN_1e5dcc49a50(void)
 */

undefined1 * FUN_1e5dcc49a50(undefined1 *param_1,longlong param_2)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = 0;
    FUN_1e5dcc4a610(param_1 + 8,0);
    param_1 = param_1 + 0x10;
  }
  return param_1;
}

