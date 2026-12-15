/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17a2d0
 * RVA: 0x57A2D0
 * Ghidra symbol: FUN_1e5dd17a2d0
 * Signature: undefined FUN_1e5dd17a2d0(void)
 */

void FUN_1e5dd17a2d0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x2a0) & 2) != 0) {
    *(uint *)(param_2 + 0x2a0) = *(uint *)(param_2 + 0x2a0) & 0xfffffffd;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x138);
  }
  return;
}

