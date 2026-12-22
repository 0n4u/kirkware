/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b83b0
 * RVA: 0x4B83B0
 * Ghidra symbol: FUN_1e5dd0b83b0
 * Signature: undefined FUN_1e5dd0b83b0(void)
 */

int FUN_1e5dd0b83b0(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong local_28;
  longlong *local_20;
  
  plVar6 = (longlong *)0x0;
  plVar5 = (longlong *)FUN_1e5dd09bee4(0x128);
  plVar7 = plVar6;
  if (plVar5 != (longlong *)0x0) {
    *plVar5 = 0;
    plVar5[1] = 0;
    *(undefined4 *)(plVar5 + 1) = 1;
    *(undefined4 *)((longlong)plVar5 + 0xc) = 1;
    *plVar5 = (longlong)&PTR_FUN_1e5dd1f3d80;
    FUN_1e5dd0bbbf0(plVar5 + 2,param_1,param_2,1);
    plVar7 = plVar5;
  }
  plVar5 = plVar7 + 2;
  if ((plVar5 != (longlong *)0x0) && ((plVar7[3] == 0 || (*(int *)(plVar7[3] + 8) == 0)))) {
    plVar8 = plVar6;
    if (plVar7 != (longlong *)0x0) {
      LOCK();
      *(int *)(plVar7 + 1) = (int)plVar7[1] + 1;
      UNLOCK();
      LOCK();
      *(int *)((longlong)plVar7 + 0xc) = *(int *)((longlong)plVar7 + 0xc) + 1;
      UNLOCK();
      plVar6 = plVar7;
      plVar8 = plVar5;
    }
    *plVar5 = (longlong)plVar8;
    plVar8 = (longlong *)plVar7[3];
    plVar7[3] = (longlong)plVar6;
    if (plVar8 != (longlong *)0x0) {
      LOCK();
      piVar1 = (int *)((longlong)plVar8 + 0xc);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 == 1) {
        (**(code **)(*plVar8 + 8))();
      }
    }
    if (plVar7 != (longlong *)0x0) {
      LOCK();
      plVar6 = plVar7 + 1;
      lVar3 = *plVar6;
      *(int *)plVar6 = (int)*plVar6 + -1;
      UNLOCK();
      if ((int)lVar3 == 1) {
        (**(code **)*plVar7)(plVar7);
        LOCK();
        piVar1 = (int *)((longlong)plVar7 + 0xc);
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 == 1) {
          (**(code **)(*plVar7 + 8))(plVar7);
        }
      }
    }
  }
  FUN_1e5dd0bc080(plVar5,&local_28,param_3,param_4,1);
  if (local_28 == 0) {
    iVar4 = -1;
  }
  else {
    do {
      iVar4 = FUN_1e5dd0b8580(local_28,param_3,param_4);
      if (iVar4 != -1) break;
      local_28 = *(longlong *)(local_28 + 0x28);
    } while (local_28 != 0);
  }
  if (local_20 != (longlong *)0x0) {
    LOCK();
    plVar6 = local_20 + 1;
    lVar3 = *plVar6;
    *(int *)plVar6 = (int)*plVar6 + -1;
    UNLOCK();
    if ((int)lVar3 == 1) {
      (**(code **)*local_20)(local_20);
      LOCK();
      piVar1 = (int *)((longlong)local_20 + 0xc);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        (**(code **)(*local_20 + 8))(local_20);
      }
    }
  }
  if (plVar7 != (longlong *)0x0) {
    LOCK();
    plVar6 = plVar7 + 1;
    lVar3 = *plVar6;
    *(int *)plVar6 = (int)*plVar6 + -1;
    UNLOCK();
    if ((int)lVar3 == 1) {
      (**(code **)*plVar7)(plVar7);
      LOCK();
      piVar1 = (int *)((longlong)plVar7 + 0xc);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        (**(code **)(*plVar7 + 8))(plVar7);
      }
    }
  }
  return iVar4;
}

