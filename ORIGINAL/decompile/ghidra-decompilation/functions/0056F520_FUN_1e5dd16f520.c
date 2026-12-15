/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16f520
 * RVA: 0x56F520
 * Ghidra symbol: FUN_1e5dd16f520
 * Signature: undefined FUN_1e5dd16f520(void)
 */

void FUN_1e5dd16f520(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 1) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffffe;
    FUN_1e5dcc377e0(*(longlong *)(param_2 + 0x40) + 0x90);
  }
  return;
}

