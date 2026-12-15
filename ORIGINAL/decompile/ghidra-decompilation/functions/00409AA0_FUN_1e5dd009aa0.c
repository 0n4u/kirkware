/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd009aa0
 * RVA: 0x409AA0
 * Ghidra symbol: FUN_1e5dd009aa0
 * Signature: undefined FUN_1e5dd009aa0(void)
 */

void FUN_1e5dd009aa0(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  
  plVar1 = *(longlong **)(param_1 + 0x10);
  FUN_1e5dcfe91e0(param_2,param_1,"close");
  *(undefined1 *)(param_1 + 0x24) = 0;
  lVar2 = *plVar1;
  if (lVar2 != 0) {
    for (lVar3 = *(longlong *)(param_1 + 8); lVar3 != 0; lVar3 = *(longlong *)(lVar3 + 8)) {
      if (lVar3 == lVar2) {
        FUN_1e5dd002260(param_1,lVar2,param_2,0);
        break;
      }
    }
    *plVar1 = 0;
  }
  plVar1 = *(longlong **)(param_1 + 8);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,param_2);
  }
  return;
}

