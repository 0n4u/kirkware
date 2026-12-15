/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16edd0
 * RVA: 0x56EDD0
 * Ghidra symbol: FUN_1e5dd16edd0
 * Signature: undefined FUN_1e5dd16edd0(void)
 */

void FUN_1e5dd16edd0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x78) & 1) != 0) {
    *(uint *)(param_2 + 0x78) = *(uint *)(param_2 + 0x78) & 0xfffffffe;
    FUN_1e5dcc377e0(*(longlong *)(param_2 + 0x60) + 0x10);
  }
  return;
}

