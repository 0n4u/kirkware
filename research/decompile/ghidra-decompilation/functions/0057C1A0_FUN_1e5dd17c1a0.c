/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17c1a0
 * RVA: 0x57C1A0
 * Ghidra symbol: FUN_1e5dd17c1a0
 * Signature: undefined FUN_1e5dd17c1a0(void)
 */

void FUN_1e5dd17c1a0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x918) & 0x20000) != 0) {
    *(uint *)(param_2 + 0x918) = *(uint *)(param_2 + 0x918) & 0xfffdffff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x60);
  }
  return;
}

