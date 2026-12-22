/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1886d0
 * RVA: 0x5886D0
 * Ghidra symbol: FUN_1e5dd1886d0
 * Signature: undefined FUN_1e5dd1886d0(void)
 */

void FUN_1e5dd1886d0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 0x40) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xffffffbf;
    thunk_FUN_1e5dcc10ce0(*(undefined8 *)(param_2 + 0x148));
  }
  return;
}

