/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0f6a0
 * RVA: 0x10F6A0
 * Ghidra symbol: FUN_1e5dcd0f6a0
 * Signature: undefined FUN_1e5dcd0f6a0(void)
 */

void FUN_1e5dcd0f6a0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  longlong local_res10;
  longlong local_a8;
  longlong local_a0;
  longlong local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 local_80 [8];
  undefined1 local_78 [72];
  longlong local_30;
  undefined8 local_28;
  longlong *local_20;
  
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
        local_98 = param_1;
        FUN_1e5dcd13130(local_78,param_1 + 0x28,param_3,param_4,0,0);
        local_90 = 0;
        uStack_88 = 0;
        local_a8 = *(longlong *)(param_1 + 0x210);
        local_a0 = *(longlong *)(param_1 + 0x218) - local_a8;
        local_res8[0] = 0;
        local_res10 = param_1 + 0x80;
        local_30 = param_1;
        local_28 = uVar5;
        local_20 = plVar6;
        FUN_1e5dcd15350(&local_res10,local_80,&local_a8,local_res8);
        plVar6 = local_20;
        if (local_20 != (longlong *)0x0) {
          LOCK();
          plVar1 = local_20 + 1;
          lVar4 = *plVar1;
          *(int *)plVar1 = (int)*plVar1 + -1;
          UNLOCK();
          if ((int)lVar4 == 1) {
            (**(code **)*local_20)(local_20);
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
        FUN_1e5dcd0dd80(local_78);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccd60f0();
}

