/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17c780
 * RVA: 0x57C780
 * Ghidra symbol: FUN_1e5dd17c780
 * Signature: undefined FUN_1e5dd17c780(void)
 */

void FUN_1e5dd17c780(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 0x800) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xfffff7ff;
    thunk_FUN_1e5dcc10ce0(param_2 + 200);
  }
  return;
}

