/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18ec40
 * RVA: 0x58EC40
 * Ghidra symbol: FUN_1e5dd18ec40
 * Signature: undefined FUN_1e5dd18ec40(void)
 */

void FUN_1e5dd18ec40(void)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  
  plVar5 = DAT_1e5dd3e6348;
  if (DAT_1e5dd3e6348 != (longlong *)0x0) {
    LOCK();
    plVar1 = DAT_1e5dd3e6348 + 1;
    lVar4 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar4 == 1) {
      (**(code **)(*plVar5 + 8))(plVar5);
      LOCK();
      piVar2 = (int *)((longlong)plVar5 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar5 + 0x10))(plVar5);
      }
    }
  }
  return;
}

