/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd187630
 * RVA: 0x587630
 * Ghidra symbol: FUN_1e5dd187630
 * Signature: undefined FUN_1e5dd187630(void)
 */

void FUN_1e5dd187630(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_1e5dcce7d60(*(undefined8 *)(param_2 + 0x170));
  }
  return;
}

