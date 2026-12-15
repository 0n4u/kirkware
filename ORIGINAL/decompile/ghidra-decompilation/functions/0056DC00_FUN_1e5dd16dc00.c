/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16dc00
 * RVA: 0x56DC00
 * Ghidra symbol: FUN_1e5dd16dc00
 * Signature: undefined FUN_1e5dd16dc00(void)
 */

void FUN_1e5dd16dc00(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x20) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffdf;
    thunk_FUN_1e5dcc10ce0(*(undefined8 *)(param_2 + 0xd0));
  }
  return;
}

