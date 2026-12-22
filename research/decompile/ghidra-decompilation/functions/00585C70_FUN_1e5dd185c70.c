/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd185c70
 * RVA: 0x585C70
 * Ghidra symbol: FUN_1e5dd185c70
 * Signature: undefined FUN_1e5dd185c70(void)
 */

void FUN_1e5dd185c70(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x70) & 2) != 0) {
    *(uint *)(param_2 + 0x70) = *(uint *)(param_2 + 0x70) & 0xfffffffd;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x80);
  }
  return;
}

