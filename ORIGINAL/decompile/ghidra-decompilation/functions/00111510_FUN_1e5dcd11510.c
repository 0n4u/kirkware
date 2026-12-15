/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd11510
 * RVA: 0x111510
 * Ghidra symbol: FUN_1e5dcd11510
 * Signature: undefined FUN_1e5dcd11510(void)
 */

void FUN_1e5dcd11510(longlong param_1)

{
  int *piVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  
  plVar3 = *(longlong **)(param_1 + 0x1f0);
  if (plVar3 != (longlong *)0x0) {
    LOCK();
    plVar4 = plVar3 + 1;
    lVar5 = *plVar4;
    *(int *)plVar4 = (int)*plVar4 + -1;
    UNLOCK();
    if ((int)lVar5 == 1) {
      (**(code **)*plVar3)(plVar3);
      LOCK();
      piVar1 = (int *)((longlong)plVar3 + 0xc);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        (**(code **)(*plVar3 + 8))(plVar3);
      }
    }
  }
  FUN_1e5dcd0dd80(param_1 + 0x198);
  if (*(longlong *)(param_1 + 0x180) != 0) {
    (*(code *)**(undefined8 **)(param_1 + 0x178))();
  }
  FUN_1e5dccca000(param_1 + 0x120);
  FUN_1e5dcd10700(param_1 + 0x80);
  plVar3 = *(longlong **)(param_1 + 0x78);
  if (plVar3 != (longlong *)0x0) {
    plVar4 = (longlong *)plVar3[7];
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x20))(plVar4,plVar4 != plVar3);
      plVar3[7] = 0;
    }
    thunk_FUN_1e5dcd2e250(plVar3,0x40);
  }
  FUN_1e5dccf43d0(param_1 + 0x50);
  FUN_1e5dcd16870(param_1 + 0x30);
  plVar3 = *(longlong **)(param_1 + 0x20);
  if (plVar3 != (longlong *)0x0) {
    LOCK();
    piVar1 = (int *)((longlong)plVar3 + 0xc);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      (**(code **)(*plVar3 + 8))();
    }
  }
  return;
}

