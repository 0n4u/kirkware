/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd03af0
 * RVA: 0x103AF0
 * Ghidra symbol: FUN_1e5dcd03af0
 * Signature: undefined FUN_1e5dcd03af0(void)
 */

undefined8 * FUN_1e5dcd03af0(undefined8 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined8 local_18;
  longlong *local_10;
  
  FUN_1e5dccf3f00(&local_18);
  uVar4 = *param_2;
  uVar5 = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  plVar6 = (longlong *)param_1[1];
  local_18 = *param_1;
  *param_1 = uVar4;
  param_1[1] = uVar5;
  if (plVar6 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar6 + 1;
    lVar7 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar7 == 1) {
      local_10 = plVar6;
      (**(code **)*plVar6)(plVar6);
      LOCK();
      piVar2 = (int *)((longlong)plVar6 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
    return param_1;
  }
  return param_1;
}

