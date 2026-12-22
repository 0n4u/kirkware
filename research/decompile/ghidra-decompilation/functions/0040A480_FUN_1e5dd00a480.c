/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00a480
 * RVA: 0x40A480
 * Ghidra symbol: FUN_1e5dd00a480
 * Signature: undefined FUN_1e5dd00a480(void)
 */

void FUN_1e5dd00a480(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong *plVar2;
  
  FUN_1e5dcfe91e0(param_2,param_1,"close");
  if (param_1 != 0) {
    lVar1 = *(longlong *)(param_1 + 0x10);
    *(undefined1 *)(param_1 + 0x24) = 0;
    if ((lVar1 != 0) && (*(int *)(lVar1 + 0xa8) != 0)) {
      FUN_1e5dcfe91e0(param_2,param_1,"new tunnel state \'init\'");
      FUN_1e5dd00b250(param_1,param_2,lVar1);
    }
    plVar2 = *(longlong **)(param_1 + 8);
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x20))(plVar2,param_2);
    }
  }
  return;
}

