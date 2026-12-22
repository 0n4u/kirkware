/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd136d0
 * RVA: 0x1136D0
 * Ghidra symbol: FUN_1e5dcd136d0
 * Signature: undefined FUN_1e5dcd136d0(void)
 */

void FUN_1e5dcd136d0(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 local_res20;
  undefined1 local_d8 [24];
  undefined8 *local_c0;
  longlong lStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  longlong *plStack_98;
  undefined8 local_90;
  undefined1 local_88 [96];
  undefined8 local_28;
  longlong *local_20;
  undefined1 local_18;
  
  local_res20 = param_4;
  if (*(longlong *)(param_1 + 0x20) == 0) {
    local_c0 = (undefined8 *)0x0;
    lStack_b8 = 0;
    local_b0 = 0;
  }
  else {
    local_c0 = *(undefined8 **)(param_1 + 0x18);
    local_b0 = *(undefined8 *)(param_1 + 0x28);
    (*(code *)local_c0[1])(local_d8,param_1);
  }
  local_a8 = *(undefined8 *)(param_1 + 0x30);
  if (*(longlong *)(param_1 + 0x40) != 0) {
    LOCK();
    piVar1 = (int *)(*(longlong *)(param_1 + 0x40) + 8);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  local_a0 = *(undefined8 *)(param_1 + 0x38);
  plStack_98 = *(longlong **)(param_1 + 0x40);
  local_90 = *param_2;
  FUN_1e5dccdfb60(local_88,param_2 + 1);
  local_28 = param_2[0xd];
  local_20 = (longlong *)param_2[0xe];
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  local_18 = *(undefined1 *)(param_2 + 0xf);
  FUN_1e5dcd19010(&local_a0,local_d8,&local_90,&local_res20);
  plVar5 = local_20;
  if (local_20 != (longlong *)0x0) {
    LOCK();
    plVar2 = local_20 + 1;
    lVar4 = *plVar2;
    *(int *)plVar2 = (int)*plVar2 + -1;
    UNLOCK();
    if ((int)lVar4 == 1) {
      (**(code **)*local_20)(local_20);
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
  FUN_1e5dccdfd10(local_88);
  plVar5 = plStack_98;
  if (plStack_98 != (longlong *)0x0) {
    LOCK();
    plVar2 = plStack_98 + 1;
    lVar4 = *plVar2;
    *(int *)plVar2 = (int)*plVar2 + -1;
    UNLOCK();
    if ((int)lVar4 == 1) {
      (**(code **)*plStack_98)(plStack_98);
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
  if (lStack_b8 != 0) {
    (*(code *)*local_c0)(local_d8);
  }
  return;
}

