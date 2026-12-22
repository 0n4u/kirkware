/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd072e0
 * RVA: 0x1072E0
 * Ghidra symbol: FUN_1e5dcd072e0
 * Signature: undefined FUN_1e5dcd072e0(void)
 */

void FUN_1e5dcd072e0(undefined8 *param_1)

{
  int *piVar1;
  longlong *plVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  
  *param_1 = &PTR_FUN_1e5dd266fa8;
  param_1[4] = &PTR_LAB_1e5dd2673c0;
  plVar4 = (longlong *)param_1[0x78];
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
  FUN_1e5dcd0da30(param_1 + 0x72);
  FUN_1e5dcd08bb0(param_1 + 0x5f);
  FUN_1e5dcce7c10(param_1 + 0x59);
  FUN_1e5dcc10ce0(param_1 + 0x51);
  FUN_1e5dcc10ce0(param_1 + 0x47);
  FUN_1e5dcc10990(param_1 + 0x42);
  FUN_1e5dcc10ce0(param_1 + 0x3a);
  FUN_1e5dcd08620(param_1 + 0x29);
  plVar4 = (longlong *)param_1[0x28];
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
  FUN_1e5dcd10700(param_1 + 0x10);
  plVar4 = (longlong *)param_1[0xf];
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
  return;
}

