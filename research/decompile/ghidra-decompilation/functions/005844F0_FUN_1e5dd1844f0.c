/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1844f0
 * RVA: 0x5844F0
 * Ghidra symbol: FUN_1e5dd1844f0
 * Signature: undefined FUN_1e5dd1844f0(void)
 */

void FUN_1e5dd1844f0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x90) & 1) != 0) {
    *(uint *)(param_2 + 0x90) = *(uint *)(param_2 + 0x90) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x50);
  }
  return;
}

