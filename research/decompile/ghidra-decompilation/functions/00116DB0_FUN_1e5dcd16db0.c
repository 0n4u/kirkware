/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd16db0
 * RVA: 0x116DB0
 * Ghidra symbol: FUN_1e5dcd16db0
 * Signature: undefined FUN_1e5dcd16db0(void)
 */

void FUN_1e5dcd16db0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong *plVar6;
  int iVar7;
  bool bVar8;
  undefined4 local_res8 [2];
  longlong local_108 [4];
  undefined8 local_e8;
  longlong local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined1 local_b8;
  undefined1 local_b0 [8];
  undefined1 local_a8 [72];
  longlong local_60;
  undefined8 local_58;
  longlong *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined1 local_38;
  
  local_108[1] = 0;
  local_108[2] = 0;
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
        local_108[1] = 0;
        local_108[2] = 0;
        local_e0 = param_1;
        local_c8 = param_2;
        local_c0 = param_3;
        local_b8 = param_4;
        FUN_1e5dcd13130(local_a8,param_1 + 0x28);
        local_d8 = 0;
        uStack_d0 = 0;
        local_res8[0] = 0;
        local_108[0] = param_1 + 0x80;
        local_108[3] = param_2;
        local_e8 = param_3;
        local_60 = param_1;
        local_58 = uVar5;
        local_50 = plVar6;
        local_48 = param_2;
        local_40 = param_3;
        local_38 = param_4;
        FUN_1e5dcd1a430(local_108,local_b0,local_108 + 3,local_res8);
        plVar6 = local_50;
        if (local_50 != (longlong *)0x0) {
          LOCK();
          plVar1 = local_50 + 1;
          lVar4 = *plVar1;
          *(int *)plVar1 = (int)*plVar1 + -1;
          UNLOCK();
          if ((int)lVar4 == 1) {
            (**(code **)*local_50)(local_50);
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
        FUN_1e5dcd0dd80(local_a8);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccd60f0();
}

