/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd014580
 * RVA: 0x414580
 * Ghidra symbol: FUN_1e5dd014580
 * Signature: undefined FUN_1e5dd014580(void)
 */

void FUN_1e5dd014580(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)*param_2;
  *param_2 = 0;
  if ((param_1 != 0) && (*(longlong *)(param_1 + 0xf8) != 0)) {
    FUN_1e5dcff7940(param_1,3,2);
  }
  plVar1 = puVar2 + 2;
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    FUN_1e5dd0317d0(*puVar2);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar2);
  }
  if ((param_1 != 0) && (*(longlong *)(param_1 + 0xf8) != 0)) {
    FUN_1e5dcff7980(param_1,3);
  }
  return;
}

