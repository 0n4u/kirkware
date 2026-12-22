/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd11be0
 * RVA: 0x111BE0
 * Ghidra symbol: FUN_1e5dcd11be0
 * Signature: undefined FUN_1e5dcd11be0(void)
 */

void FUN_1e5dcd11be0(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  int iVar6;
  bool bVar7;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_1e5dccf3f00(&local_48);
  lVar4 = *(longlong *)(param_1 + 0x3c0);
  if (lVar4 != 0) {
    iVar3 = *(int *)(lVar4 + 8);
    do {
      if (iVar3 == 0) goto LAB_1e5dcd11c49;
      LOCK();
      iVar6 = *(int *)(lVar4 + 8);
      bVar7 = iVar3 == iVar6;
      if (bVar7) {
        *(int *)(lVar4 + 8) = iVar3 + 1;
        iVar6 = iVar3;
      }
      UNLOCK();
      iVar3 = iVar6;
    } while (!bVar7);
    local_48 = *(longlong *)(param_1 + 0x3b8);
    uStack_40 = *(longlong **)(param_1 + 0x3c0);
  }
LAB_1e5dcd11c49:
  if (local_48 != 0) {
    local_38 = *param_2;
    local_30 = param_2[1];
    *param_2 = 0;
    param_2[1] = 0;
    FUN_1e5dccf3f00(&local_28);
    local_28 = (undefined4)local_48;
    uStack_24 = local_48._4_4_;
    uStack_20 = (undefined4)uStack_40;
    uStack_1c = uStack_40._4_4_;
    local_48 = 0;
    uStack_40 = (longlong *)0x0;
    FUN_1e5dccf75b0(param_1 + 0x2c8,&local_28,&local_38);
  }
  plVar5 = uStack_40;
  if (uStack_40 != (longlong *)0x0) {
    LOCK();
    plVar1 = uStack_40 + 1;
    lVar4 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar4 == 1) {
      (**(code **)*uStack_40)(uStack_40);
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
  plVar5 = (longlong *)param_2[1];
  if (plVar5 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar5 + 1;
    lVar4 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar4 == 1) {
      (**(code **)*plVar5)(plVar5);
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
  return;
}

