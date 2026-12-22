/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd06e80
 * RVA: 0x106E80
 * Ghidra symbol: FUN_1e5dcd06e80
 * Signature: undefined FUN_1e5dcd06e80(void)
 */

void FUN_1e5dcd06e80(longlong *param_1)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong *plVar7;
  int iVar8;
  undefined8 uVar9;
  longlong *plVar10;
  int *piVar11;
  bool bVar12;
  longlong local_38;
  longlong *plStack_30;
  
  lVar3 = *param_1;
  lVar4 = *(longlong *)(lVar3 + 0x10);
  if (lVar4 != 0) {
    iVar2 = *(int *)(lVar4 + 8);
    while (iVar2 != 0) {
      LOCK();
      iVar8 = *(int *)(lVar4 + 8);
      bVar12 = iVar2 == iVar8;
      if (bVar12) {
        *(int *)(lVar4 + 8) = iVar2 + 1;
        iVar8 = iVar2;
      }
      UNLOCK();
      iVar2 = iVar8;
      if (bVar12) {
        uVar5 = *(undefined8 *)(lVar3 + 8);
        plVar6 = *(longlong **)(lVar3 + 0x10);
        lVar3 = *param_1;
        uVar9 = 0;
        plVar10 = (longlong *)0x0;
        if (plVar6 == (longlong *)0x0) {
          piVar11 = (int *)0xc;
        }
        else {
          piVar11 = (int *)((longlong)plVar6 + 0xc);
          LOCK();
          *piVar11 = *piVar11 + 1;
          UNLOCK();
          uVar9 = uVar5;
          plVar10 = plVar6;
        }
        *(undefined8 *)(lVar3 + 0x138) = uVar9;
        plVar7 = *(longlong **)(lVar3 + 0x140);
        *(longlong **)(lVar3 + 0x140) = plVar10;
        if (plVar7 != (longlong *)0x0) {
          LOCK();
          piVar1 = (int *)((longlong)plVar7 + 0xc);
          iVar2 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar2 == 1) {
            (**(code **)(*plVar7 + 8))();
          }
        }
        if (plVar6 != (longlong *)0x0) {
          LOCK();
          plVar10 = plVar6 + 1;
          lVar3 = *plVar10;
          *(int *)plVar10 = (int)*plVar10 + -1;
          UNLOCK();
          if ((int)lVar3 == 1) {
            (**(code **)*plVar6)(plVar6);
            LOCK();
            iVar2 = *piVar11;
            *piVar11 = *piVar11 + -1;
            UNLOCK();
            if (iVar2 == 1) {
              (**(code **)(*plVar6 + 8))(plVar6);
            }
          }
        }
        lVar3 = *param_1;
        local_38 = 0;
        plStack_30 = (longlong *)0x0;
        lVar4 = *(longlong *)(lVar3 + 0x140);
        if (lVar4 != 0) {
          local_38 = *(longlong *)(lVar3 + 0x138);
          LOCK();
          *(int *)(lVar4 + 0xc) = *(int *)(lVar4 + 0xc) + 1;
          UNLOCK();
          plStack_30 = (longlong *)lVar4;
        }
        FUN_1e5dcce1020(lVar3 + 0x148,&local_38);
        lVar3 = *param_1;
        FUN_1e5dccf3f00(&local_38);
        lVar4 = param_1[4];
        if (lVar4 != 0) {
          local_38 = param_1[3];
          LOCK();
          *(int *)(lVar4 + 0xc) = *(int *)(lVar4 + 0xc) + 1;
          UNLOCK();
          plStack_30 = (longlong *)lVar4;
        }
        lVar4 = *(longlong *)(lVar3 + 0x3b8);
        *(longlong *)(lVar3 + 0x3b8) = local_38;
        plVar6 = *(longlong **)(lVar3 + 0x3c0);
        *(longlong **)(lVar3 + 0x3c0) = plStack_30;
        local_38 = lVar4;
        plStack_30 = plVar6;
        if (plVar6 != (longlong *)0x0) {
          LOCK();
          piVar11 = (int *)((longlong)plVar6 + 0xc);
          iVar2 = *piVar11;
          *piVar11 = *piVar11 + -1;
          UNLOCK();
          if (iVar2 == 1) {
            (**(code **)(*plVar6 + 8))();
          }
        }
        *(undefined4 *)(*param_1 + 0x3cc) = 0;
        FUN_1e5dcd0c9b0(*param_1);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccd60f0();
}

