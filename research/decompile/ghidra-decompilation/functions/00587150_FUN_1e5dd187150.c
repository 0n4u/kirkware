/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd187150
 * RVA: 0x587150
 * Ghidra symbol: FUN_1e5dd187150
 * Signature: undefined FUN_1e5dd187150(void)
 */

void FUN_1e5dd187150(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x88);
  }
  return;
}

