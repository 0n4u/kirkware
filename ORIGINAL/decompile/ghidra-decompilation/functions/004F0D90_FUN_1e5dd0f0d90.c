/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f0d90
 * RVA: 0x4F0D90
 * Ghidra symbol: FUN_1e5dd0f0d90
 * Signature: undefined FUN_1e5dd0f0d90(void)
 */

void FUN_1e5dd0f0d90(longlong *param_1)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  
  param_1 = (longlong *)*param_1;
  if (param_1 != (longlong *)0x0) {
    LOCK();
    plVar1 = param_1 + 1;
    lVar4 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar4 == 1) {
      (**(code **)(*param_1 + 8))(param_1);
      LOCK();
      piVar2 = (int *)((longlong)param_1 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*param_1 + 0x10))(param_1);
      }
    }
  }
  return;
}

