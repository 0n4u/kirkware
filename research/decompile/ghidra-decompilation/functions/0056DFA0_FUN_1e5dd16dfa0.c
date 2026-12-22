/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16dfa0
 * RVA: 0x56DFA0
 * Ghidra symbol: FUN_1e5dd16dfa0
 * Signature: undefined FUN_1e5dd16dfa0(void)
 */

void FUN_1e5dd16dfa0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x34) & 1) != 0) {
    *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(*(undefined8 *)(param_2 + 200));
  }
  return;
}

