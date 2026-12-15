/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd177a40
 * RVA: 0x577A40
 * Ghidra symbol: FUN_1e5dd177a40
 * Signature: undefined FUN_1e5dd177a40(void)
 */

void FUN_1e5dd177a40(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x24) & 1) != 0) {
    *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) & 0xfffffffe;
    thunk_FUN_1e5dcc3df40(*(undefined8 *)(param_2 + 0x90));
  }
  return;
}

