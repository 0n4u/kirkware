/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17a750
 * RVA: 0x57A750
 * Ghidra symbol: FUN_1e5dd17a750
 * Signature: undefined FUN_1e5dd17a750(void)
 */

void FUN_1e5dd17a750(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x10000) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffeffff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x80);
  }
  return;
}

