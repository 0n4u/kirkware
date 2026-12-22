/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0081e0
 * RVA: 0x4081E0
 * Ghidra symbol: FUN_1e5dd0081e0
 * Signature: undefined FUN_1e5dd0081e0(void)
 */

void FUN_1e5dd0081e0(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_1 + 0x1d0);
  if (puVar1 != (undefined8 *)0x0) {
    FUN_1e5dd008240();
    FUN_1e5dcfe2000(*puVar1);
    **(undefined8 **)(param_1 + 0x1d0) = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x1d0));
    *(undefined8 *)(param_1 + 0x1d0) = 0;
  }
  return;
}

