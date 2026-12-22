/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00be60
 * RVA: 0x40BE60
 * Ghidra symbol: FUN_1e5dd00be60
 * Signature: undefined FUN_1e5dd00be60(void)
 */

void FUN_1e5dd00be60(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  
  FUN_1e5dcfe91e0(param_2,param_1,"close");
  FUN_1e5dd00c4d0(param_1,param_2);
  plVar1 = *(longlong **)(param_1 + 8);
  *(undefined1 *)(param_1 + 0x24) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,param_2);
    FUN_1e5dd0021f0(param_1 + 8,param_2);
  }
  return;
}

