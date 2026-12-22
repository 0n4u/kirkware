/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd184680
 * RVA: 0x584680
 * Ghidra symbol: FUN_1e5dd184680
 * Signature: undefined FUN_1e5dd184680(void)
 */

void FUN_1e5dd184680(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0xf0) & 1) != 0) {
    *(uint *)(param_2 + 0xf0) = *(uint *)(param_2 + 0xf0) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x70);
  }
  return;
}

