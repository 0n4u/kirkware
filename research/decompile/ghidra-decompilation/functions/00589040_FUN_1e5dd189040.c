/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd189040
 * RVA: 0x589040
 * Ghidra symbol: FUN_1e5dd189040
 * Signature: undefined FUN_1e5dd189040(void)
 */

void FUN_1e5dd189040(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x28) & 2) != 0) {
    *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x28) & 0xfffffffd;
    FUN_1e5dcc377e0(param_2 + 0xe8);
  }
  return;
}

