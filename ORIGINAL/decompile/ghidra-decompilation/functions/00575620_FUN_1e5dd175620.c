/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd175620
 * RVA: 0x575620
 * Ghidra symbol: FUN_1e5dd175620
 * Signature: undefined FUN_1e5dd175620(void)
 */

void FUN_1e5dd175620(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x38) & 1) != 0) {
    *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) & 0xfffffffe;
    FUN_1e5dcc7c950(*(undefined8 *)(param_2 + 0x370));
  }
  return;
}

