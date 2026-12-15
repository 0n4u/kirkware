/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16cd10
 * RVA: 0x56CD10
 * Ghidra symbol: FUN_1e5dd16cd10
 * Signature: undefined FUN_1e5dd16cd10(void)
 */

void FUN_1e5dd16cd10(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0xf0) & 1) != 0) {
    *(uint *)(param_2 + 0xf0) = *(uint *)(param_2 + 0xf0) & 0xfffffffe;
    FUN_1e5dcc17380(param_2 + 0x20);
  }
  return;
}

