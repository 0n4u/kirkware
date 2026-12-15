/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc43430
 * RVA: 0x43430
 * Ghidra symbol: FUN_1e5dcc43430
 * Signature: undefined FUN_1e5dcc43430(void)
 */

undefined8 * FUN_1e5dcc43430(undefined8 *param_1)

{
  switch(*(undefined1 *)*param_1) {
  default:
    param_1[3] = param_1[3] + 1;
    return param_1;
  case 1:
    FUN_1e5dcc44aa0(param_1 + 1);
    return param_1;
  case 2:
    param_1[2] = param_1[2] + 0x10;
    return param_1;
  }
}

