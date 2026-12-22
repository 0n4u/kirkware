/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17c120
 * RVA: 0x57C120
 * Ghidra symbol: FUN_1e5dd17c120
 * Signature: undefined FUN_1e5dd17c120(void)
 */

void FUN_1e5dd17c120(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x918) & 0x8000) != 0) {
    *(uint *)(param_2 + 0x918) = *(uint *)(param_2 + 0x918) & 0xffff7fff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x60);
  }
  return;
}

