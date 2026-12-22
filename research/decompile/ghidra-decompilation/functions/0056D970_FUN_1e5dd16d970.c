/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16d970
 * RVA: 0x56D970
 * Ghidra symbol: FUN_1e5dd16d970
 * Signature: undefined FUN_1e5dd16d970(void)
 */

void FUN_1e5dd16d970(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x38) & 1) != 0) {
    *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) & 0xfffffffe;
    FUN_1e5dcc377e0(*(longlong *)(param_2 + 0x30) + 0x88);
  }
  return;
}

