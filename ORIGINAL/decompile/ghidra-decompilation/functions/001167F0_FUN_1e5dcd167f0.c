/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd167f0
 * RVA: 0x1167F0
 * Ghidra symbol: FUN_1e5dcd167f0
 * Signature: undefined FUN_1e5dcd167f0(void)
 */

undefined1 FUN_1e5dcd167f0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined1 uVar6;
  
  if (*(longlong **)(param_1 + 0x38) != (longlong *)0x0) {
    uVar6 = (**(code **)(**(longlong **)(param_1 + 0x38) + 0x10))();
    plVar4 = *(longlong **)(param_2 + 8);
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
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd09d5fc();
}

