/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd17e10
 * RVA: 0x117E10
 * Ghidra symbol: FUN_1e5dcd17e10
 * Signature: undefined FUN_1e5dcd17e10(void)
 */

void FUN_1e5dcd17e10(longlong *param_1,longlong param_2,undefined8 param_3,undefined4 *param_4)

{
  int *piVar1;
  longlong *plVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined1 local_b8 [24];
  undefined8 *local_a0;
  longlong lStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  longlong *plStack_78;
  undefined1 local_70 [8];
  undefined1 local_68 [72];
  undefined8 local_20;
  undefined8 local_18;
  longlong *local_10;
  
  if (*(longlong *)(param_2 + 0x28) == 0) {
    local_a0 = (undefined8 *)0x0;
    lStack_98 = 0;
    local_90 = 0;
  }
  else {
    local_a0 = *(undefined8 **)(param_2 + 0x20);
    local_90 = *(undefined8 *)(param_2 + 0x30);
    (*(code *)local_a0[1])(local_b8,param_2 + 8);
  }
  local_88 = *(undefined8 *)(param_2 + 0x38);
  if (*(longlong *)(param_2 + 0x48) != 0) {
    LOCK();
    piVar1 = (int *)(*(longlong *)(param_2 + 0x48) + 8);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  local_80 = *(undefined8 *)(param_2 + 0x40);
  plStack_78 = *(longlong **)(param_2 + 0x48);
  param_1 = (longlong *)*param_1;
  uVar4 = *param_4;
  FUN_1e5dcd13130(local_68,local_b8);
  local_20 = *(undefined8 *)(param_2 + 0x50);
  local_18 = *(undefined8 *)(param_2 + 0x58);
  local_10 = *(longlong **)(param_2 + 0x60);
  *(undefined8 *)(param_2 + 0x58) = 0;
  *(undefined8 *)(param_2 + 0x60) = 0;
  FUN_1e5dcd1e680(*param_1 + 0x28,param_1 + 1,param_3,uVar4,local_70,param_1 + 0xd);
  plVar6 = local_10;
  if (local_10 != (longlong *)0x0) {
    LOCK();
    plVar2 = local_10 + 1;
    lVar5 = *plVar2;
    *(int *)plVar2 = (int)*plVar2 + -1;
    UNLOCK();
    if ((int)lVar5 == 1) {
      (**(code **)*local_10)(local_10);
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
  FUN_1e5dcd0dd80(local_68);
  plVar6 = plStack_78;
  if (plStack_78 != (longlong *)0x0) {
    LOCK();
    plVar2 = plStack_78 + 1;
    lVar5 = *plVar2;
    *(int *)plVar2 = (int)*plVar2 + -1;
    UNLOCK();
    if ((int)lVar5 == 1) {
      (**(code **)*plStack_78)(plStack_78);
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
  if (lStack_98 != 0) {
    (*(code *)*local_a0)(local_b8);
  }
  return;
}

