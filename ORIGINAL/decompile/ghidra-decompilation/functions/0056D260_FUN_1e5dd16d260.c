/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16d260
 * RVA: 0x56D260
 * Ghidra symbol: FUN_1e5dd16d260
 * Signature: undefined FUN_1e5dd16d260(void)
 */

void FUN_1e5dd16d260(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x58) & 1) != 0) {
    *(uint *)(param_2 + 0x58) = *(uint *)(param_2 + 0x58) & 0xfffffffe;
    FUN_1e5dcc07670(*(undefined8 *)(param_2 + 0xe0));
  }
  return;
}

