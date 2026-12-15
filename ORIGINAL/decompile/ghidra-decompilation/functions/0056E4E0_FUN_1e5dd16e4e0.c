/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16e4e0
 * RVA: 0x56E4E0
 * Ghidra symbol: FUN_1e5dd16e4e0
 * Signature: undefined FUN_1e5dd16e4e0(void)
 */

void FUN_1e5dd16e4e0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_1e5dcc0eac0(*(undefined8 *)(param_2 + 0xc0));
  }
  return;
}

