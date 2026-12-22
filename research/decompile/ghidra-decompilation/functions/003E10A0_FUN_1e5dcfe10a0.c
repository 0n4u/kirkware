/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe10a0
 * RVA: 0x3E10A0
 * Ghidra symbol: FUN_1e5dcfe10a0
 * Signature: undefined FUN_1e5dcfe10a0(void)
 */

void FUN_1e5dcfe10a0(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x40) != 0) {
    FUN_1e5dd0cbca8();
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x18));
  *(undefined8 *)(param_1 + 0x18) = 0;
  return;
}

