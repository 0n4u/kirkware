/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd184030
 * RVA: 0x584030
 * Ghidra symbol: FUN_1e5dd184030
 * Signature: undefined FUN_1e5dd184030(void)
 */

void FUN_1e5dd184030(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x220) & 0x10) != 0) {
    *(uint *)(param_2 + 0x220) = *(uint *)(param_2 + 0x220) & 0xffffffef;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x70);
  }
  return;
}

