/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc290f0
 * RVA: 0x290F0
 * Ghidra symbol: FUN_1e5dcc290f0
 * Signature: undefined FUN_1e5dcc290f0(void)
 */

undefined4 * FUN_1e5dcc290f0(undefined4 *param_1)

{
  param_1[1] = param_1[1] & 0xff0fffff;
  *(undefined1 *)((longlong)param_1 + 7) = 0;
  param_1[1] = param_1[1] & 0xfff00000;
  *param_1 = 0;
  return param_1;
}

