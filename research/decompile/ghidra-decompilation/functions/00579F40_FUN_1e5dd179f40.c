/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd179f40
 * RVA: 0x579F40
 * Ghidra symbol: FUN_1e5dd179f40
 * Signature: undefined FUN_1e5dd179f40(void)
 */

void FUN_1e5dd179f40(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x80) & 1) != 0) {
    *(uint *)(param_2 + 0x80) = *(uint *)(param_2 + 0x80) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x40);
  }
  return;
}

