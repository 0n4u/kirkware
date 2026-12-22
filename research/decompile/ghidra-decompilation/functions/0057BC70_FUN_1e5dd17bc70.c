/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17bc70
 * RVA: 0x57BC70
 * Ghidra symbol: FUN_1e5dd17bc70
 * Signature: undefined FUN_1e5dd17bc70(void)
 */

void FUN_1e5dd17bc70(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x2000000) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfdffffff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x60);
  }
  return;
}

