/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd184620
 * RVA: 0x584620
 * Ghidra symbol: FUN_1e5dd184620
 * Signature: undefined FUN_1e5dd184620(void)
 */

void FUN_1e5dd184620(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    thunk_FUN_1e5dcc2a450(*(undefined8 *)(param_2 + 0x130));
  }
  return;
}

