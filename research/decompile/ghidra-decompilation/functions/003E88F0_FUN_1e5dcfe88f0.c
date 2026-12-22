/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe88f0
 * RVA: 0x3E88F0
 * Ghidra symbol: FUN_1e5dcfe88f0
 * Signature: undefined FUN_1e5dcfe88f0(void)
 */

void FUN_1e5dcfe88f0(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  while (puVar1 != (undefined8 *)0x0) {
    *param_1 = *puVar1;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)();
    puVar1 = (undefined8 *)*param_1;
  }
  puVar1 = (undefined8 *)param_1[2];
  while (puVar1 != (undefined8 *)0x0) {
    param_1[2] = *puVar1;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)();
    puVar1 = (undefined8 *)param_1[2];
  }
  param_1[4] = 0;
  param_1[1] = 0;
  return;
}

