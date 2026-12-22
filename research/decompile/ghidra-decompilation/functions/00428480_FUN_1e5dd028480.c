/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd028480
 * RVA: 0x428480
 * Ghidra symbol: FUN_1e5dd028480
 * Signature: undefined FUN_1e5dd028480(void)
 */

void FUN_1e5dd028480(longlong param_1)

{
  if (param_1 != 0) {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x18));
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x20));
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x28));
    FUN_1e5dd038340(param_1 + 0x30);
    FUN_1e5dd038340(param_1 + 0x68);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1);
  }
  return;
}

