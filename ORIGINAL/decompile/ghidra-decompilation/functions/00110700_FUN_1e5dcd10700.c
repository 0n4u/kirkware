/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd10700
 * RVA: 0x110700
 * Ghidra symbol: FUN_1e5dcd10700
 * Signature: undefined FUN_1e5dcd10700(void)
 */

void FUN_1e5dcd10700(longlong *param_1)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  
  lVar4 = *param_1;
  FUN_1e5dccd8ca0(lVar4 + 0x28,param_1 + 1);
  EnterCriticalSection((LPCRITICAL_SECTION)(lVar4 + 0x50));
  if (*(longlong **)(lVar4 + 0x78) == param_1 + 1) {
    *(longlong *)(lVar4 + 0x78) = param_1[6];
  }
  plVar5 = param_1 + 6;
  if (param_1[7] != 0) {
    *(longlong *)(param_1[7] + 0x28) = *plVar5;
  }
  if (*plVar5 != 0) {
    *(longlong *)(*plVar5 + 0x30) = param_1[7];
  }
  *plVar5 = 0;
  param_1[7] = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(lVar4 + 0x50));
  if (param_1[0x11] != 0) {
    (**(code **)param_1[0x10])();
  }
  plVar5 = (longlong *)param_1[4];
  if (plVar5 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar5 + 1;
    lVar4 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar4 == 1) {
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
  return;
}

