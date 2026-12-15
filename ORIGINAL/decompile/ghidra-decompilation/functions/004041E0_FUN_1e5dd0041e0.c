/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0041e0
 * RVA: 0x4041E0
 * Ghidra symbol: FUN_1e5dd0041e0
 * Signature: undefined FUN_1e5dd0041e0(void)
 */

void FUN_1e5dd0041e0(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong *plVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x10);
  FUN_1e5dcfe91e0(param_2,param_1,"close");
  FUN_1e5dd005270(param_1,param_2);
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(lVar1 + 0x18) = 0;
  plVar2 = *(longlong **)(param_1 + 8);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x20))(plVar2,param_2);
    FUN_1e5dd0021f0(param_1 + 8,param_2);
  }
  return;
}

