/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1fca0
 * RVA: 0x11FCA0
 * Ghidra symbol: FUN_1e5dcd1fca0
 * Signature: undefined FUN_1e5dcd1fca0(void)
 */

void FUN_1e5dcd1fca0(longlong param_1,longlong param_2,undefined4 *param_3,undefined8 param_4)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined1 local_res8 [8];
  undefined1 *local_198;
  longlong local_190;
  longlong local_188;
  undefined1 local_180 [24];
  undefined8 *local_168;
  longlong lStack_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  longlong *plStack_140;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 local_128 [24];
  undefined8 *local_110;
  longlong local_108;
  undefined1 local_f0 [24];
  undefined8 *local_d8;
  longlong local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  longlong *local_b0;
  undefined1 local_a8 [8];
  undefined1 local_a0 [96];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 local_30;
  
  local_138 = *param_3;
  uStack_134 = param_3[1];
  uStack_130 = param_3[2];
  uStack_12c = param_3[3];
  local_190 = param_2;
  local_188 = param_2;
  FUN_1e5dcd04700(local_128,param_2 + 200);
  FUN_1e5dcd04700(local_f0,param_2 + 0x100);
  local_b8 = *(undefined8 *)(param_2 + 0x138);
  local_b0 = *(longlong **)(param_2 + 0x140);
  *(undefined8 *)(param_2 + 0x138) = 0;
  *(undefined8 *)(param_2 + 0x140) = 0;
  FUN_1e5dccd81c0(*(undefined1 *)(param_2 + 0x38),param_2 + 0x40,*(longlong *)(param_2 + 0x58) == 0,
                  &local_138,param_4);
  FUN_1e5dcd20070(local_a8,param_2 + 0x60);
  local_40 = local_138;
  uStack_3c = uStack_134;
  uStack_38 = uStack_130;
  uStack_34 = uStack_12c;
  local_198 = local_a8;
  local_30 = param_4;
  FUN_1e5dcd1fbb0(&local_198);
  if (param_1 != 0) {
    if (local_d0 == 0) {
      local_168 = (undefined8 *)0x0;
      lStack_160 = 0;
      local_158 = 0;
    }
    else {
      local_168 = local_d8;
      local_158 = local_c8;
      (*(code *)local_d8[1])(local_180,local_f0);
    }
    local_150 = local_c0;
    if (local_b0 != (longlong *)0x0) {
      LOCK();
      *(int *)(local_b0 + 1) = (int)local_b0[1] + 1;
      UNLOCK();
    }
    local_148 = local_b8;
    plStack_140 = local_b0;
    FUN_1e5dcd21a00(&local_148,local_180,local_a8,local_res8);
    plVar5 = plStack_140;
    if (plStack_140 != (longlong *)0x0) {
      LOCK();
      plVar1 = plStack_140 + 1;
      lVar4 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar4 == 1) {
        (**(code **)*plStack_140)(plStack_140);
        LOCK();
        piVar2 = (int *)((longlong)plVar5 + 0xc);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 == 1) {
          (**(code **)(*plVar5 + 8))(plVar5);
        }
      }
    }
    if (lStack_160 != 0) {
      (*(code *)*local_168)(local_180);
    }
  }
  FUN_1e5dcd13390(local_a0);
  plVar5 = local_b0;
  if (local_b0 != (longlong *)0x0) {
    LOCK();
    plVar1 = local_b0 + 1;
    lVar4 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar4 == 1) {
      (**(code **)*local_b0)(local_b0);
      LOCK();
      piVar2 = (int *)((longlong)plVar5 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar5 + 8))(plVar5);
      }
    }
  }
  if (local_d0 != 0) {
    (*(code *)*local_d8)(local_f0);
  }
  if (local_108 != 0) {
    (*(code *)*local_110)(local_128);
  }
  FUN_1e5dcd1fbb0(&local_198);
  return;
}

