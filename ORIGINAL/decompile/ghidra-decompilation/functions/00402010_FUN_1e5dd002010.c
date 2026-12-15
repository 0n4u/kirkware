/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd002010
 * RVA: 0x402010
 * Ghidra symbol: FUN_1e5dd002010
 * Signature: undefined FUN_1e5dd002010(void)
 */

void FUN_1e5dd002010(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong *plVar1;
  
  if (param_1 != (longlong *)0x0) {
    do {
      plVar1 = param_1;
      if ((*(char *)((longlong)plVar1 + 0x24) != '\0') ||
         (param_1 = (longlong *)plVar1[1], param_1 == (longlong *)0x0)) break;
    } while (*(char *)((longlong)param_1 + 0x24) == '\0');
    while (*(char *)((longlong)plVar1 + 0x25) != '\0') {
      plVar1 = (longlong *)plVar1[1];
      if (plVar1 == (longlong *)0x0) {
        return;
      }
    }
    do {
      (**(code **)(*plVar1 + 0x38))(plVar1,param_2,param_3);
      plVar1 = (longlong *)plVar1[1];
    } while (plVar1 != (longlong *)0x0);
  }
  return;
}

