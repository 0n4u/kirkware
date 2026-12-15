/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd183f70
 * RVA: 0x583F70
 * Ghidra symbol: FUN_1e5dd183f70
 * Signature: undefined FUN_1e5dd183f70(void)
 */

void FUN_1e5dd183f70(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x220) & 1) != 0) {
    *(uint *)(param_2 + 0x220) = *(uint *)(param_2 + 0x220) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x90);
  }
  return;
}

