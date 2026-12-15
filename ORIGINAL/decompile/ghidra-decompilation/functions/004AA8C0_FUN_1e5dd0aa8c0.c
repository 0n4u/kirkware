/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0aa8c0
 * RVA: 0x4AA8C0
 * Ghidra symbol: FUN_1e5dd0aa8c0
 * Signature: undefined FUN_1e5dd0aa8c0(void)
 */

void FUN_1e5dd0aa8c0(longlong param_1,undefined4 param_2)

{
  LOCK();
  *(undefined4 *)(param_1 + 0x6d0) = param_2;
  UNLOCK();
  return;
}

