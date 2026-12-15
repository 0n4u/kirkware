/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff79f0
 * RVA: 0x3F79F0
 * Ghidra symbol: FUN_1e5dcff79f0
 * Signature: undefined FUN_1e5dcff79f0(void)
 */

void FUN_1e5dcff79f0(longlong *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  puVar1 = (undefined8 *)*param_1;
  if (puVar1 != (undefined8 *)0x0) {
    lVar2 = FUN_1e5dcc0eab0(puVar1 + 1);
    while (lVar2 != 0) {
      puVar3 = (undefined8 *)FUN_1e5dcc0eaa0(lVar2);
      lVar2 = FUN_1e5dcc50d80(lVar2);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*puVar3);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar3[2]);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar3);
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*puVar1);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar1);
    *param_1 = 0;
  }
  return;
}

