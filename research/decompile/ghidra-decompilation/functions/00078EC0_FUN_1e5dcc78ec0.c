/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc78ec0
 * RVA: 0x78EC0
 * Ghidra symbol: FUN_1e5dcc78ec0
 * Signature: undefined FUN_1e5dcc78ec0(void)
 */

longlong * FUN_1e5dcc78ec0(longlong *param_1,undefined1 *param_2)

{
  *(undefined1 *)((longlong)*(int *)(*param_1 + 4) + 0x58 + (longlong)param_1) = *param_2;
  return param_1;
}

