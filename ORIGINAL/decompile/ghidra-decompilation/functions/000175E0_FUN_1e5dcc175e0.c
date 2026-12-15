/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc175e0
 * RVA: 0x175E0
 * Ghidra symbol: FUN_1e5dcc175e0
 * Signature: undefined FUN_1e5dcc175e0(void)
 */

int FUN_1e5dcc175e0(uint param_1)

{
  if (99999999 < param_1) {
    return 9;
  }
  if (9999999 < param_1) {
    return 8;
  }
  if (999999 < param_1) {
    return 7;
  }
  if (99999 < param_1) {
    return 6;
  }
  if (9999 < param_1) {
    return 5;
  }
  if (999 < param_1) {
    return 4;
  }
  if (99 < param_1) {
    return 3;
  }
  return 2 - (uint)(param_1 < 10);
}

