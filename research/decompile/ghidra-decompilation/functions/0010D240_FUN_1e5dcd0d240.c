/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0d240
 * RVA: 0x10D240
 * Ghidra symbol: FUN_1e5dcd0d240
 * Signature: undefined FUN_1e5dcd0d240(void)
 */

void FUN_1e5dcd0d240(longlong param_1,ulonglong param_2)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong *plVar6;
  int iVar7;
  ulonglong uVar8;
  bool bVar9;
  undefined8 local_res8;
  longlong local_res18;
  longlong local_res20;
  undefined1 local_88 [8];
  undefined1 local_80 [24];
  undefined8 *local_68;
  longlong lStack_60;
  undefined8 local_58;
  undefined8 local_50;
  ulonglong local_48;
  undefined8 local_40;
  longlong *local_38;
  
  lVar4 = *(longlong *)(param_1 + 0x10);
  if (lVar4 != 0) {
    iVar3 = *(int *)(lVar4 + 8);
    while (iVar3 != 0) {
      LOCK();
      iVar7 = *(int *)(lVar4 + 8);
      bVar9 = iVar3 == iVar7;
      if (bVar9) {
        *(int *)(lVar4 + 8) = iVar3 + 1;
        iVar7 = iVar3;
      }
      UNLOCK();
      iVar3 = iVar7;
      if (bVar9) {
        uVar5 = *(undefined8 *)(param_1 + 8);
        plVar6 = *(longlong **)(param_1 + 0x10);
        if (*(longlong *)(param_1 + 0x170) == 0) {
          local_68 = (undefined8 *)0x0;
          lStack_60 = 0;
          local_58 = 0;
        }
        else {
          local_68 = *(undefined8 **)(param_1 + 0x168);
          local_58 = *(undefined8 *)(param_1 + 0x178);
          (*(code *)local_68[1])(local_80,param_1 + 0x150);
        }
        local_50 = *(undefined8 *)(param_1 + 0x180);
        uVar8 = (*(longlong *)(param_1 + 0x28) - *(longlong *)(param_1 + 0x20) >> 5) *
                -0x3333333333333333;
        local_48 = param_2;
        local_40 = uVar5;
        local_38 = plVar6;
        if (uVar8 < param_2 || uVar8 - param_2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dccd2c60();
        }
        local_res8 = 0;
        local_res18 = param_2 * 0xa0 + *(longlong *)(param_1 + 0x20);
        local_res20 = param_1 + 0x70;
        FUN_1e5dcd133f0(&local_res20,local_88,&local_res18,&local_res8);
        plVar6 = local_38;
        if (local_38 != (longlong *)0x0) {
          LOCK();
          plVar1 = local_38 + 1;
          lVar4 = *plVar1;
          *(int *)plVar1 = (int)*plVar1 + -1;
          UNLOCK();
          if ((int)lVar4 == 1) {
            (**(code **)*local_38)(local_38);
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
        if (lStack_60 != 0) {
          (*(code *)*local_68)(local_80);
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccd60f0();
}

