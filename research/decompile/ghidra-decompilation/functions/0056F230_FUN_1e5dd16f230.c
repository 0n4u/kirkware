/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16f230
 * RVA: 0x56F230
 * Ghidra symbol: FUN_1e5dd16f230
 * Signature: undefined FUN_1e5dd16f230(void)
 */

void FUN_1e5dd16f230(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x318) & 4) != 0) {
    *(uint *)(param_2 + 0x318) = *(uint *)(param_2 + 0x318) & 0xfffffffb;
    FUN_1e5dcc377e0(param_2 + 0x170);
  }
  return;
}

