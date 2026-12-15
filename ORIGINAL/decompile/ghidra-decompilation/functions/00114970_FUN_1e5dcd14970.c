/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd14970
 * RVA: 0x114970
 * Ghidra symbol: FUN_1e5dcd14970
 * Signature: undefined FUN_1e5dcd14970(void)
 */

void FUN_1e5dcd14970(longlong param_1,undefined8 param_2,undefined4 *param_3)

{
  int *piVar1;
  longlong *plVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 *local_128;
  undefined1 *local_120;
  undefined4 *local_118;
  undefined8 *local_110;
  longlong lStack_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined1 local_f0 [160];
  undefined8 local_50;
  longlong *plStack_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 local_30;
  undefined4 local_28;
  undefined1 local_24 [12];
  
  uVar4 = *(undefined8 *)(param_1 + 0x1e8);
  FUN_1e5dcd0e210(local_f0);
  if (*(longlong *)(param_1 + 0x1e0) != 0) {
    LOCK();
    piVar1 = (int *)(*(longlong *)(param_1 + 0x1e0) + 8);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  local_50 = *(undefined8 *)(param_1 + 0x1d8);
  plStack_48 = *(longlong **)(param_1 + 0x1e0);
  local_40 = *param_3;
  uStack_3c = param_3[1];
  uStack_38 = param_3[2];
  uStack_34 = param_3[3];
  local_30 = *(undefined8 *)(param_3 + 4);
  local_28 = param_3[6];
  local_24._4_8_ = uVar4;
  if (*(char *)(param_1 + 0x1d0) == '\0') {
    local_128 = &local_50;
    local_120 = local_f0;
    local_118 = &local_40;
    local_110 = (undefined8 *)local_24;
    FUN_1e5dcd16280(local_40,local_30,&local_128);
  }
  else {
    if (*(longlong *)(param_1 + 0x170) == 0) {
      local_110 = (undefined8 *)0x0;
      lStack_108 = 0;
      local_100 = 0;
    }
    else {
      local_110 = *(undefined8 **)(param_1 + 0x168);
      local_100 = *(undefined8 *)(param_1 + 0x178);
      (*(code *)local_110[1])(&local_128,param_1 + 0x150);
    }
    local_f8 = *(undefined8 *)(param_1 + 0x180);
    FUN_1e5dcd1a9e0(&local_128,local_f0);
    if (lStack_108 != 0) {
      (*(code *)*local_110)(&local_128);
    }
  }
  plVar6 = plStack_48;
  if (plStack_48 != (longlong *)0x0) {
    LOCK();
    plVar2 = plStack_48 + 1;
    lVar5 = *plVar2;
    *(int *)plVar2 = (int)*plVar2 + -1;
    UNLOCK();
    if ((int)lVar5 == 1) {
      (**(code **)*plStack_48)(plStack_48);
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
  FUN_1e5dcd10700(local_f0);
  FUN_1e5dcd10700(param_2);
  return;
}

