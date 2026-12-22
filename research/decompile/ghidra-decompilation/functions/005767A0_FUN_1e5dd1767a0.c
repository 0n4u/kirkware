/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1767a0
 * RVA: 0x5767A0
 * Ghidra symbol: FUN_1e5dd1767a0
 * Signature: undefined FUN_1e5dd1767a0(void)
 */

void FUN_1e5dd1767a0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 4) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffb;
    FUN_1e5dcd0dd80(param_2 + 0x60);
  }
  return;
}

