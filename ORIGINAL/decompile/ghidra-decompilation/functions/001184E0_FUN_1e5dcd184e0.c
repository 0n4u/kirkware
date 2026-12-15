/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd184e0
 * RVA: 0x1184E0
 * Ghidra symbol: FUN_1e5dcd184e0
 * Signature: undefined FUN_1e5dcd184e0(void)
 */

void FUN_1e5dcd184e0(longlong param_1)

{
  int *piVar1;
  longlong *plVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  
  *(undefined ***)(param_1 + 0x10) = &PTR_FUN_1e5dd2671e0;
  *(undefined ***)(param_1 + 0x30) = &PTR_LAB_1e5dd266d10;
  plVar4 = *(longlong **)(param_1 + 0x498);
  if (plVar4 != (longlong *)0x0) {
    LOCK();
    piVar1 = (int *)((longlong)plVar4 + 0xc);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 1) {
      (**(code **)(*plVar4 + 8))();
    }
  }
  FUN_1e5dcd08620(param_1 + 0x410);
  FUN_1e5dcd03530(param_1 + 0x3d0);
  FUN_1e5dcd08bb0(param_1 + 0x328);
  FUN_1e5dcc10990(param_1 + 0x2f8);
  FUN_1e5dcce2e70(param_1 + 0x1b0);
  plVar4 = *(longlong **)(param_1 + 0x128);
  if (plVar4 != (longlong *)0x0) {
    LOCK();
    plVar2 = plVar4 + 1;
    lVar5 = *plVar2;
    *(int *)plVar2 = (int)*plVar2 + -1;
    UNLOCK();
    if ((int)lVar5 == 1) {
      (**(code **)*plVar4)(plVar4);
      LOCK();
      piVar1 = (int *)((longlong)plVar4 + 0xc);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
  }
  FUN_1e5dcd10700(param_1 + 0x80);
  FUN_1e5dcd0dd80(param_1 + 0x38);
  plVar4 = *(longlong **)(param_1 + 0x20);
  if (plVar4 != (longlong *)0x0) {
    LOCK();
    piVar1 = (int *)((longlong)plVar4 + 0xc);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 1) {
      (**(code **)(*plVar4 + 8))();
    }
  }
  return;
}

