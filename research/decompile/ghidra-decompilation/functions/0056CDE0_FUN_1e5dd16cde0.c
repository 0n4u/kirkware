/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16cde0
 * RVA: 0x56CDE0
 * Ghidra symbol: FUN_1e5dd16cde0
 * Signature: undefined FUN_1e5dd16cde0(void)
 */

void FUN_1e5dd16cde0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0xd8) & 1) != 0) {
    *(uint *)(param_2 + 0xd8) = *(uint *)(param_2 + 0xd8) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x70);
  }
  return;
}

