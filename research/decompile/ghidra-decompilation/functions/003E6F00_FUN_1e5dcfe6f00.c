/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe6f00
 * RVA: 0x3E6F00
 * Ghidra symbol: FUN_1e5dcfe6f00
 * Signature: undefined FUN_1e5dcfe6f00(void)
 */

void FUN_1e5dcfe6f00(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x160);
  while (plVar1 != (longlong *)0x0) {
    *(longlong *)(param_1 + 0x160) = plVar1[1];
    (**(code **)(*plVar1 + 0x18))(param_1,plVar1);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar1);
    plVar1 = *(longlong **)(param_1 + 0x160);
  }
  plVar1 = *(longlong **)(param_1 + 0x158);
  while (plVar1 != (longlong *)0x0) {
    *(longlong *)(param_1 + 0x158) = plVar1[1];
    (**(code **)(*plVar1 + 0x20))(param_1,plVar1);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar1);
    plVar1 = *(longlong **)(param_1 + 0x158);
  }
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  return;
}

