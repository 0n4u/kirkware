/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1862f0
 * RVA: 0x5862F0
 * Ghidra symbol: FUN_1e5dd1862f0
 * Signature: undefined FUN_1e5dd1862f0(void)
 */

void FUN_1e5dd1862f0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x90) & 2) != 0) {
    *(uint *)(param_2 + 0x90) = *(uint *)(param_2 + 0x90) & 0xfffffffd;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x60);
  }
  return;
}

