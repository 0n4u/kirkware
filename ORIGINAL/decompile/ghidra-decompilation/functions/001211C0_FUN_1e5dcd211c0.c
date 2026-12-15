/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd211c0
 * RVA: 0x1211C0
 * Ghidra symbol: FUN_1e5dcd211c0
 * Signature: undefined FUN_1e5dcd211c0(void)
 */

void FUN_1e5dcd211c0(longlong param_1,longlong param_2,undefined4 *param_3,undefined8 param_4)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined1 local_res8 [8];
  undefined1 *local_1a8;
  longlong local_1a0;
  longlong local_198;
  undefined1 local_190 [24];
  undefined8 *local_178;
  longlong lStack_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  longlong *plStack_150;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 local_138 [24];
  undefined8 *local_120;
  longlong local_118;
  undefined1 local_100 [24];
  undefined8 *local_e8;
  longlong local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  longlong *local_c0;
  undefined1 local_b8 [8];
  undefined1 local_b0 [120];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  
  local_148 = *param_3;
  uStack_144 = param_3[1];
  uStack_140 = param_3[2];
  uStack_13c = param_3[3];
  local_1a0 = param_2;
  local_198 = param_2;
  FUN_1e5dcd04700(local_138,param_2 + 0xe0);
  FUN_1e5dcd04700(local_100,param_2 + 0x118);
  local_c8 = *(undefined8 *)(param_2 + 0x150);
  local_c0 = *(longlong **)(param_2 + 0x158);
  *(undefined8 *)(param_2 + 0x150) = 0;
  *(undefined8 *)(param_2 + 0x158) = 0;
  FUN_1e5dccd81c0(*(undefined1 *)(param_2 + 0x38),param_2 + 0x40,*(longlong *)(param_2 + 0x58) == 0,
                  &local_148,param_4);
  FUN_1e5dcd217b0(local_b8,param_2 + 0x60);
  local_38 = local_148;
  uStack_34 = uStack_144;
  uStack_30 = uStack_140;
  uStack_2c = uStack_13c;
  local_1a8 = local_b8;
  local_28 = param_4;
  FUN_1e5dcd210d0(&local_1a8);
  if (param_1 != 0) {
    if (local_e0 == 0) {
      local_178 = (undefined8 *)0x0;
      lStack_170 = 0;
      local_168 = 0;
    }
    else {
      local_178 = local_e8;
      local_168 = local_d8;
      (*(code *)local_e8[1])(local_190,local_100);
    }
    local_160 = local_d0;
    if (local_c0 != (longlong *)0x0) {
      LOCK();
      *(int *)(local_c0 + 1) = (int)local_c0[1] + 1;
      UNLOCK();
    }
    local_158 = local_c8;
    plStack_150 = local_c0;
    FUN_1e5dcd224d0(&local_158,local_190,local_b8,local_res8);
    plVar5 = plStack_150;
    if (plStack_150 != (longlong *)0x0) {
      LOCK();
      plVar1 = plStack_150 + 1;
      lVar4 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar4 == 1) {
        (**(code **)*plStack_150)(plStack_150);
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
    if (lStack_170 != 0) {
      (*(code *)*local_178)(local_190);
    }
  }
  FUN_1e5dcd13390(local_b0);
  plVar5 = local_c0;
  if (local_c0 != (longlong *)0x0) {
    LOCK();
    plVar1 = local_c0 + 1;
    lVar4 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar4 == 1) {
      (**(code **)*local_c0)(local_c0);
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
  if (local_e0 != 0) {
    (*(code *)*local_e8)(local_100);
  }
  if (local_118 != 0) {
    (*(code *)*local_120)(local_138);
  }
  FUN_1e5dcd210d0(&local_1a8);
  return;
}

