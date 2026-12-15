/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd179f70
 * RVA: 0x579F70
 * Ghidra symbol: FUN_1e5dd179f70
 * Signature: undefined FUN_1e5dd179f70(void)
 */

void FUN_1e5dd179f70(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x80) & 2) != 0) {
    *(uint *)(param_2 + 0x80) = *(uint *)(param_2 + 0x80) & 0xfffffffd;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x40);
  }
  return;
}

