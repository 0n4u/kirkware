/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd001ef0
 * RVA: 0x401EF0
 * Ghidra symbol: FUN_1e5dd001ef0
 * Signature: undefined FUN_1e5dd001ef0(void)
 */

void FUN_1e5dd001ef0(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x18) + 0x268);
  if (plVar1 != (longlong *)0x0) {
    do {
      plVar2 = plVar1;
      if ((*(char *)((longlong)plVar2 + 0x24) != '\0') ||
         (plVar1 = (longlong *)plVar2[1], plVar1 == (longlong *)0x0)) break;
    } while (*(char *)((longlong)plVar1 + 0x24) == '\0');
    do {
      if (*(char *)((longlong)plVar2 + 0x25) == '\0') goto LAB_1e5dd001f41;
      plVar2 = (longlong *)plVar2[1];
    } while (plVar2 != (longlong *)0x0);
  }
LAB_1e5dd001f59:
  plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x18) + 0x270);
  if (plVar1 != (longlong *)0x0) {
    do {
      plVar2 = plVar1;
      if ((*(char *)((longlong)plVar2 + 0x24) != '\0') ||
         (plVar1 = (longlong *)plVar2[1], plVar1 == (longlong *)0x0)) break;
    } while (*(char *)((longlong)plVar1 + 0x24) == '\0');
    while (*(char *)((longlong)plVar2 + 0x25) != '\0') {
      plVar2 = (longlong *)plVar2[1];
      if (plVar2 == (longlong *)0x0) {
        return;
      }
    }
    do {
      (**(code **)(*plVar2 + 0x38))(plVar2,param_1,param_2);
      plVar2 = (longlong *)plVar2[1];
    } while (plVar2 != (longlong *)0x0);
  }
  return;
LAB_1e5dd001f41:
  do {
    (**(code **)(*plVar2 + 0x38))(plVar2,param_1,param_2);
    plVar2 = (longlong *)plVar2[1];
  } while (plVar2 != (longlong *)0x0);
  goto LAB_1e5dd001f59;
}

