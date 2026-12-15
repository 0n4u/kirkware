/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1b6e0
 * RVA: 0x11B6E0
 * Ghidra symbol: FUN_1e5dcd1b6e0
 * Signature: undefined FUN_1e5dcd1b6e0(void)
 */

void FUN_1e5dcd1b6e0(longlong param_1)

{
  FUN_1e5dcd08380(param_1 + 0xe0);
  if (*(longlong *)(param_1 + 0xd8) != 0) {
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcce1f50(param_1 + 0x10);
  return;
}

