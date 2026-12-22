/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd186620
 * RVA: 0x586620
 * Ghidra symbol: FUN_1e5dd186620
 * Signature: undefined FUN_1e5dd186620(void)
 */

void FUN_1e5dd186620(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x150) & 1) != 0) {
    *(uint *)(param_2 + 0x150) = *(uint *)(param_2 + 0x150) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x80);
  }
  return;
}

