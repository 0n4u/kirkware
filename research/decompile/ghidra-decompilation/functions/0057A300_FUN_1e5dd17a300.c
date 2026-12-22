/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17a300
 * RVA: 0x57A300
 * Ghidra symbol: FUN_1e5dd17a300
 * Signature: undefined FUN_1e5dd17a300(void)
 */

void FUN_1e5dd17a300(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x3228) & 1) != 0) {
    *(uint *)(param_2 + 0x3228) = *(uint *)(param_2 + 0x3228) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x70);
  }
  return;
}

