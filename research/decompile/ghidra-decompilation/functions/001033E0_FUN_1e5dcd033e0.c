/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd033e0
 * RVA: 0x1033E0
 * Ghidra symbol: FUN_1e5dcd033e0
 * Signature: undefined FUN_1e5dcd033e0(void)
 */

undefined8 * FUN_1e5dcd033e0(undefined8 *param_1,undefined8 *param_2)

{
  int *piVar1;
  longlong *plVar2;
  int iVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 local_18;
  longlong *local_10;
  
  FUN_1e5dccf3f00(&local_18);
  if (param_2[1] != 0) {
    LOCK();
    piVar1 = (int *)(param_2[1] + 8);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  local_18 = *param_1;
  uVar4 = param_2[1];
  plVar5 = (longlong *)param_1[1];
  *param_1 = *param_2;
  param_1[1] = uVar4;
  if (plVar5 != (longlong *)0x0) {
    LOCK();
    plVar2 = plVar5 + 1;
    lVar6 = *plVar2;
    *(int *)plVar2 = (int)*plVar2 + -1;
    UNLOCK();
    if ((int)lVar6 == 1) {
      local_10 = plVar5;
      (**(code **)*plVar5)(plVar5);
      LOCK();
      piVar1 = (int *)((longlong)plVar5 + 0xc);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar5 + 8))(plVar5);
      }
    }
    return param_1;
  }
  return param_1;
}

