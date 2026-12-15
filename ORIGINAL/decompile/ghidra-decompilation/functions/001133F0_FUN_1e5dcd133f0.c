/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd133f0
 * RVA: 0x1133F0
 * Ghidra symbol: FUN_1e5dcd133f0
 * Signature: undefined FUN_1e5dcd133f0(void)
 */

void FUN_1e5dcd133f0(longlong *param_1,longlong param_2,undefined8 *param_3,undefined8 *param_4)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined1 local_a8 [24];
  undefined8 *local_90;
  longlong lStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined1 local_70 [8];
  undefined1 local_68 [24];
  undefined8 *local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  longlong *local_20;
  
  if (*(longlong *)(param_2 + 0x28) == 0) {
    local_90 = (undefined8 *)0x0;
    lStack_88 = 0;
    local_80 = 0;
  }
  else {
    local_90 = *(undefined8 **)(param_2 + 0x20);
    local_80 = *(undefined8 *)(param_2 + 0x30);
    (*(code *)local_90[1])(local_a8,param_2 + 8);
  }
  local_78 = *(undefined8 *)(param_2 + 0x38);
  puVar4 = (undefined8 *)*param_1;
  uVar5 = *param_4;
  uVar6 = *param_3;
  if (lStack_88 == 0) {
    local_50 = (undefined8 *)0x0;
    lStack_48 = 0;
    local_40 = 0;
  }
  else {
    local_50 = local_90;
    local_40 = local_80;
    (*(code *)local_90[1])(local_68,local_a8);
  }
  local_30 = *(undefined8 *)(param_2 + 0x40);
  local_28 = *(undefined8 *)(param_2 + 0x48);
  local_20 = *(longlong **)(param_2 + 0x50);
  *(undefined8 *)(param_2 + 0x48) = 0;
  *(undefined8 *)(param_2 + 0x50) = 0;
  local_38 = local_78;
  FUN_1e5dcd1be00(*puVar4,puVar4 + 1,uVar6,uVar5,local_70,puVar4 + 0xd);
  plVar8 = local_20;
  if (local_20 != (longlong *)0x0) {
    LOCK();
    plVar1 = local_20 + 1;
    lVar7 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar7 == 1) {
      (**(code **)*local_20)(local_20);
      LOCK();
      piVar2 = (int *)((longlong)plVar8 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar8 + 8))(plVar8);
      }
    }
  }
  if (lStack_48 != 0) {
    (*(code *)*local_50)(local_68);
  }
  if (lStack_88 != 0) {
    (*(code *)*local_90)(local_a8);
  }
  return;
}

