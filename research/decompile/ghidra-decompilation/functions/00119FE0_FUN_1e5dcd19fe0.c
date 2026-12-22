/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd19fe0
 * RVA: 0x119FE0
 * Ghidra symbol: FUN_1e5dcd19fe0
 * Signature: undefined FUN_1e5dcd19fe0(void)
 */

void FUN_1e5dcd19fe0(undefined8 *param_1)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  int iVar6;
  bool bVar7;
  longlong *local_18;
  longlong *plStack_10;
  
  if (*(int *)(param_1 + 2) == 0) {
    local_18 = (longlong *)0x0;
    plStack_10 = (longlong *)0x0;
    lVar4 = param_1[1];
    if (lVar4 != 0) {
      iVar3 = *(int *)(lVar4 + 8);
      do {
        if (iVar3 == 0) goto LAB_1e5dcd1a023;
        LOCK();
        iVar6 = *(int *)(lVar4 + 8);
        bVar7 = iVar3 == iVar6;
        if (bVar7) {
          *(int *)(lVar4 + 8) = iVar3 + 1;
          iVar6 = iVar3;
        }
        UNLOCK();
        iVar3 = iVar6;
      } while (!bVar7);
      local_18 = (longlong *)*param_1;
      plStack_10 = (longlong *)param_1[1];
    }
LAB_1e5dcd1a023:
    if (local_18 != (longlong *)0x0) {
      (**(code **)(*local_18 + 8))(0,&local_18);
    }
    plVar5 = plStack_10;
    if (plStack_10 != (longlong *)0x0) {
      LOCK();
      plVar1 = plStack_10 + 1;
      lVar4 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar4 == 1) {
        (**(code **)*plStack_10)(plStack_10);
        LOCK();
        piVar2 = (int *)((longlong)plVar5 + 0xc);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 == 1) {
          (**(code **)(*plVar5 + 8))(plVar5);
        }
      }
    }
  }
  return;
}

