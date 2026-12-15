/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe7070
 * RVA: 0x3E7070
 * Ghidra symbol: FUN_1e5dcfe7070
 * Signature: undefined FUN_1e5dcfe7070(void)
 */

void FUN_1e5dcfe7070(longlong param_1)

{
  longlong *plVar1;
  
  if (*(char *)(param_1 + 0x1e0) == '\0') {
    FUN_1e5dcfe93b0(param_1,"client_reset, clear readers");
    FUN_1e5dcfe7a50(param_1);
  }
  else {
    FUN_1e5dcfe93b0(param_1,"client_reset, will rewind reader");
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

