/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1735f0
 * RVA: 0x5735F0
 * Ghidra symbol: FUN_1e5dd1735f0
 * Signature: undefined FUN_1e5dd1735f0(void)
 */

void FUN_1e5dd1735f0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(*(undefined8 *)(param_2 + 0x48));
  }
  return;
}

