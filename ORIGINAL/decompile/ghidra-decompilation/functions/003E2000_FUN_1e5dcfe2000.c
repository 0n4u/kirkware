/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe2000
 * RVA: 0x3E2000
 * Ghidra symbol: FUN_1e5dcfe2000
 * Signature: undefined FUN_1e5dcfe2000(void)
 */

void FUN_1e5dcfe2000(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  while (param_1 != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)param_1[1];
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*param_1);
    *param_1 = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1);
    param_1 = puVar1;
  }
  return;
}

