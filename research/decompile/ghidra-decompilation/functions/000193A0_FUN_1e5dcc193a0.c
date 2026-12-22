/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc193a0
 * RVA: 0x193A0
 * Ghidra symbol: FUN_1e5dcc193a0
 * Signature: undefined FUN_1e5dcc193a0(void)
 */

longlong FUN_1e5dcc193a0(longlong param_1,longlong param_2)

{
  FUN_1e5dcc1eb30();
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  FUN_1e5dcc1eb30(param_1 + 0x28,param_2 + 0x28);
  *(undefined1 *)(param_1 + 0x48) = *(undefined1 *)(param_2 + 0x48);
  return param_1;
}

