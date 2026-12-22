/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf51d10
 * RVA: 0x351D10
 * Ghidra symbol: FUN_1e5dcf51d10
 * Signature: undefined FUN_1e5dcf51d10(void)
 */

bool FUN_1e5dcf51d10(longlong param_1)

{
  if (*(uint *)(param_1 + 0x5c) < 0x100) {
    return *(int *)(param_1 + 0x60) < 1;
  }
  return true;
}

