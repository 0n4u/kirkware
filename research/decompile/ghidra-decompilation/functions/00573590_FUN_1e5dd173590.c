/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd173590
 * RVA: 0x573590
 * Ghidra symbol: FUN_1e5dd173590
 * Signature: undefined FUN_1e5dd173590(void)
 */

void FUN_1e5dd173590(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_1e5dcc7c950(*(undefined8 *)(param_2 + 0x88));
  }
  return;
}

