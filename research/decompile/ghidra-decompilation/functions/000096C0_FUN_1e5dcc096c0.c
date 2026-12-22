/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc096c0
 * RVA: 0x96C0
 * Ghidra symbol: FUN_1e5dcc096c0
 * Signature: undefined FUN_1e5dcc096c0(void)
 */

longlong FUN_1e5dcc096c0(longlong param_1,longlong param_2)

{
  FUN_1e5dcc0f400();
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  return param_1;
}

