/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd171b60
 * RVA: 0x571B60
 * Ghidra symbol: FUN_1e5dd171b60
 * Signature: undefined FUN_1e5dd171b60(void)
 */

void FUN_1e5dd171b60(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    thunk_FUN_1e5dcc2a450(*(undefined8 *)(param_2 + 0x90));
  }
  return;
}

