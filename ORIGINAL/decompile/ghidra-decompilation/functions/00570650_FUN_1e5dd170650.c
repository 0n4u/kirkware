/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd170650
 * RVA: 0x570650
 * Ghidra symbol: FUN_1e5dd170650
 * Signature: undefined FUN_1e5dd170650(void)
 */

void FUN_1e5dd170650(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 2) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xfffffffd;
    thunk_FUN_1e5dcc10ce0(*(undefined8 *)(param_2 + 0x3b0));
  }
  return;
}

