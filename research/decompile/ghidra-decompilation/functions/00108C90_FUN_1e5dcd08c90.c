/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd08c90
 * RVA: 0x108C90
 * Ghidra symbol: FUN_1e5dcd08c90
 * Signature: undefined FUN_1e5dcd08c90(void)
 */

undefined8 * FUN_1e5dcd08c90(undefined8 *param_1,ulonglong param_2)

{
  int *piVar1;
  longlong *plVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  
  *param_1 = &PTR_FUN_1e5dd2671e0;
  param_1[4] = &PTR_LAB_1e5dd266d10;
  plVar4 = (longlong *)param_1[0x91];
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
  FUN_1e5dcd08620(param_1 + 0x80);
  FUN_1e5dcd03530(param_1 + 0x78);
  FUN_1e5dcd08bb0(param_1 + 99);
  FUN_1e5dcc10990(param_1 + 0x5d);
  FUN_1e5dcce2e70(param_1 + 0x34);
  plVar4 = (longlong *)param_1[0x23];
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
  FUN_1e5dcd10700(param_1 + 0xe);
  FUN_1e5dcd0dd80(param_1 + 5);
  plVar4 = (longlong *)param_1[2];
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
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x4a8);
  }
  return param_1;
}

