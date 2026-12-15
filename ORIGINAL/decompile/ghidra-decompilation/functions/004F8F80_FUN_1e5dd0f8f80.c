/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f8f80
 * RVA: 0x4F8F80
 * Ghidra symbol: FUN_1e5dd0f8f80
 * Signature: undefined FUN_1e5dd0f8f80(void)
 */

void FUN_1e5dd0f8f80(longlong param_1)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x18) != -1)) {
    FUN_1e5dd101aa0();
    *(undefined4 *)(param_1 + 0x1c) = 0;
    FUN_1e5dd1016b0(param_1 + 0x20,800);
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  }
  return;
}

