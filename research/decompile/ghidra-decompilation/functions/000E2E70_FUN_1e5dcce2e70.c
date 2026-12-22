/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce2e70
 * RVA: 0xE2E70
 * Ghidra symbol: FUN_1e5dcce2e70
 * Signature: undefined FUN_1e5dcce2e70(void)
 */

void FUN_1e5dcce2e70(undefined8 *param_1)

{
  if (param_1[0x20] != 0) {
    FUN_1e5dcd08680();
  }
  param_1[0x1c] = &PTR_FUN_1e5dd267480;
  FUN_1e5dcd08740(param_1 + 0x1d);
  FUN_1e5dcd03c50(param_1 + 0x19);
  FUN_1e5dcc10ce0(param_1 + 0x13);
  FUN_1e5dcc10ce0(param_1 + 0xf);
  FUN_1e5dcc10ce0(param_1 + 9);
  *param_1 = &PTR_FUN_1e5dd267480;
  FUN_1e5dcd08740(param_1 + 1);
  return;
}

