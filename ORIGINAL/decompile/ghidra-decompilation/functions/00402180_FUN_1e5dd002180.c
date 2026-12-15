/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd002180
 * RVA: 0x402180
 * Ghidra symbol: FUN_1e5dd002180
 * Signature: undefined FUN_1e5dd002180(void)
 */

void FUN_1e5dd002180(undefined8 param_1,longlong param_2,int param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar2 = *(longlong **)(param_2 + 0x268 + (longlong)param_3 * 8);
  if (plVar2 != (longlong *)0x0) {
    *(undefined8 *)(param_2 + 0x268 + (longlong)param_3 * 8) = 0;
    do {
      plVar1 = (longlong *)plVar2[1];
      plVar2[1] = 0;
      (**(code **)(*plVar2 + 0x10))(plVar2,param_1);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar2);
      plVar2 = plVar1;
    } while (plVar1 != (longlong *)0x0);
  }
  return;
}

