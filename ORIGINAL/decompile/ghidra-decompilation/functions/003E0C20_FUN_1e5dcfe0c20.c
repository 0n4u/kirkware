/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe0c20
 * RVA: 0x3E0C20
 * Ghidra symbol: FUN_1e5dcfe0c20
 * Signature: undefined FUN_1e5dcfe0c20(void)
 */

void FUN_1e5dcfe0c20(longlong param_1)

{
  longlong lVar1;
  
  if (param_1 != 0) {
    FUN_1e5dcfe18a0();
    lVar1 = *(longlong *)(param_1 + 8);
    while (lVar1 != 0) {
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(lVar1 + 8);
      FUN_1e5dcfdfe80(lVar1);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar1);
      lVar1 = *(longlong *)(param_1 + 8);
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1);
  }
  return;
}

