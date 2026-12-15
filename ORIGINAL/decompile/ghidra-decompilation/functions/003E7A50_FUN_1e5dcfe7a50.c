/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe7a50
 * RVA: 0x3E7A50
 * Ghidra symbol: FUN_1e5dcfe7a50
 * Signature: undefined FUN_1e5dcfe7a50(void)
 */

void FUN_1e5dcfe7a50(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x160);
  while (plVar1 != (longlong *)0x0) {
    *(longlong *)(param_1 + 0x160) = plVar1[1];
    (**(code **)(*plVar1 + 0x18))(param_1,plVar1);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar1);
    plVar1 = *(longlong **)(param_1 + 0x160);
  }
  return;
}

