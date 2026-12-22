/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd07170
 * RVA: 0x107170
 * Ghidra symbol: FUN_1e5dcd07170
 * Signature: undefined FUN_1e5dcd07170(void)
 */

void FUN_1e5dcd07170(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  int iVar6;
  bool bVar7;
  longlong local_68;
  undefined8 local_60;
  longlong *local_58;
  undefined1 local_50 [72];
  
  lVar4 = *(longlong *)(param_1 + 0x10);
  if (lVar4 != 0) {
    iVar3 = *(int *)(lVar4 + 8);
    while (iVar3 != 0) {
      LOCK();
      iVar6 = *(int *)(lVar4 + 8);
      bVar7 = iVar3 == iVar6;
      if (bVar7) {
        *(int *)(lVar4 + 8) = iVar3 + 1;
        iVar6 = iVar3;
      }
      UNLOCK();
      iVar3 = iVar6;
      if (bVar7) {
        local_60 = *(undefined8 *)(param_1 + 8);
        local_58 = *(longlong **)(param_1 + 0x10);
        local_68 = param_1;
        FUN_1e5dcd13130(local_50,param_1 + 0x28,param_1,param_4,0,0);
        FUN_1e5dcd139b0(local_50,&local_68);
        FUN_1e5dcd0dd80(local_50);
        plVar5 = local_58;
        if (local_58 != (longlong *)0x0) {
          LOCK();
          plVar1 = local_58 + 1;
          lVar4 = *plVar1;
          *(int *)plVar1 = (int)*plVar1 + -1;
          UNLOCK();
          if ((int)lVar4 == 1) {
            (**(code **)*local_58)(local_58);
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
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccd60f0();
}

