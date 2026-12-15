/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f96f0
 * RVA: 0x4F96F0
 * Ghidra symbol: FUN_1e5dd0f96f0
 * Signature: undefined FUN_1e5dd0f96f0(void)
 */

void FUN_1e5dd0f96f0(longlong param_1)

{
  if (param_1 != 0) {
    FUN_1e5dd1033c0(param_1 + 0x28);
    FUN_1e5dd1016b0(param_1,0x158);
    *(undefined4 *)(param_1 + 0x20) = 10000;
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  }
  return;
}

