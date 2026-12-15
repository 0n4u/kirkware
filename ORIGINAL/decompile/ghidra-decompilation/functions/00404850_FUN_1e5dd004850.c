/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd004850
 * RVA: 0x404850
 * Ghidra symbol: FUN_1e5dd004850
 * Signature: undefined FUN_1e5dd004850(void)
 */

void FUN_1e5dd004850(longlong param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  longlong *plVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  FUN_1e5dcfe91e0(param_2,param_1,"close");
  *(undefined1 *)(param_1 + 0x24) = 0;
  *puVar1 = 0;
  plVar2 = *(longlong **)(param_1 + 8);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x20))(plVar2,param_2);
    FUN_1e5dd0021f0(param_1 + 8,param_2);
  }
  return;
}

