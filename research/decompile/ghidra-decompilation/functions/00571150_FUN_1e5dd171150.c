/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd171150
 * RVA: 0x571150
 * Ghidra symbol: FUN_1e5dd171150
 * Signature: undefined FUN_1e5dd171150(void)
 */

void FUN_1e5dd171150(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_1e5dcc60050(*(undefined8 *)(param_2 + 0xe0));
  }
  return;
}

