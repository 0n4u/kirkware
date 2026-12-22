/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd185400
 * RVA: 0x585400
 * Ghidra symbol: FUN_1e5dd185400
 * Signature: undefined FUN_1e5dd185400(void)
 */

void FUN_1e5dd185400(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x168) & 2) != 0) {
    *(uint *)(param_2 + 0x168) = *(uint *)(param_2 + 0x168) & 0xfffffffd;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x30);
  }
  return;
}

