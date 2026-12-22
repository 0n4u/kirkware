/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0021f0
 * RVA: 0x4021F0
 * Ghidra symbol: FUN_1e5dd0021f0
 * Signature: undefined FUN_1e5dd0021f0(void)
 */

void FUN_1e5dd0021f0(longlong *param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar2 = (longlong *)*param_1;
  if (plVar2 != (longlong *)0x0) {
    *param_1 = 0;
    do {
      plVar1 = (longlong *)plVar2[1];
      plVar2[1] = 0;
      (**(code **)(*plVar2 + 0x10))(plVar2,param_2);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar2);
      plVar2 = plVar1;
    } while (plVar1 != (longlong *)0x0);
  }
  return;
}

