/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17ba90
 * RVA: 0x57BA90
 * Ghidra symbol: FUN_1e5dd17ba90
 * Signature: undefined FUN_1e5dd17ba90(void)
 */

void FUN_1e5dd17ba90(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x8000) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xffff7fff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x98);
  }
  return;
}

