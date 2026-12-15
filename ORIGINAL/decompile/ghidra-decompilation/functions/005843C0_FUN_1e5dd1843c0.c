/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1843c0
 * RVA: 0x5843C0
 * Ghidra symbol: FUN_1e5dd1843c0
 * Signature: undefined FUN_1e5dd1843c0(void)
 */

void FUN_1e5dd1843c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x220) & 0x80000) != 0) {
    *(uint *)(param_2 + 0x220) = *(uint *)(param_2 + 0x220) & 0xfff7ffff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x70);
  }
  return;
}

