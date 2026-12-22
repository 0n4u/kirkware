/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16e280
 * RVA: 0x56E280
 * Ghidra symbol: FUN_1e5dd16e280
 * Signature: undefined FUN_1e5dd16e280(void)
 */

void FUN_1e5dd16e280(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(*(undefined8 *)(param_2 + 0x70));
  }
  return;
}

