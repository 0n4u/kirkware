/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd07fb0
 * RVA: 0x107FB0
 * Ghidra symbol: FUN_1e5dcd07fb0
 * Signature: undefined FUN_1e5dcd07fb0(void)
 */

void FUN_1e5dcd07fb0(longlong *param_1)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  
  lVar4 = *param_1;
  if (lVar4 != 0) {
    plVar5 = *(longlong **)(lVar4 + 0x178);
    if (plVar5 != (longlong *)0x0) {
      LOCK();
      plVar1 = plVar5 + 1;
      lVar6 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar6 == 1) {
        (**(code **)*plVar5)(plVar5);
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
    plVar5 = *(longlong **)(lVar4 + 0x168);
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x20))(plVar5,plVar5 != (longlong *)(lVar4 + 0x130));
      *(undefined8 *)(lVar4 + 0x168) = 0;
    }
    FUN_1e5dcce9da0(lVar4 + 0xe0);
    FUN_1e5dcce9da0(lVar4 + 0x98);
    FUN_1e5dcce9da0(lVar4 + 0x50);
    plVar5 = *(longlong **)(lVar4 + 0x48);
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x20))(plVar5,plVar5 != (longlong *)(lVar4 + 0x10));
      *(undefined8 *)(lVar4 + 0x48) = 0;
    }
    thunk_FUN_1e5dcd2e250(lVar4,400);
  }
  return;
}

