/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce2180
 * RVA: 0xE2180
 * Ghidra symbol: FUN_1e5dcce2180
 * Signature: undefined FUN_1e5dcce2180(void)
 */

void FUN_1e5dcce2180(longlong param_1)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  
  FUN_1e5dcce2240();
  if (*(char *)(param_1 + 0x60) != '\0') {
    FUN_1e5dccdfd10(param_1);
    *(undefined1 *)(param_1 + 0x60) = 0;
  }
  plVar4 = *(longlong **)(param_1 + 0x90);
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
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
  return;
}

