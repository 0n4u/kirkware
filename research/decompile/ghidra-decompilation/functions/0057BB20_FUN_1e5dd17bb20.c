/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17bb20
 * RVA: 0x57BB20
 * Ghidra symbol: FUN_1e5dd17bb20
 * Signature: undefined FUN_1e5dd17bb20(void)
 */

void FUN_1e5dd17bb20(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x40000) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffbffff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x60);
  }
  return;
}

