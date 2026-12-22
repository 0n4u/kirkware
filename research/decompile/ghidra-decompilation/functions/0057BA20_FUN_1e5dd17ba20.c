/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17ba20
 * RVA: 0x57BA20
 * Ghidra symbol: FUN_1e5dd17ba20
 * Signature: undefined FUN_1e5dd17ba20(void)
 */

void FUN_1e5dd17ba20(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x2000) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xffffdfff;
    thunk_FUN_1e5dcc10ce0(param_2 + 200);
  }
  return;
}

