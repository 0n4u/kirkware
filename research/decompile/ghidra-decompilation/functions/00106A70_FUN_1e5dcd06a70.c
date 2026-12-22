/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd06a70
 * RVA: 0x106A70
 * Ghidra symbol: FUN_1e5dcd06a70
 * Signature: undefined FUN_1e5dcd06a70(void)
 */

void FUN_1e5dcd06a70(longlong param_1,undefined8 param_2,undefined1 param_3,undefined8 param_4)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong *plVar6;
  int iVar7;
  bool bVar8;
  longlong local_e8;
  undefined1 local_e0 [96];
  undefined8 local_80;
  longlong *local_78;
  undefined1 local_70;
  undefined1 local_68 [80];
  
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
        local_e8 = param_1;
        FUN_1e5dccdfb60(local_e0,param_2,param_3,param_4,0,0);
        local_80 = uVar5;
        local_78 = plVar6;
        local_70 = param_3;
        FUN_1e5dcd13130(local_68,param_1 + 0x28);
        FUN_1e5dcd136d0(local_68,&local_e8);
        FUN_1e5dcd0dd80(local_68);
        plVar6 = local_78;
        if (local_78 != (longlong *)0x0) {
          LOCK();
          plVar1 = local_78 + 1;
          lVar4 = *plVar1;
          *(int *)plVar1 = (int)*plVar1 + -1;
          UNLOCK();
          if ((int)lVar4 == 1) {
            (**(code **)*local_78)(local_78);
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
        FUN_1e5dccdfd10(local_e0);
        FUN_1e5dccdfd10(param_2);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccd60f0();
}

