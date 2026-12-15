/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1842c0
 * RVA: 0x5842C0
 * Ghidra symbol: FUN_1e5dd1842c0
 * Signature: undefined FUN_1e5dd1842c0(void)
 */

void FUN_1e5dd1842c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x220) & 0x8000) != 0) {
    *(uint *)(param_2 + 0x220) = *(uint *)(param_2 + 0x220) & 0xffff7fff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x50);
  }
  return;
}

