/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17bdf0
 * RVA: 0x57BDF0
 * Ghidra symbol: FUN_1e5dd17bdf0
 * Signature: undefined FUN_1e5dd17bdf0(void)
 */

void FUN_1e5dd17bdf0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x918) & 2) != 0) {
    *(uint *)(param_2 + 0x918) = *(uint *)(param_2 + 0x918) & 0xfffffffd;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x60);
  }
  return;
}

