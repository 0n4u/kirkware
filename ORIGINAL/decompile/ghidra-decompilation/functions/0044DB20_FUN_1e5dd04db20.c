/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04db20
 * RVA: 0x44DB20
 * Ghidra symbol: FUN_1e5dd04db20
 * Signature: undefined FUN_1e5dd04db20(void)
 */

void FUN_1e5dd04db20(longlong param_1)

{
  if ((param_1 != 0) && (*(byte *)(param_1 + 0x288) < 8)) {
    *(uint *)(param_1 + 0x16c) = *(uint *)(param_1 + 0x16c) | 4;
    *(undefined1 *)(param_1 + 0x289) = 8;
  }
  return;
}

