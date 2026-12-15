/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd185eb0
 * RVA: 0x585EB0
 * Ghidra symbol: FUN_1e5dd185eb0
 * Signature: undefined FUN_1e5dd185eb0(void)
 */

void FUN_1e5dd185eb0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x84) & 1) != 0) {
    *(uint *)(param_2 + 0x84) = *(uint *)(param_2 + 0x84) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0xe98);
  }
  return;
}

