/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf79a50
 * RVA: 0x379A50
 * Ghidra symbol: FUN_1e5dcf79a50
 * Signature: undefined FUN_1e5dcf79a50(void)
 */

uint FUN_1e5dcf79a50(int param_1)

{
  return param_1 + (param_1 >> 0x1f) + 0x8000U & 0xffff0000;
}

