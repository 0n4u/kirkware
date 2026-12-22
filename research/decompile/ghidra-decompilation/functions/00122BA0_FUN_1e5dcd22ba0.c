/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd22ba0
 * RVA: 0x122BA0
 * Ghidra symbol: FUN_1e5dcd22ba0
 * Signature: undefined FUN_1e5dcd22ba0(void)
 */

void FUN_1e5dcd22ba0(longlong param_1,longlong param_2,int *param_3,undefined8 param_4)

{
  longlong *plVar1;
  int *piVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
  int iVar6;
  undefined1 local_res8 [8];
  int local_1f8;
  int iStack_1f4;
  int iStack_1f0;
  int iStack_1ec;
  undefined1 *local_1e8;
  longlong local_1e0;
  longlong local_1d8;
  undefined1 local_1d0 [24];
  undefined8 *local_1b8;
  longlong lStack_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  longlong *plStack_190;
  undefined1 local_188 [24];
  undefined8 *local_170;
  longlong local_168;
  undefined1 local_150 [24];
  undefined8 *local_138;
  longlong local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  longlong *local_110;
  undefined1 local_108 [16];
  undefined1 local_f8 [72];
  undefined1 local_b0 [96];
  int local_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined8 local_40;
  
  local_1f8 = *param_3;
  iVar6 = param_3[1];
  iStack_1f0 = param_3[2];
  iStack_1ec = param_3[3];
  local_1e0 = param_2;
  local_1d8 = param_2;
  FUN_1e5dcd04700(local_188,param_2 + 0x208);
  FUN_1e5dcd04700(local_150,param_2 + 0x240);
  local_118 = *(undefined8 *)(param_2 + 0x278);
  local_110 = *(longlong **)(param_2 + 0x280);
  *(undefined8 *)(param_2 + 0x278) = 0;
  *(undefined8 *)(param_2 + 0x280) = 0;
  if (local_1f8 == 0x40) {
    if ((*(longlong *)(param_2 + 0x40) == 0) || (*(int *)(*(longlong *)(param_2 + 0x40) + 8) == 0))
    {
      uVar5 = FUN_1e5dccd6340();
      local_1f8 = 0x3e3;
    }
    else {
      uVar5 = FUN_1e5dccd6340();
      local_1f8 = 0x2746;
    }
  }
  else {
    if (local_1f8 != 0x4d2) goto LAB_1e5dcd22c6c;
    uVar5 = FUN_1e5dccd6340();
    local_1f8 = 0x274d;
  }
  iStack_1f0 = (int)uVar5;
  iStack_1ec = (int)((ulonglong)uVar5 >> 0x20);
  iVar6 = iStack_1f4;
LAB_1e5dcd22c6c:
  FUN_1e5dcd23400(local_108,param_2 + 0x150);
  local_1e8 = local_108;
  local_50 = local_1f8;
  iStack_4c = iVar6;
  iStack_48 = iStack_1f0;
  iStack_44 = iStack_1ec;
  local_40 = param_4;
  FUN_1e5dcd22aa0(&local_1e8);
  if (param_1 != 0) {
    if (local_130 == 0) {
      local_1b8 = (undefined8 *)0x0;
      lStack_1b0 = 0;
      local_1a8 = 0;
    }
    else {
      local_1b8 = local_138;
      local_1a8 = local_128;
      (*(code *)local_138[1])(local_1d0,local_150);
    }
    local_1a0 = local_120;
    if (local_110 != (longlong *)0x0) {
      LOCK();
      *(int *)(local_110 + 1) = (int)local_110[1] + 1;
      UNLOCK();
    }
    local_198 = local_118;
    plStack_190 = local_110;
    FUN_1e5dcd235d0(&local_198,local_1d0,local_108,local_res8);
    plVar4 = plStack_190;
    if (plStack_190 != (longlong *)0x0) {
      LOCK();
      plVar1 = plStack_190 + 1;
      lVar3 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar3 == 1) {
        (**(code **)*plStack_190)(plStack_190);
        LOCK();
        piVar2 = (int *)((longlong)plVar4 + 0xc);
        iVar6 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar6 == 1) {
          (**(code **)(*plVar4 + 8))(plVar4);
        }
      }
    }
    if (lStack_1b0 != 0) {
      (*(code *)*local_1b8)(local_1d0);
    }
  }
  FUN_1e5dcd13390(local_b0);
  FUN_1e5dcc20360(local_f8);
  plVar4 = local_110;
  if (local_110 != (longlong *)0x0) {
    LOCK();
    plVar1 = local_110 + 1;
    lVar3 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar3 == 1) {
      (**(code **)*local_110)(local_110);
      LOCK();
      piVar2 = (int *)((longlong)plVar4 + 0xc);
      iVar6 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar6 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
  }
  if (local_130 != 0) {
    (*(code *)*local_138)(local_150);
  }
  if (local_168 != 0) {
    (*(code *)*local_170)(local_188);
  }
  FUN_1e5dcd22aa0(&local_1e8);
  return;
}

