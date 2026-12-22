/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6aa70
 * RVA: 0x26AA70
 * Ghidra symbol: FUN_1e5dce6aa70
 * Signature: undefined FUN_1e5dce6aa70(void)
 */

void FUN_1e5dce6aa70(longlong param_1)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  
  FUN_1e5dcc20360(param_1 + 0x178);
  FUN_1e5dcd2e250(*(undefined8 *)(param_1 + 0x160));
  plVar4 = *(longlong **)(param_1 + 0x20);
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
  FUN_1e5dcc0e9c0(param_1);
  return;
}

