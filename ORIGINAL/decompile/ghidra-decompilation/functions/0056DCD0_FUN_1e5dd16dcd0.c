/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16dcd0
 * RVA: 0x56DCD0
 * Ghidra symbol: FUN_1e5dd16dcd0
 * Signature: undefined FUN_1e5dd16dcd0(void)
 */

void FUN_1e5dd16dcd0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_1e5dcc43880(*(undefined8 *)(param_2 + 0x1a0));
  }
  return;
}

