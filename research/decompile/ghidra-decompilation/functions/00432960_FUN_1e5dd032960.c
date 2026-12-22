/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd032960
 * RVA: 0x432960
 * Ghidra symbol: FUN_1e5dd032960
 * Signature: undefined FUN_1e5dd032960(void)
 */

void FUN_1e5dd032960(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  if (puVar1 != (undefined8 *)0x0) {
    if ((code *)puVar1[7] != (code *)0x0) {
      (*(code *)puVar1[7])(puVar1[6]);
      puVar1[7] = 0;
      puVar1[6] = 0;
    }
    FUN_1e5dcffdba0(puVar1 + 2,0);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*puVar1);
    *puVar1 = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar1[1]);
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 8) = 1;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar1);
    *param_1 = 0;
  }
  return;
}

