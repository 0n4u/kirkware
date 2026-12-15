/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0fb80
 * RVA: 0x10FB80
 * Ghidra symbol: FUN_1e5dcd0fb80
 * Signature: undefined FUN_1e5dcd0fb80(void)
 */

void FUN_1e5dcd0fb80(longlong param_1)

{
  llhttp_reset(param_1 + 0x140);
  FUN_1e5dcce24a0(param_1 + 0x1a0);
  FUN_1e5dcd12490(param_1);
  if (*(longlong *)(param_1 + 0x308) != 0) {
    FUN_1e5dcd12690(param_1,*(longlong *)(param_1 + 0x300) + *(longlong *)(param_1 + 0x2e8));
    return;
  }
  FUN_1e5dcd12730(param_1);
  return;
}

