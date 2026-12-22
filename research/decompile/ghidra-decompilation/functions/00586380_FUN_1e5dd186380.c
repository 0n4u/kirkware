/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd186380
 * RVA: 0x586380
 * Ghidra symbol: FUN_1e5dd186380
 * Signature: undefined FUN_1e5dd186380(void)
 */

void FUN_1e5dd186380(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_1e5dcc064e0(*(undefined8 *)(param_2 + 0xf0));
  }
  return;
}

