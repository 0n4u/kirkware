/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd187510
 * RVA: 0x587510
 * Ghidra symbol: FUN_1e5dd187510
 * Signature: undefined FUN_1e5dd187510(void)
 */

void FUN_1e5dd187510(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    thunk_FUN_1e5dcc10ce0(*(undefined8 *)(param_2 + 0x48));
  }
  return;
}

