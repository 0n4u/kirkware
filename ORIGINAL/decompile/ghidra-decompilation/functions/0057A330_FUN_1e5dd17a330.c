/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17a330
 * RVA: 0x57A330
 * Ghidra symbol: FUN_1e5dd17a330
 * Signature: undefined FUN_1e5dd17a330(void)
 */

void FUN_1e5dd17a330(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x3228) & 2) != 0) {
    *(uint *)(param_2 + 0x3228) = *(uint *)(param_2 + 0x3228) & 0xfffffffd;
    thunk_FUN_1e5dcc10ce0(param_2 + 0xe0);
  }
  return;
}

