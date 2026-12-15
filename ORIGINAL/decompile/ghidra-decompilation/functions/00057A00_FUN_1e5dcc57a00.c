/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc57a00
 * RVA: 0x57A00
 * Ghidra symbol: FUN_1e5dcc57a00
 * Signature: undefined FUN_1e5dcc57a00(void)
 */

longlong FUN_1e5dcc57a00(longlong param_1,longlong param_2)

{
  FUN_1e5dcc0f400(param_1,param_2);
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  return param_1;
}

