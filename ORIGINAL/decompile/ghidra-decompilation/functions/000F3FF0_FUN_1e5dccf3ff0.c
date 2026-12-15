/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccf3ff0
 * RVA: 0xF3FF0
 * Ghidra symbol: FUN_1e5dccf3ff0
 * Signature: undefined FUN_1e5dccf3ff0(void)
 */

longlong FUN_1e5dccf3ff0(longlong param_1,longlong param_2)

{
  FUN_1e5dcc190c0(param_1,param_2);
  *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)(param_2 + 0x10);
  *(undefined1 *)(param_1 + 0x11) = *(undefined1 *)(param_2 + 0x11);
  FUN_1e5dcc0f400(param_1 + 0x18,param_2 + 0x18);
  return param_1;
}

