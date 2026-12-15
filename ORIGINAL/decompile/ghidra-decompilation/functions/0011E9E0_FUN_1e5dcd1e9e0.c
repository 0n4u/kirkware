/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1e9e0
 * RVA: 0x11E9E0
 * Ghidra symbol: FUN_1e5dcd1e9e0
 * Signature: undefined FUN_1e5dcd1e9e0(void)
 */

void FUN_1e5dcd1e9e0(longlong param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  int iVar8;
  bool bVar9;
  undefined1 local_res10 [8];
  longlong *local_68;
  longlong *plStack_60;
  undefined1 *local_58;
  longlong local_50;
  longlong local_48;
  longlong *local_40;
  longlong *local_38;
  int local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  local_58 = local_res10;
  plVar3 = *(longlong **)(param_1 + 8);
  plVar4 = *(longlong **)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  iVar2 = *(int *)(param_1 + 0x18);
  uStack_2c = *(undefined4 *)(param_1 + 0x1c);
  uStack_28 = *(undefined4 *)(param_1 + 0x20);
  uStack_24 = *(undefined4 *)(param_1 + 0x24);
  local_50 = param_1;
  local_48 = param_1;
  local_40 = plVar3;
  local_38 = plVar4;
  local_30 = iVar2;
  FUN_1e5dcd1eb30(&local_58);
  if ((param_2 != '\0') && (iVar2 == 0)) {
    local_68 = (longlong *)0x0;
    plStack_60 = (longlong *)0x0;
    plVar6 = local_68;
    plVar7 = plStack_60;
    if (plVar4 != (longlong *)0x0) {
      iVar2 = (int)plVar4[1];
      do {
        plVar6 = local_68;
        plVar7 = plStack_60;
        if (iVar2 == 0) break;
        LOCK();
        iVar8 = (int)plVar4[1];
        bVar9 = iVar2 == iVar8;
        if (bVar9) {
          *(int *)(plVar4 + 1) = iVar2 + 1;
          iVar8 = iVar2;
        }
        UNLOCK();
        plVar6 = plVar3;
        plVar7 = plVar4;
        iVar2 = iVar8;
      } while (!bVar9);
    }
    plStack_60 = plVar7;
    local_68 = plVar6;
    if (local_68 != (longlong *)0x0) {
      (**(code **)(*local_68 + 8))(local_68,&local_68);
    }
    plVar3 = plStack_60;
    if (plStack_60 != (longlong *)0x0) {
      LOCK();
      plVar6 = plStack_60 + 1;
      lVar5 = *plVar6;
      *(int *)plVar6 = (int)*plVar6 + -1;
      UNLOCK();
      if ((int)lVar5 == 1) {
        (**(code **)*plStack_60)(plStack_60);
        LOCK();
        piVar1 = (int *)((longlong)plVar3 + 0xc);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 1) {
          (**(code **)(*plVar3 + 8))(plVar3);
        }
      }
    }
  }
  if (plVar4 != (longlong *)0x0) {
    LOCK();
    piVar1 = (int *)((longlong)plVar4 + 0xc);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  FUN_1e5dcd1eb30(&local_58);
  return;
}

