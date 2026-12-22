/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc660c0
 * RVA: 0x660C0
 * Ghidra symbol: FUN_1e5dcc660c0
 * Signature: undefined FUN_1e5dcc660c0(void)
 */

undefined8 FUN_1e5dcc660c0(longlong param_1,undefined4 param_2)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  
  (**(code **)(**(longlong **)(param_1 + 0x80) + 0x58))
            (*(longlong **)(param_1 + 0x80),*(undefined8 *)(param_1 + 0x78));
  (**(code **)(**(longlong **)(param_1 + 0x80) + 0x60))
            (*(longlong **)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x88));
  (**(code **)(**(longlong **)(param_1 + 0x80) + 0x10))(*(longlong **)(param_1 + 0x80),param_2);
  plVar1 = *(longlong **)(param_1 + 0x68);
  lVar2 = *(longlong *)(param_1 + 0x78);
  lVar4 = (**(code **)(**(longlong **)(param_1 + 0x80) + 0x38))();
  lVar4 = (**(code **)(*plVar1 + 0x48))(plVar1,lVar2,lVar4 - lVar2);
  lVar2 = *(longlong *)(param_1 + 0x78);
  lVar5 = (**(code **)(**(longlong **)(param_1 + 0x80) + 0x38))();
  if (lVar4 == lVar5 - lVar2) {
    do {
      cVar3 = (**(code **)(**(longlong **)(param_1 + 0x80) + 0x20))();
      if ((cVar3 != '\0') || (lVar4 == 0)) {
        return 0;
      }
      (**(code **)(**(longlong **)(param_1 + 0x80) + 0x58))
                (*(longlong **)(param_1 + 0x80),*(undefined8 *)(param_1 + 0x78));
      (**(code **)(**(longlong **)(param_1 + 0x80) + 0x60))
                (*(longlong **)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x88));
      (**(code **)(**(longlong **)(param_1 + 0x80) + 0x10))(*(longlong **)(param_1 + 0x80),param_2);
      plVar1 = *(longlong **)(param_1 + 0x68);
      lVar2 = *(longlong *)(param_1 + 0x78);
      lVar4 = (**(code **)(**(longlong **)(param_1 + 0x80) + 0x38))();
      lVar4 = (**(code **)(*plVar1 + 0x48))(plVar1,lVar2,lVar4 - lVar2);
      lVar2 = *(longlong *)(param_1 + 0x78);
      lVar5 = (**(code **)(**(longlong **)(param_1 + 0x80) + 0x38))();
    } while (lVar4 == lVar5 - lVar2);
  }
  return 0xffffffff;
}

