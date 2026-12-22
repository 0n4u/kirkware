/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17bcd0
 * RVA: 0x57BCD0
 * Ghidra symbol: FUN_1e5dd17bcd0
 * Signature: undefined FUN_1e5dd17bcd0(void)
 */

void FUN_1e5dd17bcd0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x8000000) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xf7ffffff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x60);
  }
  return;
}

