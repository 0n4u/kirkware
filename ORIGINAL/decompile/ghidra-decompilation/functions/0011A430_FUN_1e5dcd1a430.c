/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1a430
 * RVA: 0x11A430
 * Ghidra symbol: FUN_1e5dcd1a430
 * Signature: undefined FUN_1e5dcd1a430(void)
 */

void FUN_1e5dcd1a430(longlong *param_1,longlong param_2,undefined8 param_3,undefined4 *param_4)

{
  int *piVar1;
  longlong *plVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined1 local_e8 [24];
  undefined8 *local_d0;
  longlong lStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  longlong *plStack_a8;
  undefined1 local_a0 [8];
  undefined1 local_98 [72];
  undefined8 local_50;
  undefined8 local_48;
  longlong *local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined1 local_28;
  
  if (*(longlong *)(param_2 + 0x28) == 0) {
    local_d0 = (undefined8 *)0x0;
    lStack_c8 = 0;
    local_c0 = 0;
  }
  else {
    local_d0 = *(undefined8 **)(param_2 + 0x20);
    local_c0 = *(undefined8 *)(param_2 + 0x30);
    (*(code *)local_d0[1])(local_e8,param_2 + 8);
  }
  local_b8 = *(undefined8 *)(param_2 + 0x38);
  if (*(longlong *)(param_2 + 0x48) != 0) {
    LOCK();
    piVar1 = (int *)(*(longlong *)(param_2 + 0x48) + 8);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  local_b0 = *(undefined8 *)(param_2 + 0x40);
  plStack_a8 = *(longlong **)(param_2 + 0x48);
  param_1 = (longlong *)*param_1;
  uVar4 = *param_4;
  FUN_1e5dcd13130(local_98,local_e8);
  local_50 = *(undefined8 *)(param_2 + 0x50);
  local_48 = *(undefined8 *)(param_2 + 0x58);
  local_40 = *(longlong **)(param_2 + 0x60);
  *(undefined8 *)(param_2 + 0x58) = 0;
  *(undefined8 *)(param_2 + 0x60) = 0;
  local_38 = *(undefined8 *)(param_2 + 0x68);
  local_30 = *(undefined8 *)(param_2 + 0x70);
  local_28 = *(undefined1 *)(param_2 + 0x78);
  FUN_1e5dcd201d0(*param_1 + 0x28,param_1 + 1,param_3,uVar4,local_a0,param_1 + 0xd);
  plVar6 = local_40;
  if (local_40 != (longlong *)0x0) {
    LOCK();
    plVar2 = local_40 + 1;
    lVar5 = *plVar2;
    *(int *)plVar2 = (int)*plVar2 + -1;
    UNLOCK();
    if ((int)lVar5 == 1) {
      (**(code **)*local_40)(local_40);
      LOCK();
      piVar1 = (int *)((longlong)plVar6 + 0xc);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
  }
  FUN_1e5dcd0dd80(local_98);
  plVar6 = plStack_a8;
  if (plStack_a8 != (longlong *)0x0) {
    LOCK();
    plVar2 = plStack_a8 + 1;
    lVar5 = *plVar2;
    *(int *)plVar2 = (int)*plVar2 + -1;
    UNLOCK();
    if ((int)lVar5 == 1) {
      (**(code **)*plStack_a8)(plStack_a8);
      LOCK();
      piVar1 = (int *)((longlong)plVar6 + 0xc);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
  }
  if (lStack_c8 != 0) {
    (*(code *)*local_d0)(local_e8);
  }
  return;
}

