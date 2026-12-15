/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16daf0
 * RVA: 0x56DAF0
 * Ghidra symbol: FUN_1e5dd16daf0
 * Signature: undefined FUN_1e5dd16daf0(void)
 */

void FUN_1e5dd16daf0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x48) & 1) != 0) {
    *(uint *)(param_2 + 0x48) = *(uint *)(param_2 + 0x48) & 0xfffffffe;
    FUN_1e5dcc377e0(*(longlong *)(param_2 + 0x30) + 0x10);
  }
  return;
}

