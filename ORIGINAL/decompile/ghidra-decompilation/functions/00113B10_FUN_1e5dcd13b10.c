/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd13b10
 * RVA: 0x113B10
 * Ghidra symbol: FUN_1e5dcd13b10
 * Signature: undefined FUN_1e5dcd13b10(void)
 */

void FUN_1e5dcd13b10(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 local_res20;
  undefined8 local_68;
  longlong *local_60;
  undefined1 local_58 [24];
  undefined8 *local_40;
  longlong lStack_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  longlong *plStack_18;
  
  local_res20 = param_4;
  if (*(longlong *)(param_1 + 0x20) == 0) {
    local_40 = (undefined8 *)0x0;
    lStack_38 = 0;
    local_30 = 0;
  }
  else {
    local_40 = *(undefined8 **)(param_1 + 0x18);
    local_30 = *(undefined8 *)(param_1 + 0x28);
    (*(code *)local_40[1])(local_58,param_1);
  }
  local_28 = *(undefined8 *)(param_1 + 0x30);
  if (*(longlong *)(param_1 + 0x40) != 0) {
    LOCK();
    piVar1 = (int *)(*(longlong *)(param_1 + 0x40) + 8);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  local_20 = *(undefined8 *)(param_1 + 0x38);
  plStack_18 = *(longlong **)(param_1 + 0x40);
  local_68 = *param_2;
  local_60 = (longlong *)param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  FUN_1e5dcd19960(&local_20,local_58,&local_68,&local_res20);
  plVar5 = local_60;
  if (local_60 != (longlong *)0x0) {
    LOCK();
    plVar2 = local_60 + 1;
    lVar4 = *plVar2;
    *(int *)plVar2 = (int)*plVar2 + -1;
    UNLOCK();
    if ((int)lVar4 == 1) {
      (**(code **)*local_60)(local_60);
      LOCK();
      piVar1 = (int *)((longlong)plVar5 + 0xc);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar5 + 8))(plVar5);
      }
    }
  }
  plVar5 = plStack_18;
  if (plStack_18 != (longlong *)0x0) {
    LOCK();
    plVar2 = plStack_18 + 1;
    lVar4 = *plVar2;
    *(int *)plVar2 = (int)*plVar2 + -1;
    UNLOCK();
    if ((int)lVar4 == 1) {
      (**(code **)*plStack_18)(plStack_18);
      LOCK();
      piVar1 = (int *)((longlong)plVar5 + 0xc);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar5 + 8))(plVar5);
      }
    }
  }
  if (lStack_38 != 0) {
    (*(code *)*local_40)(local_58);
  }
  return;
}

