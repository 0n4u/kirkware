/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1e860
 * RVA: 0x11E860
 * Ghidra symbol: FUN_1e5dcd1e860
 * Signature: undefined FUN_1e5dcd1e860(void)
 */

void FUN_1e5dcd1e860(longlong param_1,char param_2)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong *local_res8;
  undefined1 local_res10 [8];
  longlong local_98;
  longlong *local_90;
  LPVOID local_88;
  undefined1 *local_80;
  longlong local_78;
  longlong local_70;
  undefined4 local_68 [2];
  undefined **local_60;
  longlong local_58;
  longlong *local_50;
  undefined1 local_48 [24];
  undefined8 *local_30;
  longlong local_28;
  
  local_80 = local_res10;
  local_58 = *(longlong *)(param_1 + 8);
  local_50 = *(longlong **)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  local_78 = param_1;
  local_70 = param_1;
  FUN_1e5dcd04700(local_48,param_1 + 0x18);
  FUN_1e5dcd1ebf0(&local_80);
  if (param_2 != '\0') {
    local_res8 = &local_58;
    local_98 = local_58;
    local_88 = TlsGetValue(DAT_1e5dd76e708);
    local_90 = &local_98;
    TlsSetValue(DAT_1e5dd76e708,&local_98);
    local_68[0] = 0;
    local_60 = &PTR_PTR_1e5dd2faa68;
    lVar4 = *(longlong *)(local_58 + 0x20);
    while (lVar4 != 0) {
      plVar5 = *(longlong **)(local_58 + 0x20);
      if (plVar5 != (longlong *)0x0) {
        lVar6 = *plVar5;
        *(longlong *)(local_58 + 0x20) = lVar6;
        if (lVar6 == 0) {
          *(undefined8 *)(local_58 + 0x28) = 0;
        }
        *plVar5 = 0;
      }
      (**(code **)(lVar4 + 8))(local_58,lVar4,local_68,0);
      lVar4 = *(longlong *)(local_58 + 0x20);
    }
    TlsSetValue(DAT_1e5dd76e708,local_88);
    FUN_1e5dcd1fed0(&local_res8);
  }
  if (local_28 != 0) {
    (*(code *)*local_30)(local_48);
  }
  plVar5 = local_50;
  if (local_50 != (longlong *)0x0) {
    LOCK();
    plVar1 = local_50 + 1;
    lVar4 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar4 == 1) {
      (**(code **)*local_50)(local_50);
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
  FUN_1e5dcd1ebf0(&local_80);
  return;
}

