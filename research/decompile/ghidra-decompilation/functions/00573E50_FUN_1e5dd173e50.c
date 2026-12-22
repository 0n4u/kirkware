/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd173e50
 * RVA: 0x573E50
 * Ghidra symbol: FUN_1e5dd173e50
 * Signature: undefined FUN_1e5dd173e50(void)
 */

void FUN_1e5dd173e50(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x24) & 1) != 0) {
    *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) & 0xfffffffe;
    FUN_1e5dcce7d60(*(undefined8 *)(param_2 + 0x78));
  }
  return;
}

