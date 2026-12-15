/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd07550
 * RVA: 0x107550
 * Ghidra symbol: FUN_1e5dcd07550
 * Signature: undefined FUN_1e5dcd07550(void)
 */

void FUN_1e5dcd07550(longlong param_1,undefined4 param_2,undefined2 param_3,undefined8 param_4)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong *plVar6;
  int iVar7;
  bool bVar8;
  undefined1 local_res8 [8];
  undefined1 local_1b8 [24];
  undefined8 *local_1a0;
  longlong lStack_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  longlong *plStack_178;
  undefined1 local_170 [24];
  undefined8 *local_158;
  longlong local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  longlong *local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  longlong local_118;
  undefined4 local_110;
  undefined2 local_10c;
  undefined1 local_108 [96];
  undefined8 local_a8;
  longlong *local_a0;
  undefined1 local_98 [128];
  
  local_128 = 0;
  uStack_120 = 0;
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
        local_118 = param_1;
        local_110 = param_2;
        local_10c = param_3;
        FUN_1e5dccdfb60(local_108,param_4);
        local_128 = 0;
        uStack_120 = 0;
        local_a8 = uVar5;
        local_a0 = plVar6;
        FUN_1e5dcd13130(local_170,param_1 + 0x28);
        if (local_150 == 0) {
          local_1a0 = (undefined8 *)0x0;
          lStack_198 = 0;
          local_190 = 0;
        }
        else {
          local_1a0 = local_158;
          local_190 = local_148;
          (*(code *)local_158[1])(local_1b8,local_170);
        }
        local_188 = local_140;
        if (local_130 != (longlong *)0x0) {
          LOCK();
          *(int *)(local_130 + 1) = (int)local_130[1] + 1;
          UNLOCK();
        }
        local_180 = local_138;
        plStack_178 = local_130;
        FUN_1e5dcd18ac0(local_98,&local_118);
        FUN_1e5dcd19bb0(&local_180,local_1b8,local_98,local_res8);
        FUN_1e5dcd08c30(local_98);
        plVar6 = plStack_178;
        if (plStack_178 != (longlong *)0x0) {
          LOCK();
          plVar1 = plStack_178 + 1;
          lVar4 = *plVar1;
          *(int *)plVar1 = (int)*plVar1 + -1;
          UNLOCK();
          if ((int)lVar4 == 1) {
            (**(code **)*plStack_178)(plStack_178);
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
        if (lStack_198 != 0) {
          (*(code *)*local_1a0)(local_1b8);
        }
        FUN_1e5dcd0dd80(local_170);
        plVar6 = local_a0;
        if (local_a0 != (longlong *)0x0) {
          LOCK();
          plVar1 = local_a0 + 1;
          lVar4 = *plVar1;
          *(int *)plVar1 = (int)*plVar1 + -1;
          UNLOCK();
          if ((int)lVar4 == 1) {
            (**(code **)*local_a0)(local_a0);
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
        FUN_1e5dccdfd10(local_108);
        FUN_1e5dccdfd10(param_4);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccd60f0();
}

