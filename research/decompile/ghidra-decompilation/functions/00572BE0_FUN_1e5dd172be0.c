/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd172be0
 * RVA: 0x572BE0
 * Ghidra symbol: FUN_1e5dd172be0
 * Signature: undefined FUN_1e5dd172be0(void)
 */

void FUN_1e5dd172be0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x24) & 1) != 0) {
    *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x78);
  }
  return;
}

