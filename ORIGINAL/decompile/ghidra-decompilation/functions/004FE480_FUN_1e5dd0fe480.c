/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fe480
 * RVA: 0x4FE480
 * Ghidra symbol: FUN_1e5dd0fe480
 * Signature: undefined FUN_1e5dd0fe480(void)
 */

void FUN_1e5dd0fe480(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x28) != 0) {
    FUN_1e5dd1016d0(*(longlong *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30));
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  return;
}

