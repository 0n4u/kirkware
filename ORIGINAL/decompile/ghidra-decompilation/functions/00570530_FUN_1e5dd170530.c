/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd170530
 * RVA: 0x570530
 * Ghidra symbol: FUN_1e5dd170530
 * Signature: undefined FUN_1e5dd170530(void)
 */

void FUN_1e5dd170530(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(*(undefined8 *)(param_2 + 0x80));
  }
  return;
}

