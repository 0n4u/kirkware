/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd185e0
 * RVA: 0x1185E0
 * Ghidra symbol: FUN_1e5dcd185e0
 * Signature: undefined FUN_1e5dcd185e0(void)
 */

void FUN_1e5dcd185e0(longlong param_1)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  
  plVar4 = *(longlong **)(param_1 + 0xd0);
  if (plVar4 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar4 + 1;
    lVar5 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar5 == 1) {
      (**(code **)*plVar4)(plVar4);
      LOCK();
      piVar2 = (int *)((longlong)plVar4 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
  }
  lVar5 = *(longlong *)(param_1 + 0xc0);
  if (lVar5 != 0) {
    *(undefined ***)(lVar5 + 0x18) = &PTR_FUN_1e5dd267480;
    FUN_1e5dcd08740(lVar5 + 0x20);
    FUN_1e5dcd03c50(lVar5);
    thunk_FUN_1e5dcd2e250(lVar5,0x38);
  }
  FUN_1e5dcc10ce0(param_1 + 0xa0);
  FUN_1e5dcc10ce0(param_1 + 0x70);
  *(undefined ***)(param_1 + 0x28) = &PTR_FUN_1e5dd267480;
  FUN_1e5dcd08740(param_1 + 0x30);
  plVar4 = *(longlong **)(param_1 + 0x18);
  if (plVar4 != (longlong *)0x0) {
    LOCK();
    piVar2 = (int *)((longlong)plVar4 + 0xc);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 == 1) {
      (**(code **)(*plVar4 + 8))();
    }
  }
  return;
}

