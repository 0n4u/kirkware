/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd177dd0
 * RVA: 0x577DD0
 * Ghidra symbol: FUN_1e5dd177dd0
 * Signature: undefined FUN_1e5dd177dd0(void)
 */

void FUN_1e5dd177dd0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x268) & 1) != 0) {
    *(uint *)(param_2 + 0x268) = *(uint *)(param_2 + 0x268) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0xa0);
  }
  return;
}

