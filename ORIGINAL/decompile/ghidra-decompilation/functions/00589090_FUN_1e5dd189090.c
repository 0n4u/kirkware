/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd189090
 * RVA: 0x589090
 * Ghidra symbol: FUN_1e5dd189090
 * Signature: undefined FUN_1e5dd189090(void)
 */

void FUN_1e5dd189090(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 4) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffb;
    thunk_FUN_1e5dcc10ce0(*(undefined8 *)(param_2 + 0x40));
  }
  return;
}

