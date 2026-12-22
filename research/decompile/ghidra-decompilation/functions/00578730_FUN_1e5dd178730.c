/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd178730
 * RVA: 0x578730
 * Ghidra symbol: FUN_1e5dd178730
 * Signature: undefined FUN_1e5dd178730(void)
 */

void FUN_1e5dd178730(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0xb0) & 1) != 0) {
    *(uint *)(param_2 + 0xb0) = *(uint *)(param_2 + 0xb0) & 0xfffffffe;
    FUN_1e5dcc43880(*(undefined8 *)(param_2 + 0xa50));
  }
  return;
}

