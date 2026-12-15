/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc55f10
 * RVA: 0x55F10
 * Ghidra symbol: FUN_1e5dcc55f10
 * Signature: undefined FUN_1e5dcc55f10(void)
 */

int FUN_1e5dcc55f10(int param_1)

{
  if (param_1 < 0x1a) {
    param_1 = param_1 + 0x61;
  }
  else {
    param_1 = param_1 + 0x27;
  }
  return param_1;
}

