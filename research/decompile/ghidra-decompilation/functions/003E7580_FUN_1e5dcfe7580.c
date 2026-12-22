/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe7580
 * RVA: 0x3E7580
 * Ghidra symbol: FUN_1e5dcfe7580
 * Signature: undefined FUN_1e5dcfe7580(void)
 */

ulonglong FUN_1e5dcfe7580(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  
  plVar1 = *(longlong **)(param_1 + 0x160);
  while (plVar1 != (longlong *)0x0) {
    *(longlong *)(param_1 + 0x160) = plVar1[1];
    (**(code **)(*plVar1 + 0x18))(param_1,plVar1);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar1);
    plVar1 = *(longlong **)(param_1 + 0x160);
  }
  uVar2 = FUN_1e5dcfe7ab0(param_1,param_2);
  if (((int)uVar2 != 0) && (param_2 != (longlong *)0x0)) {
    (**(code **)(*param_2 + 0x18))(param_1,param_2);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_2);
    uVar2 = uVar2 & 0xffffffff;
  }
  return uVar2;
}

