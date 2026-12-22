/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd186c80
 * RVA: 0x586C80
 * Ghidra symbol: FUN_1e5dd186c80
 * Signature: undefined FUN_1e5dd186c80(void)
 */

void FUN_1e5dd186c80(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0xd0) & 1) != 0) {
    *(uint *)(param_2 + 0xd0) = *(uint *)(param_2 + 0xd0) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x60);
  }
  return;
}

