/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1876e0
 * RVA: 0x5876E0
 * Ghidra symbol: FUN_1e5dd1876e0
 * Signature: undefined FUN_1e5dd1876e0(void)
 */

void FUN_1e5dd1876e0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    thunk_FUN_1e5dcc2a450(*(undefined8 *)(param_2 + 0x130));
  }
  return;
}

