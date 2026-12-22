/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0d000
 * RVA: 0x10D000
 * Ghidra symbol: FUN_1e5dcd0d000
 * Signature: undefined FUN_1e5dcd0d000(void)
 */

void FUN_1e5dcd0d000(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong *plVar6;
  int iVar7;
  bool bVar8;
  undefined1 local_f8 [24];
  undefined8 *local_e0;
  longlong lStack_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined1 local_b8 [24];
  undefined8 *local_a0;
  longlong lStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  longlong *plStack_70;
  undefined1 local_68 [8];
  undefined1 local_60 [24];
  undefined8 *local_48;
  longlong lStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  longlong *local_18;
  
  lVar4 = *(longlong *)(param_1 + 0x10);
  if (lVar4 != 0) {
    iVar3 = *(int *)(lVar4 + 8);
    while (iVar3 != 0) {
      LOCK();
      iVar7 = *(int *)(lVar4 + 8);
      bVar8 = iVar3 == iVar7;
      if (bVar8) {
        *(int *)(lVar4 + 8) = iVar3 + 1;
        iVar7 = iVar3;
      }
      UNLOCK();
      iVar3 = iVar7;
      if (bVar8) {
        uVar5 = *(undefined8 *)(param_1 + 8);
        plVar6 = *(longlong **)(param_1 + 0x10);
        if (*(longlong *)(param_1 + 0x170) == 0) {
          local_a0 = (undefined8 *)0x0;
          lStack_98 = 0;
          local_90 = 0;
        }
        else {
          local_a0 = *(undefined8 **)(param_1 + 0x168);
          local_90 = *(undefined8 *)(param_1 + 0x178);
          (*(code *)local_a0[1])(local_b8,param_1 + 0x150);
        }
        local_88 = *(undefined8 *)(param_1 + 0x180);
        local_80 = param_2;
        local_78 = uVar5;
        plStack_70 = plVar6;
        if (lStack_98 == 0) {
          local_e0 = (undefined8 *)0x0;
          lStack_d8 = 0;
          local_d0 = 0;
        }
        else {
          local_e0 = local_a0;
          local_d0 = local_90;
          (*(code *)local_a0[1])(local_f8,local_b8);
        }
        local_c8 = local_88;
        if (lStack_d8 == 0) {
          local_48 = (undefined8 *)0x0;
          lStack_40 = 0;
          local_38 = 0;
        }
        else {
          local_48 = local_e0;
          local_38 = local_d0;
          (*(code *)local_e0[1])(local_60,local_f8);
        }
        local_28 = local_80;
        local_20 = local_78;
        local_18 = plStack_70;
        local_78 = 0;
        plStack_70 = (longlong *)0x0;
        local_30 = local_c8;
        FUN_1e5dcd1abf0(0,local_68);
        plVar6 = local_18;
        if (local_18 != (longlong *)0x0) {
          LOCK();
          plVar1 = local_18 + 1;
          lVar4 = *plVar1;
          *(int *)plVar1 = (int)*plVar1 + -1;
          UNLOCK();
          if ((int)lVar4 == 1) {
            (**(code **)*local_18)(local_18);
            LOCK();
            piVar2 = (int *)((longlong)plVar6 + 0xc);
            iVar3 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (iVar3 == 1) {
              (**(code **)(*plVar6 + 8))(plVar6);
            }
          }
        }
        if (lStack_40 != 0) {
          (*(code *)*local_48)(local_60);
        }
        if (lStack_d8 != 0) {
          (*(code *)*local_e0)(local_f8);
        }
        plVar6 = plStack_70;
        if (plStack_70 != (longlong *)0x0) {
          LOCK();
          plVar1 = plStack_70 + 1;
          lVar4 = *plVar1;
          *(int *)plVar1 = (int)*plVar1 + -1;
          UNLOCK();
          if ((int)lVar4 == 1) {
            (**(code **)*plStack_70)(plStack_70);
            LOCK();
            piVar2 = (int *)((longlong)plVar6 + 0xc);
            iVar3 = *piVar2;
            *piVar2 = *piVar2 + -1;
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
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccd60f0();
}

