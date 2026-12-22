/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1702c0
 * RVA: 0x5702C0
 * Ghidra symbol: FUN_1e5dd1702c0
 * Signature: undefined FUN_1e5dd1702c0(void)
 */

void FUN_1e5dd1702c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    thunk_FUN_1e5dcc877e0(*(undefined8 *)(param_2 + 0x50));
  }
  return;
}

