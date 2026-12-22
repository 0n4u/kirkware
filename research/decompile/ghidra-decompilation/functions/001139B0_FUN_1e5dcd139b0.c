/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd139b0
 * RVA: 0x1139B0
 * Ghidra symbol: FUN_1e5dcd139b0
 * Signature: undefined FUN_1e5dcd139b0(void)
 */

void FUN_1e5dcd139b0(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 local_res20;
  undefined8 local_68;
  undefined8 local_60;
  longlong *local_58;
  undefined1 local_50 [24];
  undefined8 *local_38;
  longlong lStack_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  longlong *plStack_10;
  
  local_res20 = param_4;
  if (*(longlong *)(param_1 + 0x20) == 0) {
    local_38 = (undefined8 *)0x0;
    lStack_30 = 0;
    local_28 = 0;
  }
  else {
    local_38 = *(undefined8 **)(param_1 + 0x18);
    local_28 = *(undefined8 *)(param_1 + 0x28);
    (*(code *)local_38[1])(local_50,param_1);
  }
  local_20 = *(undefined8 *)(param_1 + 0x30);
  if (*(longlong *)(param_1 + 0x40) != 0) {
    LOCK();
    piVar1 = (int *)(*(longlong *)(param_1 + 0x40) + 8);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  local_18 = *(undefined8 *)(param_1 + 0x38);
  plStack_10 = *(longlong **)(param_1 + 0x40);
  local_68 = *param_2;
  local_60 = param_2[1];
  local_58 = (longlong *)param_2[2];
  param_2[1] = 0;
  param_2[2] = 0;
  FUN_1e5dcd19700(&local_18,local_50,&local_68,&local_res20);
  plVar5 = local_58;
  if (local_58 != (longlong *)0x0) {
    LOCK();
    plVar2 = local_58 + 1;
    lVar4 = *plVar2;
    *(int *)plVar2 = (int)*plVar2 + -1;
    UNLOCK();
    if ((int)lVar4 == 1) {
      (**(code **)*local_58)(local_58);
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
  plVar5 = plStack_10;
  if (plStack_10 != (longlong *)0x0) {
    LOCK();
    plVar2 = plStack_10 + 1;
    lVar4 = *plVar2;
    *(int *)plVar2 = (int)*plVar2 + -1;
    UNLOCK();
    if ((int)lVar4 == 1) {
      (**(code **)*plStack_10)(plStack_10);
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
  if (lStack_30 != 0) {
    (*(code *)*local_38)(local_50);
  }
  return;
}

