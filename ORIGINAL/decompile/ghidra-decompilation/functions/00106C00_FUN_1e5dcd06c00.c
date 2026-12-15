/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd06c00
 * RVA: 0x106C00
 * Ghidra symbol: FUN_1e5dcd06c00
 * Signature: undefined FUN_1e5dcd06c00(void)
 */

void FUN_1e5dcd06c00(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  int iVar6;
  bool bVar7;
  undefined1 local_res8 [8];
  undefined8 *local_res10;
  undefined8 local_118;
  longlong *plStack_110;
  longlong local_108;
  undefined8 local_100;
  longlong *local_f8;
  undefined8 local_f0;
  longlong *local_e8;
  undefined1 local_e0 [24];
  undefined8 *local_c8;
  longlong lStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  longlong *plStack_a0;
  undefined1 local_98 [24];
  undefined8 *local_80;
  longlong local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  longlong *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 local_40 [40];
  
  local_res10 = param_2;
  FUN_1e5dccf3f00(&local_118);
  plVar4 = (longlong *)param_2[1];
  if (plVar4 != (longlong *)0x0) {
    local_118 = *param_2;
    LOCK();
    *(int *)((longlong)plVar4 + 0xc) = *(int *)((longlong)plVar4 + 0xc) + 1;
    UNLOCK();
    plStack_110 = plVar4;
  }
  local_50 = 0;
  uStack_48 = 0;
  lVar5 = *(longlong *)(param_1 + 0x10);
  if (lVar5 != 0) {
    iVar3 = *(int *)(lVar5 + 8);
    while (iVar3 != 0) {
      LOCK();
      iVar6 = *(int *)(lVar5 + 8);
      bVar7 = iVar3 == iVar6;
      if (bVar7) {
        *(int *)(lVar5 + 8) = iVar3 + 1;
        iVar6 = iVar3;
      }
      UNLOCK();
      iVar3 = iVar6;
      if (bVar7) {
        local_100 = *(undefined8 *)(param_1 + 8);
        local_f8 = *(longlong **)(param_1 + 0x10);
        local_50 = 0;
        uStack_48 = 0;
        local_108 = param_1;
        FUN_1e5dccf3f00(&local_f0);
        local_f0 = local_118;
        local_e8 = plStack_110;
        local_118 = 0;
        plStack_110 = (longlong *)0x0;
        FUN_1e5dcd13130(local_98,param_1 + 0x28);
        if (local_78 == 0) {
          local_c8 = (undefined8 *)0x0;
          lStack_c0 = 0;
          local_b8 = 0;
        }
        else {
          local_c8 = local_80;
          local_b8 = local_70;
          (*(code *)local_80[1])(local_e0,local_98);
        }
        local_b0 = local_68;
        if (local_58 != (longlong *)0x0) {
          LOCK();
          *(int *)(local_58 + 1) = (int)local_58[1] + 1;
          UNLOCK();
        }
        local_a8 = local_60;
        plStack_a0 = local_58;
        FUN_1e5dcd18a40(local_40,&local_108);
        FUN_1e5dcd192a0(&local_a8,local_e0,local_40,local_res8);
        FUN_1e5dcd08a60(local_40);
        plVar4 = plStack_a0;
        if (plStack_a0 != (longlong *)0x0) {
          LOCK();
          plVar1 = plStack_a0 + 1;
          lVar5 = *plVar1;
          *(int *)plVar1 = (int)*plVar1 + -1;
          UNLOCK();
          if ((int)lVar5 == 1) {
            (**(code **)*plStack_a0)(plStack_a0);
            LOCK();
            piVar2 = (int *)((longlong)plVar4 + 0xc);
            iVar3 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (iVar3 == 1) {
              (**(code **)(*plVar4 + 8))(plVar4);
            }
          }
        }
        if (lStack_c0 != 0) {
          (*(code *)*local_c8)(local_e0);
        }
        FUN_1e5dcd0dd80(local_98);
        if (local_e8 != (longlong *)0x0) {
          LOCK();
          piVar2 = (int *)((longlong)local_e8 + 0xc);
          iVar3 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar3 == 1) {
            (**(code **)(*local_e8 + 8))();
          }
        }
        plVar4 = local_f8;
        if (local_f8 != (longlong *)0x0) {
          LOCK();
          plVar1 = local_f8 + 1;
          lVar5 = *plVar1;
          *(int *)plVar1 = (int)*plVar1 + -1;
          UNLOCK();
          if ((int)lVar5 == 1) {
            (**(code **)*local_f8)(local_f8);
            LOCK();
            piVar2 = (int *)((longlong)plVar4 + 0xc);
            iVar3 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (iVar3 == 1) {
              (**(code **)(*plVar4 + 8))(plVar4);
            }
          }
        }
        if (plStack_110 != (longlong *)0x0) {
          LOCK();
          piVar2 = (int *)((longlong)plStack_110 + 0xc);
          iVar3 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar3 == 1) {
            (**(code **)(*plStack_110 + 8))();
          }
        }
        plVar4 = (longlong *)param_2[1];
        if (plVar4 != (longlong *)0x0) {
          LOCK();
          plVar1 = plVar4 + 1;
          lVar5 = *plVar1;
          *(int *)plVar1 = (int)*plVar1 + -1;
          UNLOCK();
          if ((int)lVar5 == 1) {
            (**(code **)*plVar4)(plVar4);
            LOCK();
            piVar2 = (int *)((longlong)plVar4 + 0xc);
            iVar3 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (iVar3 == 1) {
              (**(code **)(*plVar4 + 8))(plVar4);
            }
          }
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccd60f0();
}

