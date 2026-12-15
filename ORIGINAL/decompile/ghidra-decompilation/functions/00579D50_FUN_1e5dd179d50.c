/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd179d50
 * RVA: 0x579D50
 * Ghidra symbol: FUN_1e5dd179d50
 * Signature: undefined FUN_1e5dd179d50(void)
 */

void FUN_1e5dd179d50(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x2000) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffdfff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x38);
  }
  return;
}

